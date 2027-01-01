// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C14A0
// address: 0x101c14a0
// end: 0x101c15bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C14A0(int a1, unsigned int a2, unsigned int a3, int a4)
{
unsigned int v4; // ecx
int v6; // eax
int v7; // edi
int *v8; // esi
int v9; // ebx
int v10; // edx
unsigned int v11; // ebx
int v12; // ebx
int v13; // ecx
int v14; // eax

if ( a2 >= 0x80 ) /*0x101c14ab*/
{
if ( a2 - 128 >= 0x10 || a3 >= 0x80 ) /*0x101c14d6*/
return -2; /*0x101c14d6*/
v4 = a3; /*0x101c14d8*/
}
else
{
if ( a2 >= 0x10 ) /*0x101c14b0*/
return -2; /*0x101c14b0*/
v4 = a3; /*0x101c14b2*/
if ( a3 >= 0x80 ) /*0x101c14bc*/
return -2; /*0x101c14c4*/
}
v6 = *(unsigned __int8 *)(a1 + 1); /*0x101c14e1*/
v7 = (unsigned __int8)*(_DWORD *)a1; /*0x101c14e5*/
if ( *(_BYTE *)(a1 + 1) != 0 && v6 != 1 ) /*0x101c14f2*/
return -2; /*0x101c14f5*/
v8 = (int *)(dword_10A4C4E0 + 552 * (unsigned __int8)byte_105CA0E8[4 * v6 + v7]); /*0x101c1512*/
if ( a2 >= 0x80 ) /*0x101c151b*/
{
v12 = sub_101F49D0(a1: v7, a2: a2 - 128, a3: v4); /*0x101c1573*/
if ( (v12 & 0x8000) == 0 ) /*0x101c157a*/
{
v11 = 0; /*0x101c1596*/
}
else
{
v13 = a4 + v8[1]; /*0x101c1587*/
*v8 -= a4; /*0x101c1589*/
v8[1] = v13; /*0x101c158b*/
v11 = v12 & 0xFFFF7FFF; /*0x101c158e*/
}
sub_101F49A0(a1: v7, a2: a2 - 128, a3, a4: 0); /*0x101c15a1*/
}
else
{
v9 = sub_101F4970(a1: v7, a2, a3: v4); /*0x101c1524*/
if ( (v9 & 0x8000) == 0 ) /*0x101c152b*/
{
v11 = 0; /*0x101c1559*/
}
else
{
v10 = *v8; /*0x101c1534*/
v8[1] += a4; /*0x101c1538*/
*v8 = v10 - a4; /*0x101c1546*/
v11 = v9 & 0xFFFF7FFF; /*0x101c1548*/
}
sub_101F4940(a1: v7, a2, a3, a4: 0); /*0x101c154e*/
}
v14 = v8[2]; /*0x101c15a6*/
if ( v11 + 1 == v14 ) /*0x101c15af*/
v8[2] = v14 - 1; /*0x101c15b2*/
return 0; /*0x101c14c3*/
}
