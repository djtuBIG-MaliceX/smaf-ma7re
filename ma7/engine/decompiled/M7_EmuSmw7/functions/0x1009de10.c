// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DE10
// address: 0x1009de10
// end: 0x1009de49
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1009DE10()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_10773748 == 0 ) /*0x1009de17*/
return -1; /*0x1009de19*/
v1 = *(_WORD *)(dword_10773748 + 4); /*0x1009de1d*/
if ( v1 == 0 ) /*0x1009de24*/
return -1; /*0x1009de26*/
v2 = dword_10772BB8 / (unsigned int)v1; /*0x1009de36*/
if ( v2 == 0 ) /*0x1009de3a*/
v2 = 1; /*0x1009de3c*/
dword_10772BC8 = v2; /*0x1009de41*/
return 0; /*0x1009de1c*/
}
