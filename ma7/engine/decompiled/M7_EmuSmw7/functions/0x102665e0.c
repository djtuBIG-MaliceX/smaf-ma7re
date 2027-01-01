// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102665E0
// address: 0x102665e0
// end: 0x10266699
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_102665E0(int a1)
{
int v2; // eax
unsigned int v3; // ecx
int v4; // edx

if ( a1 >= 0 ) /*0x102665e2*/
{
v2 = a1 / 1200; /*0x10266642*/
v3 = (unsigned int)(a1 / 1200) >> 16; /*0x10266646*/
if ( v3 != 0 ) /*0x1026664b*/
v4 = 2 << (v3 - 1); /*0x1026665a*/
else
v4 = 1; /*0x1026664d*/
return ((100 * (unsigned int)(unsigned __int16)(1000 * v4 * v2)) >> 16) /*0x10266696*/
+ 100
* (((1000 * (unsigned int)(unsigned __int16)(v4 * v2)) >> 16)
+ 1000 * ((v4 * ((unsigned int)(unsigned __int16)v2 + 0x10000)) >> 16));
}
else if ( (unsigned int)a1 < 0xD405E45F ) /*0x102665ea*/
{
return 0; /*0x10266630*/
}
else
{
return dword_10736CA8[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)] /*0x10266628*/
* ((dword_10736C80[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)]
* ((unsigned int)(unsigned __int16)(a1 / 1200) + 0x10000)) >> 16)
/ dword_10736CD0[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)];
}
}
