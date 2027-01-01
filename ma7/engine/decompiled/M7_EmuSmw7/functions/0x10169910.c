// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10169910
// address: 0x10169910
// end: 0x10169949
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10169910()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_10783040 == 0 ) /*0x10169917*/
return -1; /*0x10169919*/
v1 = *(_WORD *)(dword_10783040 + 4); /*0x1016991d*/
if ( v1 == 0 ) /*0x10169924*/
return -1; /*0x10169926*/
v2 = dword_10782500 / (unsigned int)v1; /*0x10169936*/
if ( v2 == 0 ) /*0x1016993a*/
v2 = 1; /*0x1016993c*/
dword_10782510 = v2; /*0x10169941*/
return 0; /*0x1016991c*/
}
