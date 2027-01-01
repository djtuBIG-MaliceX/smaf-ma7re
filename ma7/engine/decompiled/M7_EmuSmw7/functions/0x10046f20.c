// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046F20
// address: 0x10046f20
// end: 0x10046fe1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10046F20(int a1, int a2, int a3, int a4, int a5)
{
int v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // eax
int result; // eax

if ( a2 >= 0 ) /*0x10046f27*/
{
v5 = a5; /*0x10046f2e*/
if ( a5 != 0 ) /*0x10046f34*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1306) == 30982 && *(_BYTE *)(16 * a3 + a1 + 1308) == 124 ) /*0x10046f5f*/
v5 = 0; /*0x10046f61*/
v6 = *(_BYTE *)(a1 + 1820); /*0x10046f63*/
*(_BYTE *)(a1 + 1820) = v6 + 1; /*0x10046f6e*/
v7 = (_DWORD *)(a1 + 20 * v6 + 1824); /*0x10046f7b*/
v7[1] = a2; /*0x10046f82*/
v7[4] = v5; /*0x10046f85*/
*v7 = 0; /*0x10046f88*/
v7[2] = a3; /*0x10046f8e*/
v7[3] = a4; /*0x10046f91*/
result = *(unsigned __int8 *)(a1 + 2834); /*0x10046f97*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x10046fa5*/
if ( a4 == result && a3 == *(unsigned __int8 *)(a1 + 2833) ) /*0x10046fb3*/
return sub_1017D850(a1: 17); /*0x10046fb9*/
}
else
{
return sub_10116660(a1, a2, a3, a4); /*0x10046fd6*/
}
}
return result; /*0x10046fc3*/
}
