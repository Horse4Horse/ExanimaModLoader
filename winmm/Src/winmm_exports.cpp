// -- fix for C2556, C2371 and C2491 --
#define WIN32_LEAN_AND_MEAN
#define MMNOSOUND
#define MMNOMIDI
#define MMNOAUX
#define MMNOTIMER
#define MMNOJOY
#define MMNOMCI
#define MMNOWAVE
#define MMNOMMIO
#define MMNOMMSYSTEM
// -- end of fix --

#include <windows.h>

extern HMODULE realDll;


extern "C" __declspec(dllexport) void CloseDriver()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "CloseDriver");
    fn();
}

extern "C" __declspec(dllexport) void DefDriverProc()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "DefDriverProc");
    fn();
}

extern "C" __declspec(dllexport) void DriverCallback()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "DriverCallback");
    fn();
}

extern "C" __declspec(dllexport) void DrvGetModuleHandle()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "DrvGetModuleHandle");
    fn();
}

extern "C" __declspec(dllexport) void GetDriverModuleHandle()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "GetDriverModuleHandle");
    fn();
}

extern "C" __declspec(dllexport) void OpenDriver()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "OpenDriver");
    fn();
}

extern "C" __declspec(dllexport) void PlaySound()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "PlaySound");
    fn();
}

extern "C" __declspec(dllexport) void PlaySoundA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "PlaySoundA");
    fn();
}

extern "C" __declspec(dllexport) void PlaySoundW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "PlaySoundW");
    fn();
}

extern "C" __declspec(dllexport) void SendDriverMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "SendDriverMessage");
    fn();
}

extern "C" __declspec(dllexport) void WOWAppExit()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "WOWAppExit");
    fn();
}

extern "C" __declspec(dllexport) void auxGetDevCapsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "auxGetDevCapsA");
    fn();
}

extern "C" __declspec(dllexport) void auxGetDevCapsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "auxGetDevCapsW");
    fn();
}

extern "C" __declspec(dllexport) void auxGetNumDevs()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "auxGetNumDevs");
    fn();
}

extern "C" __declspec(dllexport) void auxGetVolume()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "auxGetVolume");
    fn();
}

extern "C" __declspec(dllexport) void auxOutMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "auxOutMessage");
    fn();
}

extern "C" __declspec(dllexport) void auxSetVolume()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "auxSetVolume");
    fn();
}

extern "C" __declspec(dllexport) void joyConfigChanged()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyConfigChanged");
    fn();
}

extern "C" __declspec(dllexport) void joyGetDevCapsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyGetDevCapsA");
    fn();
}

extern "C" __declspec(dllexport) void joyGetDevCapsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyGetDevCapsW");
    fn();
}

extern "C" __declspec(dllexport) void joyGetNumDevs()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyGetNumDevs");
    fn();
}

extern "C" __declspec(dllexport) void joyGetPos()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyGetPos");
    fn();
}

extern "C" __declspec(dllexport) void joyGetPosEx()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyGetPosEx");
    fn();
}

extern "C" __declspec(dllexport) void joyGetThreshold()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyGetThreshold");
    fn();
}

extern "C" __declspec(dllexport) void joyReleaseCapture()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joyReleaseCapture");
    fn();
}

extern "C" __declspec(dllexport) void joySetCapture()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joySetCapture");
    fn();
}

extern "C" __declspec(dllexport) void joySetThreshold()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "joySetThreshold");
    fn();
}

extern "C" __declspec(dllexport) void mciDriverNotify()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciDriverNotify");
    fn();
}

extern "C" __declspec(dllexport) void mciDriverYield()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciDriverYield");
    fn();
}

extern "C" __declspec(dllexport) void mciExecute()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciExecute");
    fn();
}

extern "C" __declspec(dllexport) void mciFreeCommandResource()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciFreeCommandResource");
    fn();
}

extern "C" __declspec(dllexport) void mciGetCreatorTask()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetCreatorTask");
    fn();
}

extern "C" __declspec(dllexport) void mciGetDeviceIDA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetDeviceIDA");
    fn();
}

extern "C" __declspec(dllexport) void mciGetDeviceIDFromElementIDA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetDeviceIDFromElementIDA");
    fn();
}

extern "C" __declspec(dllexport) void mciGetDeviceIDFromElementIDW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetDeviceIDFromElementIDW");
    fn();
}

