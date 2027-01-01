// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D8F0
// address: 0x1017d8f0
// end: 0x1017d9b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017D8F0(int a1, int a2, int a3, int a4, int a5)
{
int v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // eax
int result; // eax

if ( a2 >= 0 ) /*0x1017d8f7*/
{
v5 = a5; /*0x1017d8fe*/
if ( a5 != 0 ) /*0x1017d904*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1306) == 30982 && *(_BYTE *)(16 * a3 + a1 + 1308) == 124 ) /*0x1017d92f*/
v5 = 0; /*0x1017d931*/
v6 = *(_BYTE *)(a1 + 1820); /*0x1017d933*/
*(_BYTE *)(a1 + 1820) = v6 + 1; /*0x1017d93e*/
v7 = (_DWORD *)(a1 + 20 * v6 + 1824); /*0x1017d94b*/
v7[1] = a2; /*0x1017d952*/
v7[4] = v5; /*0x1017d955*/
*v7 = 0; /*0x1017d958*/
v7[2] = a3; /*0x1017d95e*/
v7[3] = a4; /*0x1017d961*/
result = *(unsigned __int8 *)(a1 + 2834); /*0x1017d967*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x1017d975*/
if ( a4 == result && a3 == *(unsigned __int8 *)(a1 + 2833) ) /*0x1017d983*/
return sub_1017D850(result: 0, a2: a1, a3: 17); /*0x1017d989*/
}
else
{
return sub_10116660(a1, a2, a3, a4); /*0x1017d9a6*/
}
}
return result; /*0x1017d993*/
}
