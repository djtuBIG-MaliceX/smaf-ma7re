// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102383D0
// address: 0x102383d0
// end: 0x10238461
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102383D0@<eax>(int a1@<edx>, int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
int v5; // edx

result = -2; /*0x102383df*/
if ( (unsigned __int8)a1 >= 4u || BYTE1(a1) >= 0xAu || BYTE1(a1) == 3 && (_BYTE)a1 != 0 ) /*0x102383f2*/
return -2; /*0x102383f2*/
v4 = (unsigned __int8)byte_10698120[4 * BYTE1(a1) + (unsigned __int8)a1]; /*0x102383f4*/
if ( v4 == 255 ) /*0x10238402*/
return -2; /*0x10238402*/
if ( a1 == 1025 || a1 == 1792 ) /*0x10238412*/
{
v5 = *(_DWORD *)(dword_10A75C50 + 8); /*0x1023841a*/
if ( v5 != 34 && v5 != 35 ) /*0x10238425*/
return -2; /*0x10238427*/
}
else if ( a1 == 2048 && *(_DWORD *)(dword_10A75C50 + 8) != 35 ) /*0x10238440*/
{
return -2; /*0x10238440*/
}
if ( a2 == 6 ) /*0x10238447*/
{
*a3 = *((_DWORD *)dword_10A8CC74 + 35 * v4); /*0x1023845b*/
return 0; /*0x1023845d*/
}
return result; /*0x1023842c*/
}
