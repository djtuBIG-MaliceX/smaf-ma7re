// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A0910
// address: 0x100a0910
// end: 0x100a0949
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100A0910()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_107743AC == 0 ) /*0x100a0917*/
return -1; /*0x100a0919*/
v1 = *(_WORD *)(dword_107743AC + 4); /*0x100a091d*/
if ( v1 == 0 ) /*0x100a0924*/
return -1; /*0x100a0926*/
v2 = dword_10773870 / (unsigned int)v1; /*0x100a0936*/
if ( v2 == 0 ) /*0x100a093a*/
v2 = 1; /*0x100a093c*/
dword_10773880 = v2; /*0x100a0941*/
return 0; /*0x100a091c*/
}
