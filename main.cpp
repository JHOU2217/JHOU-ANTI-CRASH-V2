#include <mod/amlmod.h>
#include <mod/logger.h>

MYMOD(net.jhou.anticrash, JHOU ANTI-CRASH, 1.0, JHOU)

NEEDGAME(com.rockstargames.gtasa)

ON_MOD_PRELOAD()
{
    if (logger)
        logger->SetTag("JHOU ANTI-CRASH");
}

ON_MOD_LOAD()
{
    if (!logger || !aml)
        return;

    logger->Info("JHOU ANTI-CRASH 1.0 carregado.");
    uintptr_t gameBase = aml->GetLib("libGTASA.so");

    if (gameBase)
        logger->Info("Biblioteca libGTASA.so encontrada. Base: %p", (void*)gameBase);
    else
        logger->Error("Biblioteca libGTASA.so nao encontrada.");

#if defined(AML64)
    logger->Info("ABI detectada: arm64-v8a.");
#elif defined(AML32)
    logger->Info("ABI detectada: armeabi-v7a.");
#else
    logger->Info("ABI detectada: ARM (nao identificada pelos macros AML).");
#endif

    logger->Info("Modo diagnostico: nenhuma funcao do jogo foi alterada.");
}
