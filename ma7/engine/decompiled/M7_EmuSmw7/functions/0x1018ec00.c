// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018EC00
// address: 0x1018ec00
// end: 0x1018ed15
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_1018EC00(char a1@<al>)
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

v1 = a1 & 3; /*0x1018ec0b*/
v2 = dword_10A119D0 + 112 * v1; /*0x1018ec13*/
v3 = *(_DWORD *)(v2 + 20); /*0x1018ec15*/
if ( v3 != 0 && (v4 = *(_DWORD *)(v2 + 52)) != 0 ) /*0x1018ec28*/
{
++*(_DWORD *)(v2 + 40); /*0x1018ec2e*/
v5 = *(_BYTE *)(v2 + 58); /*0x1018ec31*/
if ( (v5 & 0x40) != 0 ) /*0x1018ec37*/
{
v6 = 1024; /*0x1018ec45*/
v7 = 8; /*0x1018ec4a*/
}
else
{
v6 = 512; /*0x1018ec39*/
v7 = 4; /*0x1018ec3e*/
}
if ( (v5 & 0x10) != 0 ) /*0x1018ec52*/
{
v8 = sub_1018D2A0(a1: v1, a2: v6, a3: v7); /*0x1018ec5c*/
if ( v8 >= v6 ) /*0x1018ec63*/
{
v9 = v8 + *(_DWORD *)(v2 + 52); /*0x1018ec92*/
*(_DWORD *)(v2 + 20) -= v8; /*0x1018ec95*/
*(_DWORD *)(v2 + 52) = v9; /*0x1018ec98*/
}
else
{
sub_10166280(); /*0x1018ec70*/
*(_DWORD *)(v2 + 44) = v6 + v8; /*0x1018ec7d*/
*(_DWORD *)(v2 + 20) = 0; /*0x1018ec80*/
*(_DWORD *)(v2 + 52) = 0; /*0x1018ec83*/
}
}
else if ( v3 <= v6 ) /*0x1018eca1*/
{
sub_10166280(); /*0x1018eccf*/
sub_10165AB0(a1: v1, a2: *(_DWORD *)(v2 + 52), a3: *(_DWORD *)(v2 + 20)); /*0x1018ecdd*/
v11 = v6 + *(_DWORD *)(v2 + 20); /*0x1018ece8*/
*(_DWORD *)(v2 + 20) = 0; /*0x1018eceb*/
*(_DWORD *)(v2 + 52) = 0; /*0x1018ecee*/
*(_DWORD *)(v2 + 44) = v11; /*0x1018ecf1*/
}
else
{
sub_10165AB0(a1: v1, a2: v4, a3: v6); /*0x1018eca6*/
v10 = v6 + *(_DWORD *)(v2 + 52); /*0x1018ecb6*/
*(_DWORD *)(v2 + 20) -= v6; /*0x1018ecb9*/
*(_DWORD *)(v2 + 52) = v10; /*0x1018ecbc*/
}
}
else
{
sub_10166280(); /*0x1018ed02*/
*(_DWORD *)(v2 + 20) = 0; /*0x1018ed0a*/
*(_DWORD *)(v2 + 52) = 0; /*0x1018ed0d*/
}
}
