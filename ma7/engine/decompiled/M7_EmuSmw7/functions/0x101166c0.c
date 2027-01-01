// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101166C0
// address: 0x101166c0
// end: 0x10116781
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101166C0(int a1, int a2, int a3, int a4, int a5)
{
int v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // eax
int result; // eax

if ( a2 >= 0 ) /*0x101166c7*/
{
v5 = a5; /*0x101166ce*/
if ( a5 != 0 ) /*0x101166d4*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1306) == 30982 && *(_BYTE *)(16 * a3 + a1 + 1308) == 124 ) /*0x101166ff*/
v5 = 0; /*0x10116701*/
v6 = *(_BYTE *)(a1 + 1820); /*0x10116703*/
*(_BYTE *)(a1 + 1820) = v6 + 1; /*0x1011670e*/
v7 = (_DWORD *)(a1 + 20 * v6 + 1824); /*0x1011671b*/
v7[1] = a2; /*0x10116722*/
v7[4] = v5; /*0x10116725*/
*v7 = 0; /*0x10116728*/
v7[2] = a3; /*0x1011672e*/
v7[3] = a4; /*0x10116731*/
result = *(unsigned __int8 *)(a1 + 2834); /*0x10116737*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x10116745*/
if ( a4 == result && a3 == *(unsigned __int8 *)(a1 + 2833) ) /*0x10116753*/
return sub_1017D850(a1: 17); /*0x10116759*/
}
else
{
return sub_10116660(a1, a2, a3, a4); /*0x10116776*/
}
}
return result; /*0x10116763*/
}
