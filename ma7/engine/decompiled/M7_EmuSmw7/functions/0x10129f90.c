// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129F90
// address: 0x10129f90
// end: 0x1012a049
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10129F90(int a1)
{
int v2; // eax
unsigned int v3; // ecx
int v4; // edx

if ( a1 >= 0 ) /*0x10129f92*/
{
v2 = a1 / 1200; /*0x10129ff2*/
v3 = (unsigned int)(a1 / 1200) >> 16; /*0x10129ff6*/
if ( v3 != 0 ) /*0x10129ffb*/
v4 = 2 << (v3 - 1); /*0x1012a00a*/
else
v4 = 1; /*0x10129ffd*/
return ((100 * (unsigned int)(unsigned __int16)(1000 * v4 * v2)) >> 16) /*0x1012a046*/
+ 100
* (((1000 * (unsigned int)(unsigned __int16)(v4 * v2)) >> 16)
+ 1000 * ((v4 * ((unsigned int)(unsigned __int16)v2 + 0x10000)) >> 16));
}
else if ( (unsigned int)a1 < 0xD405E45F ) /*0x10129f9a*/
{
return 0; /*0x10129fe0*/
}
else
{
return dword_104D34E0[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)] /*0x10129fd8*/
* ((dword_104D34B8[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)]
* ((unsigned int)(unsigned __int16)(a1 / 1200) + 0x10000)) >> 16)
/ dword_104D3508[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)];
}
}
