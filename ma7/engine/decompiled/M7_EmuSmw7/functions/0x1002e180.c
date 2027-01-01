// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E180
// address: 0x1002e180
// end: 0x1002e1b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1002E180()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1076C0D4 == 0 ) /*0x1002e187*/
return -1; /*0x1002e189*/
v1 = *(_WORD *)(dword_1076C0D4 + 4); /*0x1002e18d*/
if ( v1 == 0 ) /*0x1002e194*/
return -1; /*0x1002e196*/
v2 = dword_1076B598 / (unsigned int)v1; /*0x1002e1a6*/
if ( v2 == 0 ) /*0x1002e1aa*/
v2 = 1; /*0x1002e1ac*/
dword_1076B5A8 = v2; /*0x1002e1b1*/
return 0; /*0x1002e18c*/
}