extern "C" __declspec(dllexport) void mciGetDeviceIDW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetDeviceIDW");
    fn();
}

extern "C" __declspec(dllexport) void mciGetDriverData()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetDriverData");
    fn();
}

extern "C" __declspec(dllexport) void mciGetErrorStringA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetErrorStringA");
    fn();
}

extern "C" __declspec(dllexport) void mciGetErrorStringW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetErrorStringW");
    fn();
}

extern "C" __declspec(dllexport) void mciGetYieldProc()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciGetYieldProc");
    fn();
}

extern "C" __declspec(dllexport) void mciLoadCommandResource()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciLoadCommandResource");
    fn();
}

extern "C" __declspec(dllexport) void mciSendCommandA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciSendCommandA");
    fn();
}

extern "C" __declspec(dllexport) void mciSendCommandW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciSendCommandW");
    fn();
}

extern "C" __declspec(dllexport) void mciSendStringA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciSendStringA");
    fn();
}

extern "C" __declspec(dllexport) void mciSendStringW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciSendStringW");
    fn();
}

extern "C" __declspec(dllexport) void mciSetDriverData()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciSetDriverData");
    fn();
}

extern "C" __declspec(dllexport) void mciSetYieldProc()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mciSetYieldProc");
    fn();
}

extern "C" __declspec(dllexport) void midiConnect()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiConnect");
    fn();
}

extern "C" __declspec(dllexport) void midiDisconnect()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiDisconnect");
    fn();
}

extern "C" __declspec(dllexport) void midiInAddBuffer()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInAddBuffer");
    fn();
}

extern "C" __declspec(dllexport) void midiInClose()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInClose");
    fn();
}

extern "C" __declspec(dllexport) void midiInGetDevCapsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInGetDevCapsA");
    fn();
}

extern "C" __declspec(dllexport) void midiInGetDevCapsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInGetDevCapsW");
    fn();
}

extern "C" __declspec(dllexport) void midiInGetErrorTextA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInGetErrorTextA");
    fn();
}

extern "C" __declspec(dllexport) void midiInGetErrorTextW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInGetErrorTextW");
    fn();
}

extern "C" __declspec(dllexport) void midiInGetID()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInGetID");
    fn();
}

extern "C" __declspec(dllexport) void midiInGetNumDevs()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInGetNumDevs");
    fn();
}

extern "C" __declspec(dllexport) void midiInMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInMessage");
    fn();
}

extern "C" __declspec(dllexport) void midiInOpen()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInOpen");
    fn();
}

extern "C" __declspec(dllexport) void midiInPrepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInPrepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void midiInReset()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInReset");
    fn();
}

extern "C" __declspec(dllexport) void midiInStart()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInStart");
    fn();
}

extern "C" __declspec(dllexport) void midiInStop()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInStop");
    fn();
}

extern "C" __declspec(dllexport) void midiInUnprepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiInUnprepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void midiOutCacheDrumPatches()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutCacheDrumPatches");
    fn();
}

extern "C" __declspec(dllexport) void midiOutCachePatches()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutCachePatches");
    fn();
}

extern "C" __declspec(dllexport) void midiOutClose()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutClose");
    fn();
}

extern "C" __declspec(dllexport) void midiOutGetDevCapsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutGetDevCapsA");
    fn();
}

extern "C" __declspec(dllexport) void midiOutGetDevCapsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutGetDevCapsW");
    fn();
}

extern "C" __declspec(dllexport) void midiOutGetErrorTextA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutGetErrorTextA");
    fn();
}

extern "C" __declspec(dllexport) void midiOutGetErrorTextW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutGetErrorTextW");
    fn();
}

extern "C" __declspec(dllexport) void midiOutGetID()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutGetID");
    fn();
}

extern "C" __declspec(dllexport) void midiOutGetNumDevs()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutGetNumDevs");
    fn();
}

extern "C" __declspec(dllexport) void midiOutGetVolume()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutGetVolume");
    fn();
}

extern "C" __declspec(dllexport) void midiOutLongMsg()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutLongMsg");
    fn();
}

extern "C" __declspec(dllexport) void midiOutMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutMessage");
    fn();
}

extern "C" __declspec(dllexport) void midiOutOpen()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutOpen");
    fn();
}

extern "C" __declspec(dllexport) void midiOutPrepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutPrepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void midiOutReset()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutReset");
    fn();
}

