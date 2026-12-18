
<?php
if ($_SERVER['REQUEST_METHOD'] !== 'POST') {
    header('Location: /eventos-academicos/pages/lista_eventos.php');
    exit;
}

require_once __DIR__ . '/../config/conexao.php';

$id = filter_input(INPUT_POST, 'id', FILTER_VALIDATE_INT);

$nome = trim($_POST['nome'] ?? '');
$data = trim($_POST['data'] ?? '');
$local = trim($_POST['local'] ?? '');
$descricao = trim($_POST['descricao'] ?? '');
$categoria = trim($_POST['categoria'] ?? '');

if (!$id || $nome === '' || $data === '' || $local === '') {
    die('Dados inválidos. Verifique o formulário.');
}

$sql = "UPDATE eventos
        SET nome = :nome,
            data_evento = :data,
            local = :local,
            descricao = :descricao,
            categoria = :categoria
        WHERE id = :id";

$stmt = $pdo->prepare($sql);

$stmt->execute([
    'nome' => $nome,
    'data' => $data,
    'local' => $local,
    'descricao' => $descricao,
    'categoria' => $categoria,
    'id' => $id
]);

header('Location: /eventos-academicos/pages/lista_eventos.php');
exit;
?>
