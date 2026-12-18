
<?php
if ($_SERVER['REQUEST_METHOD'] !== 'POST') {
    header('Location: /eventos-academicos/pages/lista_eventos.php');
    exit;
}

require_once __DIR__ . '/../config/conexao.php';

$id = filter_input(INPUT_POST, 'id', FILTER_VALIDATE_INT);

if (!$id) {
    header('Location: /eventos-academicos/pages/lista_eventos.php');
    exit;
}

$sql = "DELETE FROM eventos WHERE id = :id";
$stmt = $pdo->prepare($sql);
$stmt->execute(['id' => $id]);

header('Location: /eventos-academicos/pages/lista_eventos.php');
exit;
?>
