// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195870
// address: 0x10195870
// end: 0x101958c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10195870()
{
int *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_107857B5 >= 0x64u ) /*0x10195877*/
return -1; /*0x10195879*/
v1 = &dword_107857C0[6 * (unsigned __int8)byte_107857B5]; /*0x10195886*/
*v1 = 3; /*0x1019588d*/
v1[5] = dword_107857A8; /*0x1019589a*/
v2 = sub_10195630(a1: 1u); /*0x1019589d*/
if ( v2 > 9 ) /*0x101958a7*/
return -1; /*0x101958c2*/
*((_BYTE *)v1 + 5) = v2; /*0x101958ae*/
++byte_107857B5; /*0x101958b1*/
v1[2] = 0; /*0x101958b7*/
return 0; /*0x1019587e*/
}
