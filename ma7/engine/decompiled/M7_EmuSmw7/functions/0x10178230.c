// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10178230
// address: 0x10178230
// end: 0x101782aa
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10178230@<eax>(
_DWORD *result@<eax>,
int a2@<ebx>,
unsigned int a3@<edi>,
_DWORD *a4@<esi>,
int a5,
int a6)
{
_DWORD *v6; // edx

if ( a3 < 0x20 ) /*0x10178233*/
{
if ( *((_BYTE *)result + 2 * a3 + a3 + 5232) == 0xFF || (v6 = (_DWORD *)result[3]) == nullptr ) /*0x10178262*/
{
a4[1] = 27; /*0x10178299*/
a4[2] = 0; /*0x101782a0*/
a4[3] = 0; /*0x101782a3*/
a4[4] = 0; /*0x101782a6*/
}
else
{
result[3] = v6[4]; /*0x10178267*/
*v6 = a6 + *a4; /*0x10178270*/
v6[1] = 33; /*0x10178272*/
v6[2] = a2; /*0x10178279*/
v6[3] = a3; /*0x1017827c*/
result = sub_10175F60(result, a2: v6); /*0x1017827f*/
a4[1] = 32; /*0x10178288*/
a4[2] = a2; /*0x1017828f*/
a4[3] = a3; /*0x10178292*/
a4[4] = a5; /*0x10178295*/
}
}
else
{
a4[1] = 27; /*0x10178237*/
a4[2] = 0; /*0x1017823e*/
a4[3] = 0; /*0x10178241*/
a4[4] = 0; /*0x10178244*/
}
return result; /*0x10178247*/
}
