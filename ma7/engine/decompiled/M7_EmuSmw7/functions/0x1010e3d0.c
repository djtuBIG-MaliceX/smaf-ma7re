// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010E3D0
// address: 0x1010e3d0
// end: 0x1010e47e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010E3D0@<eax>(int a1@<edi>, int a2)
{
char v2; // al
unsigned __int8 v3; // cl
unsigned int v4; // edx
int v5; // ecx
unsigned int *v6; // esi
int result; // eax
char v8; // [esp+0h] [ebp-4h]

v2 = *(_BYTE *)(a1 + 12); /*0x1010e3d1*/
v8 = v2; /*0x1010e3d6*/
if ( v2 == 5 ) /*0x1010e3d9*/
{
v3 = 6; /*0x1010e3db*/
v4 = 20; /*0x1010e3dd*/
}
else
{
v3 = 7; /*0x1010e3e4*/
v4 = 36; /*0x1010e3e6*/
}
v5 = 9 * v3; /*0x1010e3ee*/
v6 = (unsigned int *)(a1 + 8 * v5 + 48); /*0x1010e3f2*/
if ( *v6 == 0 ) /*0x1010e3f9*/
return -22; /*0x1010e402*/
if ( *(_DWORD *)(a1 + 8 * v5 + 52) <= v4 ) /*0x1010e406*/
return -20; /*0x1010e40f*/
result = sub_1010D080(a1: v2, a2: v6); /*0x1010e410*/
if ( result == 0 ) /*0x1010e417*/
{
*(_DWORD *)(a1 + 3052) = v6[6]; /*0x1010e41c*/
*(_DWORD *)(a1 + 992) = v6[7]; /*0x1010e425*/
*(_DWORD *)(a1 + 996) = v6[7]; /*0x1010e433*/
*(_DWORD *)(a1 + 1000) = 0; /*0x1010e439*/
*(_BYTE *)(a1 + 28) = 0; /*0x1010e443*/
if ( a2 == 2 ) /*0x1010e447*/
{
v6[12] = v6[17] - v6[16]; /*0x1010e44f*/
}
else
{
result = sub_1010D970(a1, a2: v8); /*0x1010e45b*/
if ( result != 0 ) /*0x1010e465*/
return result; /*0x1010e465*/
}
*(_DWORD *)(a1 + 16) = v6[12]; /*0x1010e46a*/
*(_DWORD *)(a1 + 20) = v6[16]; /*0x1010e470*/
*(_DWORD *)(a1 + 24) = v6[13]; /*0x1010e476*/
return 0; /*0x1010e479*/
}
return result; /*0x1010e402*/
}
