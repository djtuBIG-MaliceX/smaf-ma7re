// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B680
// address: 0x1002b680
// end: 0x1002b6b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1002B680()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1076B470 == 0 ) /*0x1002b687*/
return -1; /*0x1002b689*/
v1 = *(_WORD *)(dword_1076B470 + 4); /*0x1002b68d*/
if ( v1 == 0 ) /*0x1002b694*/
return -1; /*0x1002b696*/
v2 = dword_1076A8E0 / (unsigned int)v1; /*0x1002b6a6*/
if ( v2 == 0 ) /*0x1002b6aa*/
v2 = 1; /*0x1002b6ac*/
dword_1076A8F0 = v2; /*0x1002b6b1*/
return 0; /*0x1002b68c*/
}
