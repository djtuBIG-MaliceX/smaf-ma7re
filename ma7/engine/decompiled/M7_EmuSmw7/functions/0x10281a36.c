// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: DllEntryPoint
// address: 0x10281a36
// end: 0x10281b1a
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall DllEntryPoint(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
BOOL v3; // eax
int v5; // [esp+Ch] [ebp-1Ch]
BOOL v6; // [esp+Ch] [ebp-1Ch]

v5 = 1; /*0x10281a45*/
if ( fdwReason == 0 && __proc_attached == 0 ) /*0x10281a57*/
return false; /*0x10281a57*/
if ( fdwReason == 1 || fdwReason == 2 ) /*0x10281a67*/
{
if ( _pRawDllMain != nullptr ) /*0x10281a70*/
v5 = _pRawDllMain(a1: (int)hinstDLL, a2: fdwReason, a3: (int)lpReserved); /*0x10281a7b*/
if ( v5 == 0 || _CRT_INIT(a1: (int)hinstDLL, a2: fdwReason, a3: (int)lpReserved) == 0 ) /*0x10281a98*/
return false; /*0x10281b10*/
}
v3 = DllMain(hinstDLL, fdwReason, lpvReserved: lpReserved); /*0x10281aa2*/
v6 = v3; /*0x10281aa7*/
if ( fdwReason == 1 && !v3 ) /*0x10281ab1*/
_CRT_INIT(a1: (int)hinstDLL, a2: 0, a3: (int)lpReserved); /*0x10281ab8*/
if ( fdwReason == 0 || fdwReason == 3 ) /*0x10281ac4*/
{
if ( _CRT_INIT(a1: (int)hinstDLL, a2: fdwReason, a3: (int)lpReserved) == 0 ) /*0x10281ad2*/
v6 = false; /*0x10281ad4*/
if ( v6 && _pRawDllMain != nullptr ) /*0x10281ae3*/
return _pRawDllMain(a1: (int)hinstDLL, a2: fdwReason, a3: (int)lpReserved); /*0x10281aec*/
}
return v6; /*0x10281b12*/
}
