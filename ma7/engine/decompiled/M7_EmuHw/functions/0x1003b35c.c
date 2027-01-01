// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __getptd
// address: 0x1003b35c
// end: 0x1003b3cd
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD *__cdecl _getptd()
{
DWORD LastError; // ebx
DWORD *v1; // esi
DWORD *v2; // eax
DWORD CurrentThreadId; // eax

LastError = GetLastError(); /*0x1003b36a*/
v1 = (DWORD *)dword_10238640(a1: dword_1021F11C); /*0x1003b372*/
if ( v1 == nullptr ) /*0x1003b376*/
{
v2 = (DWORD *)calloc(Count: 1u, Size: 0x8Cu); /*0x1003b37f*/
v1 = v2; /*0x1003b384*/
if ( v2 == nullptr || dword_10238644(a1: dword_1021F11C, a2: v2) == 0 ) /*0x1003b39b*/
_amsg_exit(NumberOfBytesWritten: 0x10u); /*0x1003b3bb*/
v1[21] = (DWORD)&unk_1021F290; /*0x1003b39d*/
v1[5] = 1; /*0x1003b3a4*/
CurrentThreadId = GetCurrentThreadId(); /*0x1003b3ab*/
v1[1] = 0xFFFFFFFF; /*0x1003b3b1*/
*v1 = CurrentThreadId; /*0x1003b3b5*/
}
SetLastError(dwErrCode: LastError); /*0x1003b3c2*/
return v1; /*0x1003b3ca*/
}
