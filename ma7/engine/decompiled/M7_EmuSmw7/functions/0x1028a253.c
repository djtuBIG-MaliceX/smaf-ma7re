// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __free_osfhnd
// address: 0x1028a253
// end: 0x1028a2d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _free_osfhnd(int a1)
{
int *v1; // edi
int v2; // esi
_DWORD *v3; // eax

if ( a1 >= uNumber /*0x1028a285*/
|| (v1 = &dword_10AB89A0[a1 >> 5], v2 = 36 * (a1 & 0x1F), ((v3 = (_DWORD *)(v2 + *v1))[1] & 1) == 0)
|| *v3 == -1 )
{
*_errno() = 9; /*0x1028a2be*/
*__doserrno() = 0; /*0x1028a2c9*/
return -1; /*0x1028a2cc*/
}
else
{
if ( dword_10AB744C == 1 ) /*0x1028a28e*/
{
if ( a1 != 0 ) /*0x1028a294*/
{
if ( a1 == 1 ) /*0x1028a297*/
{
SetStdHandle(nStdHandle: 0xFFFFFFF5, hHandle: nullptr); /*0x1028a2a4*/
}
else if ( a1 == 2 ) /*0x1028a29a*/
{
SetStdHandle(nStdHandle: 0xFFFFFFF4, hHandle: nullptr); /*0x1028a29f*/
}
}
else
{
SetStdHandle(nStdHandle: 0xFFFFFFF6, hHandle: nullptr); /*0x1028a2a9*/
}
}
*(_DWORD *)(v2 + *v1) = -1; /*0x1028a2b1*/
return 0; /*0x1028a2b5*/
}
}
