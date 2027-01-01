// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10028F80
// address: 0x10028f80
// end: 0x10028fb9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10028F80()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_1076A7B8 == 0 ) /*0x10028f87*/
return -1; /*0x10028f89*/
v1 = *(_WORD *)(dword_1076A7B8 + 4); /*0x10028f8d*/
if ( v1 == 0 ) /*0x10028f94*/
return -1; /*0x10028f96*/
v2 = dword_10769C78 / (unsigned int)v1; /*0x10028fa6*/
if ( v2 == 0 ) /*0x10028faa*/
v2 = 1; /*0x10028fac*/
dword_10769C88 = v2; /*0x10028fb1*/
return 0; /*0x10028f8c*/
}
