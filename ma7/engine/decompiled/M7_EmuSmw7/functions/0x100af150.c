// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF150
// address: 0x100af150
// end: 0x100af211
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AF150(int a1, int a2, int a3, int a4, int a5)
{
int v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // eax
int result; // eax

if ( a2 >= 0 ) /*0x100af157*/
{
v5 = a5; /*0x100af15e*/
if ( a5 != 0 ) /*0x100af164*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1306) == 30982 && *(_BYTE *)(16 * a3 + a1 + 1308) == 124 ) /*0x100af18f*/
v5 = 0; /*0x100af191*/
v6 = *(_BYTE *)(a1 + 1820); /*0x100af193*/
*(_BYTE *)(a1 + 1820) = v6 + 1; /*0x100af19e*/
v7 = (_DWORD *)(a1 + 20 * v6 + 1824); /*0x100af1ab*/
v7[1] = a2; /*0x100af1b2*/
v7[4] = v5; /*0x100af1b5*/
*v7 = 0; /*0x100af1b8*/
v7[2] = a3; /*0x100af1be*/
v7[3] = a4; /*0x100af1c1*/
result = *(unsigned __int8 *)(a1 + 2834); /*0x100af1c7*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x100af1d5*/
if ( a4 == result && a3 == *(unsigned __int8 *)(a1 + 2833) ) /*0x100af1e3*/
return sub_1017D850(a1: 17); /*0x100af1e9*/
}
else
{
return sub_10116660(a1, a2, a3, a4); /*0x100af206*/
}
}
return result; /*0x100af1f3*/
}
