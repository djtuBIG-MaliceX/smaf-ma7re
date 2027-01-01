// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3A00
// address: 0x101d3a00
// end: 0x101d3a39
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101D3A00()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1078BFD0 == 0 ) /*0x101d3a07*/
return -1; /*0x101d3a09*/
v1 = *(_WORD *)(dword_1078BFD0 + 4); /*0x101d3a0d*/
if ( v1 == 0 ) /*0x101d3a14*/
return -1; /*0x101d3a16*/
v2 = dword_1078B440 / (unsigned int)v1; /*0x101d3a26*/
if ( v2 == 0 ) /*0x101d3a2a*/
v2 = 1; /*0x101d3a2c*/
dword_1078B450 = v2; /*0x101d3a31*/
return 0; /*0x101d3a0c*/
}
