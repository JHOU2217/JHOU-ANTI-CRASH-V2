# JHOU ANTI-CRASH — GTA San Andreas Android 2.00

**Autor/créditos:** JHOU  
**Tipo:** plugin de diagnóstico para Android Mod Loader (AML)  
**Estado:** código-fonte preparado; compilação e testes no aparelho ainda necessários.

## O que esta versão faz
- Registra no log do AML que o plugin foi carregado.
- Confirma se a biblioteca principal `libGTASA.so` está visível para o AML.
- Não altera gráficos, veículos, CLEO, memória do jogo nem funções internas.

## Limitação importante
Esta é uma primeira versão de diagnóstico. Ela **não promete impedir crashes** e não corrige automaticamente mods incompatíveis. O objetivo é criar uma base segura para testar e recolher informações antes de implementar correções específicas.

## Compatibilidade
Preparado para compilar as ABIs `armeabi-v7a` e `arm64-v8a` usando o Android NDK e o SDK oficial AML PSDK. O PSDK declara suporte ao GTA: SA 2.00 e 2.10 (64-bit). A ABI correta depende da instalação do jogo e do AML.

## Compilar pelo GitHub
1. Envie todos os arquivos deste projeto para a raiz do repositório GitHub, mantendo as pastas.
2. Abra a aba **Actions**.
3. Se necessário, permita workflows no repositório.
4. Execute o workflow **Build JHOU ANTI-CRASH**.
5. Quando terminar com sucesso, baixe o artefato `JHOU-ANTI-CRASH-Android`.
6. Dentro do artefato haverá os arquivos `.so` por ABI.

## Instalação
Não instale até confirmar que o workflow terminou com sucesso. Faça backup dos arquivos do GTA/AML antes de testar. Use somente o `.so` correspondente à ABI suportada pelo seu AML e coloque-o na pasta de mods indicada pela sua instalação AML.

## Projeto oficial usado
AndroidModLoader PSDK: https://github.com/AndroidModLoader/aml-psdk
