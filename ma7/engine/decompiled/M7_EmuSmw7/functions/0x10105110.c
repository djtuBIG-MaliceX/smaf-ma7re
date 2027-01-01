// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10105110
// address: 0x10105110
// end: 0x10105149
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10105110()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1077BA20 == 0 ) /*0x10105117*/
return -1; /*0x10105119*/
v1 = *(_WORD *)(dword_1077BA20 + 4); /*0x1010511d*/
if ( v1 == 0 ) /*0x10105124*/
return -1; /*0x10105126*/
v2 = dword_1077AE90 / (unsigned int)v1; /*0x10105136*/
if ( v2 == 0 ) /*0x1010513a*/
v2 = 1; /*0x1010513c*/
dword_1077AEA0 = v2; /*0x10105141*/
return 0; /*0x1010511c*/
}
