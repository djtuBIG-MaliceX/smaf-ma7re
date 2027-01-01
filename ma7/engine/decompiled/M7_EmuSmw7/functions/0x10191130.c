// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191130
// address: 0x10191130
// end: 0x101911e9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10191130(int a1)
{
int v2; // eax
unsigned int v3; // ecx
int v4; // edx

if ( a1 >= 0 ) /*0x10191132*/
{
v2 = a1 / 1200; /*0x10191192*/
v3 = (unsigned int)(a1 / 1200) >> 16; /*0x10191196*/
if ( v3 != 0 ) /*0x1019119b*/
v4 = 2 << (v3 - 1); /*0x101911aa*/
else
v4 = 1; /*0x1019119d*/
return ((100 * (unsigned int)(unsigned __int16)(1000 * v4 * v2)) >> 16) /*0x101911e6*/
+ 100
* (((1000 * (unsigned int)(unsigned __int16)(v4 * v2)) >> 16)
+ 1000 * ((v4 * ((unsigned int)(unsigned __int16)v2 + 0x10000)) >> 16));
}
else if ( (unsigned int)a1 < 0xD405E45F ) /*0x1019113a*/
{
return 0; /*0x10191180*/
}
else
{
return dword_105A00A8[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)] /*0x10191178*/
* ((dword_105A0080[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)]
* ((unsigned int)(unsigned __int16)(a1 / 1200) + 0x10000)) >> 16)
/ dword_105A00D0[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)];
}
}
