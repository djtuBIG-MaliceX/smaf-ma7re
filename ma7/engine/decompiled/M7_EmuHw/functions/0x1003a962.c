// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: DllEntryPoint
// address: 0x1003a962
// end: 0x1003aa46
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall DllEntryPoint(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
BOOL v3; // eax
int v5; // [esp+Ch] [ebp-1Ch]
BOOL v6; // [esp+Ch] [ebp-1Ch]

v5 = 1; /*0x1003a971*/
if ( fdwReason == 0 && __proc_attached == 0 ) /*0x1003a983*/
return false; /*0x1003a983*/
if ( fdwReason == 1 || fdwReason == 2 ) /*0x1003a993*/
{
if ( _pRawDllMain != nullptr ) /*0x1003a99c*/
v5 = _pRawDllMain(a1: hinstDLL, a2: fdwReason, a3: lpReserved); /*0x1003a9a7*/
if ( v5 == 0 || _CRT_INIT(a1: (int)hinstDLL, a2: fdwReason, a3: (int)lpReserved) == 0 ) /*0x1003a9c4*/
return false; /*0x1003aa3c*/
}
v3 = DllMain(hinstDLL, fdwReason, lpvReserved: lpReserved); /*0x1003a9ce*/
v6 = v3; /*0x1003a9d3*/
if ( fdwReason == 1 && !v3 ) /*0x1003a9dd*/
_CRT_INIT(a1: (int)hinstDLL, a2: 0, a3: (int)lpReserved); /*0x1003a9e4*/
if ( fdwReason == 0 || fdwReason == 3 ) /*0x1003a9f0*/
{
if ( _CRT_INIT(a1: (int)hinstDLL, a2: fdwReason, a3: (int)lpReserved) == 0 ) /*0x1003a9fe*/
v6 = false; /*0x1003aa00*/
if ( v6 && _pRawDllMain != nullptr ) /*0x1003aa0f*/
return _pRawDllMain(a1: hinstDLL, a2: fdwReason, a3: lpReserved); /*0x1003aa18*/
}
return v6; /*0x1003aa3e*/
}
