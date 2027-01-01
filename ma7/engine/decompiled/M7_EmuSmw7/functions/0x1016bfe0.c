// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016BFE0
// address: 0x1016bfe0
// end: 0x1016c019
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1016BFE0()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_10783CF8 == 0 ) /*0x1016bfe7*/
return -1; /*0x1016bfe9*/
v1 = *(_WORD *)(dword_10783CF8 + 4); /*0x1016bfed*/
if ( v1 == 0 ) /*0x1016bff4*/
return -1; /*0x1016bff6*/
v2 = dword_10783168 / (unsigned int)v1; /*0x1016c006*/
if ( v2 == 0 ) /*0x1016c00a*/
v2 = 1; /*0x1016c00c*/
dword_10783178 = v2; /*0x1016c011*/
return 0; /*0x1016bfec*/
}
