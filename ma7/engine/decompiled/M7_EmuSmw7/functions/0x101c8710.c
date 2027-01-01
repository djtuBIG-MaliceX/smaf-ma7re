// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C8710
// address: 0x101c8710
// end: 0x101c87a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C8710@<eax>(int a1@<edx>, int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
int v5; // edx

result = -2; /*0x101c871f*/
if ( (unsigned __int8)a1 >= 4u || BYTE1(a1) >= 0xAu || BYTE1(a1) == 3 && (_BYTE)a1 != 0 ) /*0x101c8732*/
return -2; /*0x101c8732*/
v4 = (unsigned __int8)byte_105CA0E8[4 * BYTE1(a1) + (unsigned __int8)a1]; /*0x101c8734*/
if ( v4 == 255 ) /*0x101c8742*/
return -2; /*0x101c8742*/
if ( a1 == 1025 || a1 == 1792 ) /*0x101c8752*/
{
v5 = *(_DWORD *)(dword_10A1B330 + 8); /*0x101c875a*/
if ( v5 != 34 && v5 != 35 ) /*0x101c8765*/
return -2; /*0x101c8767*/
}
else if ( a1 == 2048 && *(_DWORD *)(dword_10A1B330 + 8) != 35 ) /*0x101c8780*/
{
return -2; /*0x101c8780*/
}
if ( a2 == 6 ) /*0x101c8787*/
{
*a3 = *((_DWORD *)dword_10A4C4E4 + 35 * v4); /*0x101c879b*/
return 0; /*0x101c879d*/
}
return result; /*0x101c876c*/
}
