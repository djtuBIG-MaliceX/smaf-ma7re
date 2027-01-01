// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED1F0
// address: 0x101ed1f0
// end: 0x101ed2c2
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101ED1F0(int a1, int a2, int a3, int a4, int a5)
{
int v5; // ebp
__int16 v6; // ax
int v7; // edi
unsigned __int8 v8; // cl
_DWORD *v9; // eax

if ( a2 >= 0 ) /*0x101ed1f7*/
{
v5 = a5; /*0x101ed1fe*/
if ( a5 != 0 ) /*0x101ed204*/
{
v6 = *(_WORD *)(16 * a3 + a1 + 1306); /*0x101ed21f*/
v7 = a4; /*0x101ed228*/
if ( v6 != 5120 || (unsigned int)(v7 = ((_BYTE)a4 - 35) & 0x7F) < 0x20 ) /*0x101ed237*/
{
if ( v6 == 30982 && *(_BYTE *)(16 * a3 + a1 + 1308) == 124 ) /*0x101ed243*/
v5 = 0; /*0x101ed245*/
v8 = *(_BYTE *)(a1 + 1948); /*0x101ed247*/
*(_BYTE *)(a1 + 1948) = v8 + 1; /*0x101ed252*/
v9 = (_DWORD *)(a1 + 20 * v8 + 1952); /*0x101ed25b*/
v9[1] = a2; /*0x101ed262*/
*v9 = 0; /*0x101ed265*/
v9[2] = a3; /*0x101ed26b*/
v9[3] = v7; /*0x101ed26e*/
v9[4] = v5; /*0x101ed271*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x101ed27c*/
if ( v7 == *(unsigned __int8 *)(a1 + 2962) && a3 == *(unsigned __int8 *)(a1 + 2961) ) /*0x101ed293*/
sub_101ED0E0(result: 0, a2: a1, a3: 17); /*0x101ed299*/
}
}
else
{
sub_101ED180(a1, a2, a3, a4); /*0x101ed2b7*/
}
}
}
