
<?php
require_once __DIR__ . '/../config/conexao.php';

$id = filter_input(INPUT_GET, 'id', FILTER_VALIDATE_INT);

if (!$id) {
    header('Location: lista_eventos.php');
    exit;
}

$sql = "SELECT * FROM eventos WHERE id = :id";
$stmt = $pdo->prepare($sql);
$stmt->execute(['id' => $id]);

$evento = $stmt->fetch(PDO::FETCH_ASSOC);

if (!$evento) {
    header('Location: lista_eventos.php');
    exit;
}

function mostrar($valor) {
    return htmlspecialchars((string)$valor, ENT_QUOTES, 'UTF-8');
}

require_once __DIR__ . '/../includes/header.php';
require_once __DIR__ . '/../includes/menu.php';
?>

<main class="pagina-interna">

    <div class="titulo-pagina">
        <p class="sobretitulo">GERENCIAMENTO DE EVENTOS</p>
        <h1>Editar <span>evento</span></h1>
        <p>Atualize as informações do evento cadastrado.</p>
    </div>

    <form class="formulario" action="../actions/atualizar_evento.php" method="post">

        <input type="hidden" name="id" value="<?= (int)$evento['id'] ?>">

        <div class="campo">
            <label for="nome">Nome do evento</label>
            <input
                type="text"
                id="nome"
                name="nome"
                value="<?= mostrar($evento['nome']) ?>"
                required
            >
        </div>

        <div class="campo">
            <label for="data">Data</label>
            <input
                type="date"
                id="data"
                name="data"
                value="<?= mostrar($evento['data_evento']) ?>"
                required
            >
        </div>

        <div class="campo">
            <label for="local">Local</label>
            <select id="local" name="local" required>
                <?php
                $locais = [
                    'Auditório',
                    'Laboratório de Informática',
                    'Biblioteca',
                    'Online',
                    'Outro'
                ];

                foreach ($locais as $local):
                    $selecionado = $evento['local'] === $local ? 'selected' : '';
                ?>
                    <option value="<?= mostrar($local) ?>" <?= $selecionado ?>>
                        <?= mostrar($local) ?>
                    </option>
                <?php endforeach; ?>
            </select>
        </div>

        <div class="campo">
            <label for="descricao">Descrição</label>
            <textarea
                id="descricao"
                name="descricao"
                rows="4"
                placeholder="Conte brevemente sobre o evento."
            ><?= mostrar($evento['descricao'] ?? '') ?></textarea>
        </div>

        <fieldset class="campo campo-categoria">
            <legend>Categoria</legend>

            <?php
            $categorias = [
                'Palestra',
                'Minicurso',
                'Oficina',
                'Congresso'
            ];

            foreach ($categorias as $categoria):
                $selecionado = ($evento['categoria'] ?? '') === $categoria ? 'checked' : '';
            ?>
                <label class="opcao">
                    <input
                        type="radio"
                        name="categoria"
                        value="<?= mostrar($categoria) ?>"
                        <?= $selecionado ?>
                    >
                    <?= mostrar($categoria) ?>
                </label>
            <?php endforeach; ?>

        </fieldset>

        <div class="acoes-formulario">
            <button class="botao botao-destaque" type="submit">
                Salvar alterações <span aria-hidden="true">→</span>
            </button>

            <a href="lista_eventos.php" class="acao-cancelar">
                Cancelar
            </a>
        </div>

    </form>

</main>

<?php
require_once __DIR__ . '/../includes/footer.php';
?>
