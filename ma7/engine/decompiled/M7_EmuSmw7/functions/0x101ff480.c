// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF480
// address: 0x101ff480
// end: 0x101ff595
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_101FF480(char a1@<al>)
{
unsigned int v1; // ebx
int v2; // esi
unsigned int v3; // ecx
int v4; // ebp
char v5; // dl
unsigned int v6; // edi
int v7; // eax
unsigned int v8; // ebp
unsigned int v9; // eax
unsigned int v10; // eax
unsigned int v11; // edx

v1 = a1 & 3; /*0x101ff48b*/
v2 = dword_10A6C2F0 + 112 * v1; /*0x101ff493*/
v3 = *(_DWORD *)(v2 + 20); /*0x101ff495*/
if ( v3 != 0 && (v4 = *(_DWORD *)(v2 + 52)) != 0 ) /*0x101ff4a8*/
{
++*(_DWORD *)(v2 + 40); /*0x101ff4ae*/
v5 = *(_BYTE *)(v2 + 58); /*0x101ff4b1*/
if ( (v5 & 0x40) != 0 ) /*0x101ff4b7*/
{
v6 = 1024; /*0x101ff4c5*/
v7 = 8; /*0x101ff4ca*/
}
else
{
v6 = 512; /*0x101ff4b9*/
v7 = 4; /*0x101ff4be*/
}
if ( (v5 & 0x10) != 0 ) /*0x101ff4d2*/
{
v8 = sub_101FD8F0(a1: v1, a2: v6, a3: v7); /*0x101ff4dc*/
if ( v8 >= v6 ) /*0x101ff4e3*/
{
v9 = v8 + *(_DWORD *)(v2 + 52); /*0x101ff512*/
*(_DWORD *)(v2 + 20) -= v8; /*0x101ff515*/
*(_DWORD *)(v2 + 52) = v9; /*0x101ff518*/
}
else
{
sub_101CDAD0(); /*0x101ff4f0*/
*(_DWORD *)(v2 + 44) = v6 + v8; /*0x101ff4fd*/
*(_DWORD *)(v2 + 20) = 0; /*0x101ff500*/
*(_DWORD *)(v2 + 52) = 0; /*0x101ff503*/
}
}
else if ( v3 <= v6 ) /*0x101ff521*/
{
sub_101CDAD0(); /*0x101ff54f*/
sub_101CD310(a1: v1, a2: *(_DWORD *)(v2 + 52), a3: *(_DWORD *)(v2 + 20)); /*0x101ff55d*/
v11 = v6 + *(_DWORD *)(v2 + 20); /*0x101ff568*/
*(_DWORD *)(v2 + 20) = 0; /*0x101ff56b*/
*(_DWORD *)(v2 + 52) = 0; /*0x101ff56e*/
*(_DWORD *)(v2 + 44) = v11; /*0x101ff571*/
}
else
{
sub_101CD310(a1: v1, a2: v4, a3: v6); /*0x101ff526*/
v10 = v6 + *(_DWORD *)(v2 + 52); /*0x101ff536*/
*(_DWORD *)(v2 + 20) -= v6; /*0x101ff539*/
*(_DWORD *)(v2 + 52) = v10; /*0x101ff53c*/
}
}
else
{
sub_101CDAD0(); /*0x101ff582*/
*(_DWORD *)(v2 + 20) = 0; /*0x101ff58a*/
*(_DWORD *)(v2 + 52) = 0; /*0x101ff58d*/
}
}
