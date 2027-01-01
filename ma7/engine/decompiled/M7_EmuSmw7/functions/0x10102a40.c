// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102A40
// address: 0x10102a40
// end: 0x10102a79
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10102A40()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1077AD68 == 0 ) /*0x10102a47*/
return -1; /*0x10102a49*/
v1 = *(_WORD *)(dword_1077AD68 + 4); /*0x10102a4d*/
if ( v1 == 0 ) /*0x10102a54*/
return -1; /*0x10102a56*/
v2 = dword_1077A228 / (unsigned int)v1; /*0x10102a66*/
if ( v2 == 0 ) /*0x10102a6a*/
v2 = 1; /*0x10102a6c*/
dword_1077A238 = v2; /*0x10102a71*/
return 0; /*0x10102a4c*/
}
