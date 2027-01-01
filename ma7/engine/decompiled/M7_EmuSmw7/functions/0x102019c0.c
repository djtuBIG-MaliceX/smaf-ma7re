// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102019C0
// address: 0x102019c0
// end: 0x10201a79
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_102019C0(int a1)
{
int v2; // eax
unsigned int v3; // ecx
int v4; // edx

if ( a1 >= 0 ) /*0x102019c2*/
{
v2 = a1 / 1200; /*0x10201a22*/
v3 = (unsigned int)(a1 / 1200) >> 16; /*0x10201a26*/
if ( v3 != 0 ) /*0x10201a2b*/
v4 = 2 << (v3 - 1); /*0x10201a3a*/
else
v4 = 1; /*0x10201a2d*/
return ((100 * (unsigned int)(unsigned __int16)(1000 * v4 * v2)) >> 16) /*0x10201a76*/
+ 100
* (((1000 * (unsigned int)(unsigned __int16)(v4 * v2)) >> 16)
+ 1000 * ((v4 * ((unsigned int)(unsigned __int16)v2 + 0x10000)) >> 16));
}
else if ( (unsigned int)a1 < 0xD405E45F ) /*0x102019ca*/
{
return 0; /*0x10201a10*/
}
else
{
return dword_1066E0E0[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)] /*0x10201a08*/
* ((dword_1066E0B8[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)]
* ((unsigned int)(unsigned __int16)(a1 / 1200) + 0x10000)) >> 16)
/ dword_1066E108[0xFFFF - ((unsigned int)(a1 / 1200) >> 16)];
}
}
