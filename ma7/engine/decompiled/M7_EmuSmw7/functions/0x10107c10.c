// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107C10
// address: 0x10107c10
// end: 0x10107c49
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10107C10()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1077C684 == 0 ) /*0x10107c17*/
return -1; /*0x10107c19*/
v1 = *(_WORD *)(dword_1077C684 + 4); /*0x10107c1d*/
if ( v1 == 0 ) /*0x10107c24*/
return -1; /*0x10107c26*/
v2 = dword_1077BB48 / (unsigned int)v1; /*0x10107c36*/
if ( v2 == 0 ) /*0x10107c3a*/
v2 = 1; /*0x10107c3c*/
dword_1077BB58 = v2; /*0x10107c41*/
return 0; /*0x10107c1c*/
}
