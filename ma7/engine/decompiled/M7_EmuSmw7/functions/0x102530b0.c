// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102530B0
// address: 0x102530b0
// end: 0x10253171
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102530B0(int a1, int a2, int a3, int a4, int a5)
{
int v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // eax
int result; // eax

if ( a2 >= 0 ) /*0x102530b7*/
{
v5 = a5; /*0x102530be*/
if ( a5 != 0 ) /*0x102530c4*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1306) == 30982 && *(_BYTE *)(16 * a3 + a1 + 1308) == 124 ) /*0x102530ef*/
v5 = 0; /*0x102530f1*/
v6 = *(_BYTE *)(a1 + 1820); /*0x102530f3*/
*(_BYTE *)(a1 + 1820) = v6 + 1; /*0x102530fe*/
v7 = (_DWORD *)(a1 + 20 * v6 + 1824); /*0x1025310b*/
v7[1] = a2; /*0x10253112*/
v7[4] = v5; /*0x10253115*/
*v7 = 0; /*0x10253118*/
v7[2] = a3; /*0x1025311e*/
v7[3] = a4; /*0x10253121*/
result = *(unsigned __int8 *)(a1 + 2834); /*0x10253127*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x10253135*/
if ( a4 == result && a3 == *(unsigned __int8 *)(a1 + 2833) ) /*0x10253143*/
return sub_1017D850(result: 0, a2: a1, a3: 17); /*0x10253149*/
}
else
{
return sub_10116660(a1, a2, a3, a4); /*0x10253166*/
}
}
return result; /*0x10253153*/
}
