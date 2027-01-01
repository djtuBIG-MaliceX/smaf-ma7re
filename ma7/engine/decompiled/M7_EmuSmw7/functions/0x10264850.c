// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264850
// address: 0x10264850
// end: 0x10264965
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10264850(char a1@<al>)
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

v1 = a1 & 3; /*0x1026485b*/
v2 = dword_10AAC4A8 + 112 * v1; /*0x10264863*/
v3 = *(_DWORD *)(v2 + 20); /*0x10264865*/
if ( v3 != 0 && (v4 = *(_DWORD *)(v2 + 52)) != 0 ) /*0x10264878*/
{
++*(_DWORD *)(v2 + 40); /*0x1026487e*/
v5 = *(_BYTE *)(v2 + 58); /*0x10264881*/
if ( (v5 & 0x40) != 0 ) /*0x10264887*/
{
v6 = 1024; /*0x10264895*/
v7 = 8; /*0x1026489a*/
}
else
{
v6 = 512; /*0x10264889*/
v7 = 4; /*0x1026488e*/
}
if ( (v5 & 0x10) != 0 ) /*0x102648a2*/
{
v8 = sub_10262DA0(a1: v1, a2: v6, a3: v7); /*0x102648ac*/
if ( v8 >= v6 ) /*0x102648b3*/
{
v9 = v8 + *(_DWORD *)(v2 + 52); /*0x102648e2*/
*(_DWORD *)(v2 + 20) -= v8; /*0x102648e5*/
*(_DWORD *)(v2 + 52) = v9; /*0x102648e8*/
}
else
{
sub_1023CAF0(); /*0x102648c0*/
*(_DWORD *)(v2 + 44) = v6 + v8; /*0x102648cd*/
*(_DWORD *)(v2 + 20) = 0; /*0x102648d0*/
*(_DWORD *)(v2 + 52) = 0; /*0x102648d3*/
}
}
else if ( v3 <= v6 ) /*0x102648f1*/
{
sub_1023CAF0(); /*0x1026491f*/
sub_1023C340(a1: v1, a2: *(_DWORD *)(v2 + 52), a3: *(_DWORD *)(v2 + 20)); /*0x1026492d*/
v11 = v6 + *(_DWORD *)(v2 + 20); /*0x10264938*/
*(_DWORD *)(v2 + 20) = 0; /*0x1026493b*/
*(_DWORD *)(v2 + 52) = 0; /*0x1026493e*/
*(_DWORD *)(v2 + 44) = v11; /*0x10264941*/
}
else
{
sub_1023C340(a1: v1, a2: v4, a3: v6); /*0x102648f6*/
v10 = v6 + *(_DWORD *)(v2 + 52); /*0x10264906*/
*(_DWORD *)(v2 + 20) -= v6; /*0x10264909*/
*(_DWORD *)(v2 + 52) = v10; /*0x1026490c*/
}
}
else
{
sub_1023CAF0(); /*0x10264952*/
*(_DWORD *)(v2 + 20) = 0; /*0x1026495a*/
*(_DWORD *)(v2 + 52) = 0; /*0x1026495d*/
}
}
