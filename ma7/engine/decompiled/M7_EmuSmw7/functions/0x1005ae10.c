// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AE10
// address: 0x1005ae10
// end: 0x1005aec9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1005AE10(int a1)
{
int v2; // eax
unsigned int v3; // ecx
int v4; // edx

if ( a1 >= 0 ) /*0x1005ae12*/
{
v2 = a1 / 1200; /*0x1005ae72*/
v3 = (unsigned int)(a1 / 1200) >> 16; /*0x1005ae76*/
if ( v3 != 0 ) /*0x1005ae7b*/
v4 = 2 << (v3 - 1); /*0x1005ae8a*/
else
v4 = 1; /*0x1005ae7d*/
return ((100 * (unsigned int)(unsigned __int16)(1000 * v4 * v2)) >> 16) /*0x1005aec6*/
+ 100
* (((1000 * (unsigned int)(unsigned __int16)(v4 * v2)) >> 16)
+ 1000 * ((v4 * ((unsigned int)(unsigned __int16)v2 + 0x10000)) >> 16));
}
else if ( (unsigned int)a1 < 0xD405E45F ) /*0x1005ae1a*/
{
return 0; /*0x1005ae60*/
}
else
{
return dword_10339D48[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)] /*0x1005ae58*/
* ((dword_10339D20[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)]
* ((unsigned int)(unsigned __int16)(a1 / 1200) + 0x10000)) >> 16)
/ dword_10339D70[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)];
}
}
