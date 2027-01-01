// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127A50
// address: 0x10127a50
// end: 0x10127b65
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10127A50(char a1@<al>)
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

v1 = a1 & 3; /*0x10127a5b*/
v2 = dword_109D1768 + 112 * v1; /*0x10127a63*/
v3 = *(_DWORD *)(v2 + 20); /*0x10127a65*/
if ( v3 != 0 && (v4 = *(_DWORD *)(v2 + 52)) != 0 ) /*0x10127a78*/
{
++*(_DWORD *)(v2 + 40); /*0x10127a7e*/
v5 = *(_BYTE *)(v2 + 58); /*0x10127a81*/
if ( (v5 & 0x40) != 0 ) /*0x10127a87*/
{
v6 = 1024; /*0x10127a95*/
v7 = 8; /*0x10127a9a*/
}
else
{
v6 = 512; /*0x10127a89*/
v7 = 4; /*0x10127a8e*/
}
if ( (v5 & 0x10) != 0 ) /*0x10127aa2*/
{
v8 = sub_10125FA0(a1: v1, a2: v6, a3: v7); /*0x10127aac*/
if ( v8 >= v6 ) /*0x10127ab3*/
{
v9 = v8 + *(_DWORD *)(v2 + 52); /*0x10127ae2*/
*(_DWORD *)(v2 + 20) -= v8; /*0x10127ae5*/
*(_DWORD *)(v2 + 52) = v9; /*0x10127ae8*/
}
else
{
sub_100FF210(); /*0x10127ac0*/
*(_DWORD *)(v2 + 44) = v6 + v8; /*0x10127acd*/
*(_DWORD *)(v2 + 20) = 0; /*0x10127ad0*/
*(_DWORD *)(v2 + 52) = 0; /*0x10127ad3*/
}
}
else if ( v3 <= v6 ) /*0x10127af1*/
{
sub_100FF210(); /*0x10127b1f*/
sub_100FE9E0(a1: v1, a2: *(_DWORD *)(v2 + 52), a3: *(_DWORD *)(v2 + 20)); /*0x10127b2d*/
v11 = v6 + *(_DWORD *)(v2 + 20); /*0x10127b38*/
*(_DWORD *)(v2 + 20) = 0; /*0x10127b3b*/
*(_DWORD *)(v2 + 52) = 0; /*0x10127b3e*/
*(_DWORD *)(v2 + 44) = v11; /*0x10127b41*/
}
else
{
sub_100FE9E0(a1: v1, a2: v4, a3: v6); /*0x10127af6*/
v10 = v6 + *(_DWORD *)(v2 + 52); /*0x10127b06*/
*(_DWORD *)(v2 + 20) -= v6; /*0x10127b09*/
*(_DWORD *)(v2 + 52) = v10; /*0x10127b0c*/
}
}
else
{
sub_100FF210(); /*0x10127b52*/
*(_DWORD *)(v2 + 20) = 0; /*0x10127b5a*/
*(_DWORD *)(v2 + 52) = 0; /*0x10127b5d*/
}
}
