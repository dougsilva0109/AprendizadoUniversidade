
<?php
if ($_SERVER["REQUEST_METHOD"] !== "POST") {
    header("Location: /eventos-academicos/pages/eventos.php");
    exit;
}

// Função para proteger a exibição dos dados na página.
function mostrar($valor) {
    return htmlspecialchars((string)$valor, ENT_QUOTES, "UTF-8");
}

// --------------------------------------------------------------
// 1. Recebe os dados enviados pelo formulário
// --------------------------------------------------------------

$nomeEvento = trim($_POST["nome"] ?? "");
$dataEvento = trim($_POST["data"] ?? "");
$horarioEvento = trim($_POST["horario"] ?? "");
$localEvento = trim($_POST["local"] ?? "");
$responsavelEvento = trim($_POST["responsavel"] ?? "");
$descricaoEvento = trim($_POST["descricao"] ?? "");

$vagasRecebidas = trim($_POST["vagas"] ?? "");
$vagasEvento = $vagasRecebidas !== "" ? (int)$vagasRecebidas : null;

$categoriaEvento = trim($_POST["categoria"] ?? "");

if ($categoriaEvento === "") {
    $categoriaEvento = "Não informada";
}

$erros = [];

if ($nomeEvento === "") {
    $erros[] = "O nome do evento é obrigatório.";
}

if ($dataEvento === "") {
    $erros[] = "A data do evento é obrigatória.";
}

if ($localEvento === "") {
    $erros[] = "O local do evento é obrigatório.";
}


require_once __DIR__ . '/../config/conexao.php';
$cadastroRealizado = false;

if (count($erros) === 0) {

    $sql = "INSERT INTO eventos (
        nome,
        data_evento,
        horario,
        local,
        responsavel,
        descricao,
        vagas,
        categoria
    )
    VALUES (
        :nome,
        :data,
        :horario,
        :local,
        :responsavel,
        :descricao,
        :vagas,
        :categoria
    )";

    $stmt = $pdo->prepare($sql);

    $stmt->execute([
        "nome"        => $nomeEvento,
        "data"        => $dataEvento,
        "horario"     => $horarioEvento,
        "local"       => $localEvento,
        "responsavel" => $responsavelEvento,
        "descricao"   => $descricaoEvento,
        "vagas"       => $vagasEvento,
        "categoria"   => $categoriaEvento
    ]);

    $cadastroRealizado = true;
}


require_once __DIR__ . '/../includes/header.php';
require_once __DIR__ . '/../includes/menu.php';
?>

<main class="pagina-interna">

    <div class="titulo-pagina">

        <p class="sobretitulo">FORMULÁRIO PROCESSADO</p>

        <?php if ($cadastroRealizado): ?>

            <h1>Evento <span>cadastrado</span></h1>

            <p>O evento foi registrado com sucesso no banco de dados.</p>

        <?php else: ?>

            <h1>Verifique os <span>dados</span></h1>

            <p>Não foi possível realizar o cadastro. Confira as informações abaixo.</p>

        <?php endif; ?>

    </div>

    <section class="resumo-evento">

        <?php if ($cadastroRealizado): ?>

            <h2><?= mostrar($nomeEvento) ?></h2>

            <dl>
                <div>
                    <dt>Data</dt>
                    <dd><?= mostrar($dataEvento) ?></dd>
                </div>

                <div>
                    <dt>Local</dt>
                    <dd><?= mostrar($localEvento) ?></dd>
                </div>

                <div>
                    <dt>Categoria</dt>
                    <dd><?= mostrar($categoriaEvento) ?></dd>
                </div>

                <div>
                    <dt>Descrição</dt>
                    <dd><?= nl2br(mostrar($descricaoEvento)) ?></dd>
                </div>

                <?php if ($horarioEvento !== ""): ?>
                    <div>
                        <dt>Horário</dt>
                        <dd><?= mostrar($horarioEvento) ?></dd>
                    </div>
                <?php endif; ?>

                <?php if ($responsavelEvento !== ""): ?>
                    <div>
                        <dt>Responsável</dt>
                        <dd><?= mostrar($responsavelEvento) ?></dd>
                    </div>
                <?php endif; ?>

                <?php if ($vagasEvento !== null): ?>
                    <div>
                        <dt>Vagas</dt>
                        <dd><?= mostrar($vagasEvento) ?></dd>
                    </div>
                <?php endif; ?>

            </dl>

            <a class="botao botao-destaque" href="/eventos-academicos/pages/eventos.php">
                Cadastrar outro evento
            </a>

        <?php else: ?>

            <h2 class="erro">Erros encontrados</h2>

            <?php foreach ($erros as $erro): ?>
                <p class="erro"><?= mostrar($erro) ?></p>
            <?php endforeach; ?>

            <a class="botao botao-destaque" href="/eventos-academicos/pages/eventos.php">
                Voltar ao formulário
            </a>

        <?php endif; ?>

    </section>

</main>

<?php
require_once __DIR__ . '/../includes/footer.php';
?>
