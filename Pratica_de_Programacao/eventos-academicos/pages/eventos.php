
<?php
require_once __DIR__ . '/../includes/header.php';
require_once __DIR__ . '/../includes/menu.php';
?>
    <main class="pagina-interna">
        <div class="titulo-pagina">
            <p class="sobretitulo">COMPARTILHE CONHECIMENTO</p>
            <h1>Criar <span>evento</span></h1>
            <p>Registre as informações principais para divulgar sua atividade acadêmica.</p>
        </div>

        <form class="formulario" action="../actions/salvar_evento.php" method="post">
            <div class="campo">
                <label for="nome">Nome do evento</label>
                <input type="text" id="nome" name="nome" placeholder="Ex.: Semana Acadêmica de Tecnologia" required>
            </div>

            <div class="campo">
                <label for="data">Data</label>
                <input type="date" id="data" name="data" required>
            </div>

            <div class="campo">
                <label for="local">Local</label>
                <select id="local" name="local" required>
                    <option value="Auditório">Auditório</option>
                    <option value="Laboratório de Informática">Laboratório de Informática</option>
                    <option value="Biblioteca">Biblioteca</option>
                    <option value="Online">Online</option>
                    <option value="Outro">Outro</option>
                </select>
            </div>

            <div class="campo">
                <label for="descricao">Descrição</label>
                <textarea id="descricao" name="descricao" rows="4" placeholder="Conte brevemente sobre o evento."></textarea>
            </div>

            <fieldset class="campo campo-categoria">
                <legend>Categoria</legend>
                <label class="opcao"><input type="radio" name="categoria" value="Palestra" checked> Palestra</label>
                <label class="opcao"><input type="radio" name="categoria" value="Minicurso"> Minicurso</label>
                <label class="opcao"><input type="radio" name="categoria" value="Oficina"> Oficina</label>
                <label class="opcao"><input type="radio" name="categoria" value="Congresso"> Congresso</label>
            </fieldset>

            <button class="botao botao-destaque" type="submit">Enviar evento <span aria-hidden="true">→</span></button>
        </form>
    </main>
<?php
require_once __DIR__ . '/../includes/footer.php';
?>