extern "C" __declspec(dllexport) void midiOutSetVolume()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutSetVolume");
    fn();
}

extern "C" __declspec(dllexport) void midiOutShortMsg()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutShortMsg");
    fn();
}

extern "C" __declspec(dllexport) void midiOutUnprepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiOutUnprepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamClose()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamClose");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamOpen()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamOpen");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamOut()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamOut");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamPause()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamPause");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamPosition()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamPosition");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamProperty()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamProperty");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamRestart()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamRestart");
    fn();
}

extern "C" __declspec(dllexport) void midiStreamStop()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "midiStreamStop");
    fn();
}

extern "C" __declspec(dllexport) void mixerClose()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerClose");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetControlDetailsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetControlDetailsA");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetControlDetailsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetControlDetailsW");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetDevCapsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetDevCapsA");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetDevCapsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetDevCapsW");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetID()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetID");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetLineControlsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetLineControlsA");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetLineControlsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetLineControlsW");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetLineInfoA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetLineInfoA");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetLineInfoW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetLineInfoW");
    fn();
}

extern "C" __declspec(dllexport) void mixerGetNumDevs()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerGetNumDevs");
    fn();
}

extern "C" __declspec(dllexport) void mixerMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerMessage");
    fn();
}

extern "C" __declspec(dllexport) void mixerOpen()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerOpen");
    fn();
}

extern "C" __declspec(dllexport) void mixerSetControlDetails()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mixerSetControlDetails");
    fn();
}

extern "C" __declspec(dllexport) void mmDrvInstall()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmDrvInstall");
    fn();
}

extern "C" __declspec(dllexport) void mmGetCurrentTask()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmGetCurrentTask");
    fn();
}

extern "C" __declspec(dllexport) void mmTaskBlock()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmTaskBlock");
    fn();
}

extern "C" __declspec(dllexport) void mmTaskCreate()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmTaskCreate");
    fn();
}

extern "C" __declspec(dllexport) void mmTaskSignal()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmTaskSignal");
    fn();
}

extern "C" __declspec(dllexport) void mmTaskYield()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmTaskYield");
    fn();
}

extern "C" __declspec(dllexport) void mmioAdvance()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioAdvance");
    fn();
}

extern "C" __declspec(dllexport) void mmioAscend()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioAscend");
    fn();
}

extern "C" __declspec(dllexport) void mmioClose()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioClose");
    fn();
}

extern "C" __declspec(dllexport) void mmioCreateChunk()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioCreateChunk");
    fn();
}

extern "C" __declspec(dllexport) void mmioDescend()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioDescend");
    fn();
}

extern "C" __declspec(dllexport) void mmioFlush()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioFlush");
    fn();
}

extern "C" __declspec(dllexport) void mmioGetInfo()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioGetInfo");
    fn();
}

extern "C" __declspec(dllexport) void mmioInstallIOProcA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioInstallIOProcA");
    fn();
}

extern "C" __declspec(dllexport) void mmioInstallIOProcW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioInstallIOProcW");
    fn();
}

extern "C" __declspec(dllexport) void mmioOpenA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioOpenA");
    fn();
}

extern "C" __declspec(dllexport) void mmioOpenW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioOpenW");
    fn();
}

extern "C" __declspec(dllexport) void mmioRead()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioRead");
    fn();
}

extern "C" __declspec(dllexport) void mmioRenameA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioRenameA");
    fn();
}

extern "C" __declspec(dllexport) void mmioRenameW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioRenameW");
    fn();
}

extern "C" __declspec(dllexport) void mmioSeek()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioSeek");
    fn();
}

extern "C" __declspec(dllexport) void mmioSendMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioSendMessage");
    fn();
}

extern "C" __declspec(dllexport) void mmioSetBuffer()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioSetBuffer");
    fn();
}

extern "C" __declspec(dllexport) void mmioSetInfo()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioSetInfo");
    fn();
}

extern "C" __declspec(dllexport) void mmioStringToFOURCCA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioStringToFOURCCA");
    fn();
}

extern "C" __declspec(dllexport) void mmioStringToFOURCCW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioStringToFOURCCW");
    fn();
}

extern "C" __declspec(dllexport) void mmioWrite()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmioWrite");
    fn();
}

