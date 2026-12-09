
#include <mod/amlmod.h>
#include <mod/logger.h>

MYMOD(net.jhou.anticrash, JHOU_ANTI_CRASH, 1.0, JHOU)

NEEDGAME(com.rockstargames.gtasa)

ON_MOD_PRELOAD()
{
    logger->SetTag("JHOU ANTI-CRASH");
}

ON_MOD_LOAD()
{
    uintptr_t gameBase = aml->GetLib("libGTASA.so");

    if (!gameBase)
    {
        logger->Error("Biblioteca do GTA nao encontrada!");
        return;
    }

    logger->Info("JHOU ANTI-CRASH carregado!");
    logger->Info("GTA San Andreas detectado!");
    logger->Info("Modo de diagnostico ativado.");
}
