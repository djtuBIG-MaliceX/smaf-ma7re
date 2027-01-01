// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195810
// address: 0x10195810
// end: 0x10195870
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195810(char a1)
{
int *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_107857B5 >= 0x64u ) /*0x10195817*/
return -1; /*0x10195819*/
v2 = &dword_107857C0[6 * (unsigned __int8)byte_107857B5]; /*0x10195826*/
*v2 = 5; /*0x1019582d*/
v2[5] = dword_107857A8; /*0x1019583a*/
v3 = sub_10195630(a1: 2u); /*0x1019583d*/
if ( v3 >= 0x64 ) /*0x10195847*/
return -1; /*0x1019586b*/
*((_BYTE *)v2 + 5) = v3 + (a1 << 7); /*0x10195857*/
v2[2] = 0; /*0x1019585a*/
++byte_107857B5; /*0x10195861*/
return 0; /*0x1019581e*/
}
