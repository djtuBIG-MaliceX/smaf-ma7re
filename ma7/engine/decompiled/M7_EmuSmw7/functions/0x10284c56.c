// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __getptd
// address: 0x10284c56
// end: 0x10284cc7
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD *__cdecl _getptd()
{
DWORD LastError; // ebx
DWORD *v1; // esi
DWORD *v2; // eax
DWORD CurrentThreadId; // eax

LastError = GetLastError(); /*0x10284c64*/
v1 = (DWORD *)dword_10AB7650(a1: dword_10798DC4); /*0x10284c6c*/
if ( v1 == nullptr ) /*0x10284c70*/
{
v2 = (DWORD *)calloc(Count: 1u, Size: 0x8Cu); /*0x10284c79*/
v1 = v2; /*0x10284c7e*/
if ( v2 == nullptr || dword_10AB7654(a1: dword_10798DC4, a2: v2) == 0 ) /*0x10284c95*/
_amsg_exit(NumberOfBytesWritten: 0x10u); /*0x10284cb5*/
v1[21] = (DWORD)&unk_10798E00; /*0x10284c97*/
v1[5] = 1; /*0x10284c9e*/
CurrentThreadId = GetCurrentThreadId(); /*0x10284ca5*/
v1[1] = 0xFFFFFFFF; /*0x10284cab*/
*v1 = CurrentThreadId; /*0x10284caf*/
}
SetLastError(dwErrCode: LastError); /*0x10284cbc*/
return v1; /*0x10284cc4*/
}
