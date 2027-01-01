// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AFD40
// address: 0x100afd40
// end: 0x100afd73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AFD40(int a1)
{
int *v1; // ecx
unsigned int v2; // esi
int result; // eax
int v4; // ecx
unsigned int v5; // edx

v2 = v1[1]; /*0x100afd41*/
result = -24; /*0x100afd47*/
if ( v2 >= 0xA ) /*0x100afd4c*/
{
v4 = *v1; /*0x100afd4e*/
v5 = *(unsigned __int8 *)(v4 + 6); /*0x100afd50*/
if ( v5 <= 0x7F ) /*0x100afd57*/
return sub_1008BC20(a1, a2: v5, a3: 1, a4: v4 + 8, a5: v2 - 9); /*0x100afd69*/
}
return result; /*0x100afd71*/
}
