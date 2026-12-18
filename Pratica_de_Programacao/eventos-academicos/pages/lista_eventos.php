
<?php
require_once __DIR__ . '/../config/conexao.php';
require_once __DIR__ . '/../includes/header.php';
require_once __DIR__ . '/../includes/menu.php';

$sql = "SELECT id, nome, data_evento, local
        FROM eventos
        ORDER BY data_evento ASC";

$resultado = $pdo->query($sql);
$eventos = $resultado->fetchAll(PDO::FETCH_ASSOC);

function mostrar($valor) {
    return htmlspecialchars((string)$valor, ENT_QUOTES, 'UTF-8');
}
?>

<main class="pagina-interna">

    <div class="titulo-pagina">
        <p class="sobretitulo">GERENCIAMENTO DE EVENTOS</p>
        <h1>Eventos <span>cadastrados</span></h1>
        <p>Consulte, edite ou exclua os eventos registrados.</p>
    </div>

    <?php if (count($eventos) === 0): ?>

        <section class="resumo-evento">
            <p>Nenhum evento cadastrado até o momento.</p>
        </section>

    <?php else: ?>

        <div class="tabela-eventos">
            <table>
                <thead>
                    <tr>
                        <th>Nome</th>
                        <th>Data</th>
                        <th>Local</th>
                        <th>Ações</th>
                    </tr>
                </thead>

                <tbody>
                    <?php foreach ($eventos as $evento): ?>
                        <tr>
                            <td><?= mostrar($evento['nome']) ?></td>
                            <td><?= mostrar($evento['data_evento']) ?></td>
                            <td><?= mostrar($evento['local']) ?></td>
                            <td>
                                <div class="acoes-evento">

                                    <a
                                        class="acao-editar"
                                        href="editar_evento.php?id=<?= (int)$evento['id'] ?>"
                                    >
                                        Editar
                                    </a>

                                    <form
                                        action="../actions/excluir_evento.php"
                                        method="post"
                                        onsubmit="return confirm('Deseja realmente excluir este evento?');"
                                    >
                                        <input
                                            type="hidden"
                                            name="id"
                                            value="<?= (int)$evento['id'] ?>"
                                        >

                                        <button class="acao-excluir" type="submit">
                                            Excluir
                                        </button>
                                    </form>

                                </div>
                            </td>
                        </tr>
                    <?php endforeach; ?>
                </tbody>
            </table>
        </div>

    <?php endif; ?>

</main>

<?php
require_once __DIR__ . '/../includes/footer.php';
?>
