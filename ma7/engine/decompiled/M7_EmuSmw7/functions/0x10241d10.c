// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241D10
// address: 0x10241d10
// end: 0x10241d49
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10241D10()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_107942A0 == 0 ) /*0x10241d17*/
return -1; /*0x10241d19*/
v1 = *(_WORD *)(dword_107942A0 + 4); /*0x10241d1d*/
if ( v1 == 0 ) /*0x10241d24*/
return -1; /*0x10241d26*/
v2 = dword_10793710 / (unsigned int)v1; /*0x10241d36*/
if ( v2 == 0 ) /*0x10241d3a*/
v2 = 1; /*0x10241d3c*/
dword_10793720 = v2; /*0x10241d41*/
return 0; /*0x10241d1c*/
}