extern "C" __declspec(dllexport) void mmsystemGetVersion()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "mmsystemGetVersion");
    fn();
}

extern "C" __declspec(dllexport) void sndPlaySoundA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "sndPlaySoundA");
    fn();
}

extern "C" __declspec(dllexport) void sndPlaySoundW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "sndPlaySoundW");
    fn();
}

extern "C" __declspec(dllexport) void timeBeginPeriod()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "timeBeginPeriod");
    fn();
}

extern "C" __declspec(dllexport) void timeEndPeriod()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "timeEndPeriod");
    fn();
}

extern "C" __declspec(dllexport) void timeGetDevCaps()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "timeGetDevCaps");
    fn();
}

extern "C" __declspec(dllexport) void timeGetSystemTime()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "timeGetSystemTime");
    fn();
}

extern "C" __declspec(dllexport) void timeGetTime()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "timeGetTime");
    fn();
}

extern "C" __declspec(dllexport) void timeKillEvent()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "timeKillEvent");
    fn();
}

extern "C" __declspec(dllexport) void timeSetEvent()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "timeSetEvent");
    fn();
}

extern "C" __declspec(dllexport) void waveInAddBuffer()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInAddBuffer");
    fn();
}

extern "C" __declspec(dllexport) void waveInClose()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInClose");
    fn();
}

extern "C" __declspec(dllexport) void waveInGetDevCapsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInGetDevCapsA");
    fn();
}

extern "C" __declspec(dllexport) void waveInGetDevCapsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInGetDevCapsW");
    fn();
}

extern "C" __declspec(dllexport) void waveInGetErrorTextA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInGetErrorTextA");
    fn();
}

extern "C" __declspec(dllexport) void waveInGetErrorTextW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInGetErrorTextW");
    fn();
}

extern "C" __declspec(dllexport) void waveInGetID()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInGetID");
    fn();
}

extern "C" __declspec(dllexport) void waveInGetNumDevs()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInGetNumDevs");
    fn();
}

extern "C" __declspec(dllexport) void waveInGetPosition()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInGetPosition");
    fn();
}

extern "C" __declspec(dllexport) void waveInMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInMessage");
    fn();
}

extern "C" __declspec(dllexport) void waveInOpen()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInOpen");
    fn();
}

extern "C" __declspec(dllexport) void waveInPrepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInPrepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void waveInReset()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInReset");
    fn();
}

extern "C" __declspec(dllexport) void waveInStart()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInStart");
    fn();
}

extern "C" __declspec(dllexport) void waveInStop()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInStop");
    fn();
}

extern "C" __declspec(dllexport) void waveInUnprepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveInUnprepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void waveOutBreakLoop()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutBreakLoop");
    fn();
}

extern "C" __declspec(dllexport) void waveOutClose()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutClose");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetDevCapsA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetDevCapsA");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetDevCapsW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetDevCapsW");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetErrorTextA()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetErrorTextA");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetErrorTextW()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetErrorTextW");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetID()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetID");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetNumDevs()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetNumDevs");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetPitch()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetPitch");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetPlaybackRate()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetPlaybackRate");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetPosition()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetPosition");
    fn();
}

extern "C" __declspec(dllexport) void waveOutGetVolume()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutGetVolume");
    fn();
}

extern "C" __declspec(dllexport) void waveOutMessage()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutMessage");
    fn();
}

extern "C" __declspec(dllexport) void waveOutOpen()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutOpen");
    fn();
}

extern "C" __declspec(dllexport) void waveOutPause()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutPause");
    fn();
}

extern "C" __declspec(dllexport) void waveOutPrepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutPrepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void waveOutReset()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutReset");
    fn();
}

extern "C" __declspec(dllexport) void waveOutRestart()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutRestart");
    fn();
}

extern "C" __declspec(dllexport) void waveOutSetPitch()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutSetPitch");
    fn();
}

extern "C" __declspec(dllexport) void waveOutSetPlaybackRate()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutSetPlaybackRate");
    fn();
}

extern "C" __declspec(dllexport) void waveOutSetVolume()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutSetVolume");
    fn();
}

extern "C" __declspec(dllexport) void waveOutUnprepareHeader()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutUnprepareHeader");
    fn();
}

extern "C" __declspec(dllexport) void waveOutWrite()
{
    static auto fn = (void(*)())GetProcAddress(realDll, "waveOutWrite");
    fn();
}
