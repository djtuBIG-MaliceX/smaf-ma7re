// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F9DF0
// address: 0x100f9df0
// end: 0x100f9e81
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F9DF0@<eax>(int a1@<edx>, int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
int v5; // edx

result = -2; /*0x100f9dff*/
if ( (unsigned __int8)a1 >= 4u || BYTE1(a1) >= 0xAu || BYTE1(a1) == 3 && (_BYTE)a1 != 0 ) /*0x100f9e12*/
return -2; /*0x100f9e12*/
v4 = (unsigned __int8)byte_10430958[4 * BYTE1(a1) + (unsigned __int8)a1]; /*0x100f9e14*/
if ( v4 == 255 ) /*0x100f9e22*/
return -2; /*0x100f9e22*/
if ( a1 == 1025 || a1 == 1792 ) /*0x100f9e32*/
{
v5 = *(_DWORD *)(dword_1099AE60 + 8); /*0x100f9e3a*/
if ( v5 != 34 && v5 != 35 ) /*0x100f9e45*/
return -2; /*0x100f9e47*/
}
else if ( a1 == 2048 && *(_DWORD *)(dword_1099AE60 + 8) != 35 ) /*0x100f9e60*/
{
return -2; /*0x100f9e60*/
}
if ( a2 == 6 ) /*0x100f9e67*/
{
*a3 = *((_DWORD *)dword_109B1E84 + 35 * v4); /*0x100f9e7b*/
return 0; /*0x100f9e7d*/
}
return result; /*0x100f9e4c*/
}
