// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005FDA0
// address: 0x1005fda0
// end: 0x1005fde3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005FDA0@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x1005fda3*/
{
v3 = sub_1005EC30(a1: dword_1076D8BC); /*0x1005fdbc*/
v4 = sub_10133610(a1: v3); /*0x1005fdc5*/
*(_BYTE *)(v4 + a2) = -1; /*0x1005fdca*/
*(_BYTE *)(++v4 + a2) = 0; /*0x1005fdd1*/
dword_1076D8BC = 0; /*0x1005fdd4*/
dword_1076D8C0 = 0; /*0x1005fdda*/
return v4 + 1; /*0x1005fde0*/
}
else
{
dword_1076D8BC = 0; /*0x1005fda5*/
return -3; /*0x1005fdaf*/
}
}
