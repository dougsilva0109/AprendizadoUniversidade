
<?php
require_once __DIR__ . '/../includes/header.php';
require_once __DIR__ . '/../includes/menu.php';
?>
    <main>
        <section class="hero">
            <div class="hero-linha"></div>
            <p class="sobretitulo"><span class="ponto-luz"></span> CONHECIMENTO • INOVAÇÃO • UNIVERSIDADE</p>
            <h1>O saber clássico.<br><span>O futuro em construção.</span></h1>
            <p class="hero-descricao">
                Um espaço para descobrir e divulgar palestras, congressos,
                minicursos e encontros que movimentam a comunidade acadêmica.
            </p>
            <div class="hero-acoes">
                <a class="botao botao-destaque" href="eventos.php">＋ Criar evento</a>
                <a class="botao botao-contorno" href="lista_eventos.php">Explorar eventos <span aria-hidden="true">↘</span></a>
            </div>
            <div class="hero-selo" aria-hidden="true">
                <span class="selo-anel">Α</span>
                <span class="selo-legenda">SCIENTIA<br>ET FUTURUM</span>
            </div>
            <div class="decoracao decoracao-esquerda" aria-hidden="true">⌁</div>
            <div class="decoracao decoracao-direita" aria-hidden="true">⟡</div>
        </section>

        <section class="secao-eventos" id="eventos">
            <div class="secao-cabecalho">
                <div>
                    <p class="sobretitulo">AGENDA ACADÊMICA</p>
                    <h2>Eventos em destaque</h2>
                </div>
                <span class="etiqueta-status"><span class="ponto-luz"></span> Plataforma em construção</span>
            </div>

            <div class="estado-vazio">
                <span class="estado-icone" aria-hidden="true">⌘</span>
                <h3>O conhecimento começa com um encontro.</h3>
                <p>A listagem de eventos disponíveis será construída nas próximas etapas do projeto.</p>
                <a href="eventos.php" class="link-dourado">Cadastre o primeiro evento <span aria-hidden="true">→</span></a>
            </div>
        </section>
    </main>

<?php
require_once __DIR__ . '/../includes/footer.php';
?>
