// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195C90
// address: 0x10195c90
// end: 0x10195ce8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10195C90()
{
int v1; // eax
int *v2; // ecx

if ( (unsigned __int8)byte_107857B5 >= 0x64u ) /*0x10195c97*/
return -1; /*0x10195c99*/
v1 = sub_10195630(a1: 1u); /*0x10195ca1*/
if ( v1 <= 0 || v1 > 5 ) /*0x10195cb0*/
return -1; /*0x10195ce4*/
v2 = &dword_107857C0[6 * (unsigned __int8)byte_107857B5]; /*0x10195cbc*/
*((_BYTE *)v2 + 5) = v1; /*0x10195cc3*/
*v2 = 4; /*0x10195cc6*/
v2[2] = 0; /*0x10195ccc*/
v2[5] = dword_107857A8; /*0x10195cd8*/
++byte_107857B5; /*0x10195cdb*/
return 0; /*0x10195c9e*/
}
