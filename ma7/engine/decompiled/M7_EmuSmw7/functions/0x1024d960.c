// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024D960
// address: 0x1024d960
// end: 0x1024d9da
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1024D960@<eax>(
_DWORD *result@<eax>,
int a2@<ebx>,
unsigned int a3@<edi>,
_DWORD *a4@<esi>,
int a5,
int a6)
{
_DWORD *v6; // edx

if ( a3 < 0x20 ) /*0x1024d963*/
{
if ( *((_BYTE *)result + 2 * a3 + a3 + 5232) == 0xFF || (v6 = (_DWORD *)result[3]) == nullptr ) /*0x1024d992*/
{
a4[1] = 27; /*0x1024d9c9*/
a4[2] = 0; /*0x1024d9d0*/
a4[3] = 0; /*0x1024d9d3*/
a4[4] = 0; /*0x1024d9d6*/
}
else
{
result[3] = v6[4]; /*0x1024d997*/
*v6 = a6 + *a4; /*0x1024d9a0*/
v6[1] = 33; /*0x1024d9a2*/
v6[2] = a2; /*0x1024d9a9*/
v6[3] = a3; /*0x1024d9ac*/
result = sub_10175F60(result, a2: v6); /*0x1024d9af*/
a4[1] = 32; /*0x1024d9b8*/
a4[2] = a2; /*0x1024d9bf*/
a4[3] = a3; /*0x1024d9c2*/
a4[4] = a5; /*0x1024d9c5*/
}
}
else
{
a4[1] = 27; /*0x1024d967*/
a4[2] = 0; /*0x1024d96e*/
a4[3] = 0; /*0x1024d971*/
a4[4] = 0; /*0x1024d974*/
}
return result; /*0x1024d977*/
}
