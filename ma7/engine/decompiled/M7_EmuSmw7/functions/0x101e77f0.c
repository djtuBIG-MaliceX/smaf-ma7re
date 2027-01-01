// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E77F0
// address: 0x101e77f0
// end: 0x101e786a
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101E77F0@<eax>(
_DWORD *result@<eax>,
int a2@<ebx>,
unsigned int a3@<edi>,
_DWORD *a4@<esi>,
int a5,
int a6)
{
_DWORD *v6; // edx

if ( a3 < 0x20 ) /*0x101e77f3*/
{
if ( *((_BYTE *)result + 2 * a3 + a3 + 5232) == 0xFF || (v6 = (_DWORD *)result[3]) == nullptr ) /*0x101e7822*/
{
a4[1] = 27; /*0x101e7859*/
a4[2] = 0; /*0x101e7860*/
a4[3] = 0; /*0x101e7863*/
a4[4] = 0; /*0x101e7866*/
}
else
{
result[3] = v6[4]; /*0x101e7827*/
*v6 = a6 + *a4; /*0x101e7830*/
v6[1] = 33; /*0x101e7832*/
v6[2] = a2; /*0x101e7839*/
v6[3] = a3; /*0x101e783c*/
result = sub_10175F60(result, a2: v6); /*0x101e783f*/
a4[1] = 32; /*0x101e7848*/
a4[2] = a2; /*0x101e784f*/
a4[3] = a3; /*0x101e7852*/
a4[4] = a5; /*0x101e7855*/
}
}
else
{
a4[1] = 27; /*0x101e77f7*/
a4[2] = 0; /*0x101e77fe*/
a4[3] = 0; /*0x101e7801*/
a4[4] = 0; /*0x101e7804*/
}
return result; /*0x101e7807*/
}
