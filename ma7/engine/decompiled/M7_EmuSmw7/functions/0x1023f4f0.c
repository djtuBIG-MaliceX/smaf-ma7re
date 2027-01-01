// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F4F0
// address: 0x1023f4f0
// end: 0x1023f529
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023F4F0()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_107935E8 == 0 ) /*0x1023f4f7*/
return -1; /*0x1023f4f9*/
v1 = *(_WORD *)(dword_107935E8 + 4); /*0x1023f4fd*/
if ( v1 == 0 ) /*0x1023f504*/
return -1; /*0x1023f506*/
v2 = dword_10792AA8 / (unsigned int)v1; /*0x1023f516*/
if ( v2 == 0 ) /*0x1023f51a*/
v2 = 1; /*0x1023f51c*/
dword_10792AB8 = v2; /*0x1023f521*/
return 0; /*0x1023f4fc*/
}
