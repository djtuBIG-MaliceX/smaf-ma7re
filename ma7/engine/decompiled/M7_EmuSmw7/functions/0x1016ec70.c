// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EC70
// address: 0x1016ec70
// end: 0x1016eca9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1016EC70()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1078495C == 0 ) /*0x1016ec77*/
return -1; /*0x1016ec79*/
v1 = *(_WORD *)(dword_1078495C + 4); /*0x1016ec7d*/
if ( v1 == 0 ) /*0x1016ec84*/
return -1; /*0x1016ec86*/
v2 = dword_10783E20 / (unsigned int)v1; /*0x1016ec96*/
if ( v2 == 0 ) /*0x1016ec9a*/
v2 = 1; /*0x1016ec9c*/
dword_10783E30 = v2; /*0x1016eca1*/
return 0; /*0x1016ec7c*/
}
