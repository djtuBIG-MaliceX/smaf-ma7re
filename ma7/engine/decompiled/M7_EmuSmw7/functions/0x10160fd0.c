// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10160FD0
// address: 0x10160fd0
// end: 0x10161061
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10160FD0@<eax>(int a1@<edx>, int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
int v5; // edx

result = -2; /*0x10160fdf*/
if ( (unsigned __int8)a1 >= 4u || BYTE1(a1) >= 0xAu || BYTE1(a1) == 3 && (_BYTE)a1 != 0 ) /*0x10160ff2*/
return -2; /*0x10160ff2*/
v4 = (unsigned __int8)byte_104FD520[4 * BYTE1(a1) + (unsigned __int8)a1]; /*0x10160ff4*/
if ( v4 == 255 ) /*0x10161002*/
return -2; /*0x10161002*/
if ( a1 == 1025 || a1 == 1792 ) /*0x10161012*/
{
v5 = *(_DWORD *)(dword_109DB0C8 + 8); /*0x1016101a*/
if ( v5 != 34 && v5 != 35 ) /*0x10161025*/
return -2; /*0x10161027*/
}
else if ( a1 == 2048 && *(_DWORD *)(dword_109DB0C8 + 8) != 35 ) /*0x10161040*/
{
return -2; /*0x10161040*/
}
if ( a2 == 6 ) /*0x10161047*/
{
*a3 = *((_DWORD *)dword_109F20EC + 35 * v4); /*0x1016105b*/
return 0; /*0x1016105d*/
}
return result; /*0x1016102c*/
}
