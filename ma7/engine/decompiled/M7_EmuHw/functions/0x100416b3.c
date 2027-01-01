// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __free_osfhnd
// address: 0x100416b3
// end: 0x10041732
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _free_osfhnd(int a1)
{
int *v1; // edi
int v2; // esi
_DWORD *v3; // eax

if ( a1 >= uNumber /*0x100416e5*/
|| (v1 = &dword_10239D60[a1 >> 5], v2 = 36 * (a1 & 0x1F), ((v3 = (_DWORD *)(v2 + *v1))[1] & 1) == 0)
|| *v3 == -1 )
{
*_errno() = 9; /*0x1004171e*/
*__doserrno() = 0; /*0x10041729*/
return -1; /*0x1004172c*/
}
else
{
if ( dword_10238638 == 1 ) /*0x100416ee*/
{
if ( a1 != 0 ) /*0x100416f4*/
{
if ( a1 == 1 ) /*0x100416f7*/
{
SetStdHandle(nStdHandle: 0xFFFFFFF5, hHandle: nullptr); /*0x10041704*/
}
else if ( a1 == 2 ) /*0x100416fa*/
{
SetStdHandle(nStdHandle: 0xFFFFFFF4, hHandle: nullptr); /*0x100416ff*/
}
}
else
{
SetStdHandle(nStdHandle: 0xFFFFFFF6, hHandle: nullptr); /*0x10041709*/
}
}
*(_DWORD *)(v2 + *v1) = -1; /*0x10041711*/
return 0; /*0x10041715*/
}
}
