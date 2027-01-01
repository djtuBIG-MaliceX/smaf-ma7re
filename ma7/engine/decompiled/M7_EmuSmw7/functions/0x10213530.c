// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213530
// address: 0x10213530
// end: 0x102136e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10213530(_BYTE *a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
unsigned __int16 v6; // ax
int v7; // ebx
int v8; // ebp

if ( a2 <= 8 || a2 < a3[2] || a2 < a3[3] || a4 > a3[8] || a3[5] == 0 ) /*0x10213569*/
return -2; /*0x102136d9*/
dword_10A753A4 = (int)a1; /*0x10213573*/
dword_10A753A0 = a2; /*0x10213579*/
dword_10A753A8 = a3[2]; /*0x10213582*/
dword_10A753AC = a3[3]; /*0x1021358a*/
dword_10A753B0 = a3[4]; /*0x10213592*/
dword_10A753B4 = a3[5]; /*0x1021359a*/
dword_10A753B8 = a3[6]; /*0x102135a2*/
dword_10A753BC = a3[7]; /*0x102135aa*/
dword_10A753C0 = a3[8]; /*0x102135b2*/
dword_10A753C4 = 0; /*0x102135b7*/
dword_10A753C8 = a3[1]; /*0x102135c0*/
HIBYTE(v6) = *a1; /*0x102135c7*/
v7 = (unsigned __int8)a1[2]; /*0x102135ca*/
dword_10A75398 = (int)&dword_10A753A0; /*0x102135cf*/
LOBYTE(v6) = a1[1]; /*0x102135d9*/
v8 = (unsigned __int8)a1[3] | ((v7 | (v6 << 8)) << 8); /*0x102135ee*/
HIBYTE(v6) = a1[4]; /*0x102135f2*/
LOBYTE(v6) = a1[5]; /*0x102135f5*/
if ( ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8)) == 0x66747970 ) /*0x1021360b*/
{
dword_10A753A4 = (int)&a1[v8]; /*0x1021361d*/
dword_10A753CC = 0; /*0x1021362b*/
dword_10A753D0 = 0; /*0x10213631*/
dword_10A753D4 = 0; /*0x10213637*/
dword_10A753D8 = 0; /*0x1021363d*/
dword_10A753DC = 0; /*0x10213643*/
dword_10A753E0 = 0; /*0x10213649*/
dword_10A753E4 = 0; /*0x1021364f*/
dword_10A753E8 = 0; /*0x10213655*/
dword_10A753EC = 0; /*0x1021365b*/
dword_10A753F0 = 0; /*0x10213661*/
dword_10A753F4 = 0; /*0x10213667*/
dword_10A753F8 = 0; /*0x1021366d*/
dword_10A753FC = 0; /*0x10213673*/
dword_10A75400 = 0; /*0x10213679*/
dword_10A75404 = 0; /*0x1021367f*/
dword_10A753A0 = a2 - v8; /*0x10213685*/
return sub_10213030(a1: a4, a2: a5, a3: a6); /*0x1021368b*/
}
else if ( v8 == 1094994246 ) /*0x1021369e*/
{
return -4; /*0x102136a3*/
}
else
{
dword_10A753A4 = (int)&a1[a3[2]]; /*0x102136b3*/
dword_10A753A0 = a3[3]; /*0x102136c5*/
return sub_10213200(a1: a4, a2: a5, a3: a6); /*0x102136cb*/
}
}
