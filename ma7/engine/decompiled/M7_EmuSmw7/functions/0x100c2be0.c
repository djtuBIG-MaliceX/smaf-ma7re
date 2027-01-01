// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2BE0
// address: 0x100c2be0
// end: 0x100c2c99
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_100C2BE0(int a1)
{
int v2; // eax
unsigned int v3; // ecx
int v4; // edx

if ( a1 >= 0 ) /*0x100c2be2*/
{
v2 = a1 / 1200; /*0x100c2c42*/
v3 = (unsigned int)(a1 / 1200) >> 16; /*0x100c2c46*/
if ( v3 != 0 ) /*0x100c2c4b*/
v4 = 2 << (v3 - 1); /*0x100c2c5a*/
else
v4 = 1; /*0x100c2c4d*/
return ((100 * (unsigned int)(unsigned __int16)(1000 * v4 * v2)) >> 16) /*0x100c2c96*/
+ 100
* (((1000 * (unsigned int)(unsigned __int16)(v4 * v2)) >> 16)
+ 1000 * ((v4 * ((unsigned int)(unsigned __int16)v2 + 0x10000)) >> 16));
}
else if ( (unsigned int)a1 < 0xD405E45F ) /*0x100c2bea*/
{
return 0; /*0x100c2c30*/
}
else
{
return dword_10406918[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)] /*0x100c2c28*/
* ((dword_104068F0[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)]
* ((unsigned int)(unsigned __int16)(a1 / 1200) + 0x10000)) >> 16)
/ dword_10406940[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)];
}
}
