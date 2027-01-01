// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C06A0
// address: 0x100c06a0
// end: 0x100c07b5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100C06A0(char a1@<al>)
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

v1 = a1 & 3; /*0x100c06ab*/
v2 = dword_10991500 + 112 * v1; /*0x100c06b3*/
v3 = *(_DWORD *)(v2 + 20); /*0x100c06b5*/
if ( v3 != 0 && (v4 = *(_DWORD *)(v2 + 52)) != 0 ) /*0x100c06c8*/
{
++*(_DWORD *)(v2 + 40); /*0x100c06ce*/
v5 = *(_BYTE *)(v2 + 58); /*0x100c06d1*/
if ( (v5 & 0x40) != 0 ) /*0x100c06d7*/
{
v6 = 1024; /*0x100c06e5*/
v7 = 8; /*0x100c06ea*/
}
else
{
v6 = 512; /*0x100c06d9*/
v7 = 4; /*0x100c06de*/
}
if ( (v5 & 0x10) != 0 ) /*0x100c06f2*/
{
v8 = sub_100BEBF0(a1: v1, a2: v6, a3: v7); /*0x100c06fc*/
if ( v8 >= v6 ) /*0x100c0703*/
{
v9 = v8 + *(_DWORD *)(v2 + 52); /*0x100c0732*/
*(_DWORD *)(v2 + 20) -= v8; /*0x100c0735*/
*(_DWORD *)(v2 + 52) = v9; /*0x100c0738*/
}
else
{
sub_10097EF0(a1: 1 << v1, a2: 0); /*0x100c0710*/
*(_DWORD *)(v2 + 44) = v6 + v8; /*0x100c071d*/
*(_DWORD *)(v2 + 20) = 0; /*0x100c0720*/
*(_DWORD *)(v2 + 52) = 0; /*0x100c0723*/
}
}
else if ( v3 <= v6 ) /*0x100c0741*/
{
sub_10097EF0(a1: 1 << v1, a2: 0); /*0x100c076f*/
sub_10097740(a1: v1, a2: *(_DWORD *)(v2 + 52), a3: *(_DWORD *)(v2 + 20)); /*0x100c077d*/
v11 = v6 + *(_DWORD *)(v2 + 20); /*0x100c0788*/
*(_DWORD *)(v2 + 20) = 0; /*0x100c078b*/
*(_DWORD *)(v2 + 52) = 0; /*0x100c078e*/
*(_DWORD *)(v2 + 44) = v11; /*0x100c0791*/
}
else
{
sub_10097740(a1: v1, a2: v4, a3: v6); /*0x100c0746*/
v10 = v6 + *(_DWORD *)(v2 + 52); /*0x100c0756*/
*(_DWORD *)(v2 + 20) -= v6; /*0x100c0759*/
*(_DWORD *)(v2 + 52) = v10; /*0x100c075c*/
}
}
else
{
sub_10097EF0(a1: 1 << v1, a2: 0); /*0x100c07a2*/
*(_DWORD *)(v2 + 20) = 0; /*0x100c07aa*/
*(_DWORD *)(v2 + 52) = 0; /*0x100c07ad*/
}
}
