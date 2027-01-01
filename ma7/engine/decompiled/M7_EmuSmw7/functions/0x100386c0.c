// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100386C0
// address: 0x100386c0
// end: 0x10038869
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100386C0@<eax>(int result@<eax>, int a2@<ecx>, unsigned __int8 a3)
{
unsigned int v3; // eax
unsigned __int8 *v4; // ecx
unsigned int v5; // eax
unsigned __int8 v6; // dl
int v7; // esi
unsigned __int8 *v8; // eax
unsigned __int8 *v9; // esi
int v10; // ebx
unsigned int v11; // eax
unsigned __int8 v12; // dl
int v13; // edi
unsigned __int8 *v14; // eax
unsigned int v15; // eax
unsigned __int8 v16; // dl
int v17; // edi
unsigned __int8 *v18; // eax

*(_BYTE *)(a2 + 2) = a3; /*0x100386cc*/
if ( result >= 0 ) /*0x100386cf*/
{
v3 = (unsigned __int8)byte_1032FF88[a3] + (unsigned __int8)byte_1032FF88[2 * *(unsigned __int8 *)(a2 + 103)]; /*0x100386eb*/
if ( v3 > 0xC0 ) /*0x100386f2*/
v3 = 192; /*0x100386f4*/
sub_101D9820(a1: 0, a2: (unsigned __int8)byte_1032FEC0[v3]); /*0x10038702*/
v5 = (unsigned __int8)byte_1032FF88[v4[2]] + (unsigned __int8)byte_1032FF88[2 * v4[375]]; /*0x10038721*/
if ( v5 > 0xC0 ) /*0x1003872b*/
v5 = 192; /*0x1003872d*/
v6 = v4[439]; /*0x10038732*/
v7 = (unsigned __int8)byte_1032FEC0[v5]; /*0x1003873b*/
if ( v6 < 0x88u ) /*0x10038742*/
{
v8 = &v4[20 * v6 + 28952]; /*0x1003874a*/
v4[439] = v6 + 1; /*0x10038753*/
*(_DWORD *)v8 = 36; /*0x10038759*/
*((_DWORD *)v8 + 1) = 0; /*0x1003875f*/
*((_DWORD *)v8 + 2) = 16; /*0x10038762*/
*((_DWORD *)v8 + 3) = v7; /*0x10038769*/
*((_DWORD *)v8 + 4) = 0; /*0x1003876c*/
}
v9 = v4 + 376; /*0x1003877d*/
v10 = -375 - (_DWORD)v4; /*0x10038787*/
do /*0x1003885e*/
{
v11 = (unsigned __int8)byte_1032FF88[v4[2]] + (unsigned __int8)byte_1032FF88[2 * *(v9 - 272)]; /*0x100387aa*/
if ( v11 > 0xC0 ) /*0x100387b1*/
v11 = 192; /*0x100387b3*/
v12 = v4[439]; /*0x100387b8*/
v13 = (unsigned __int8)byte_1032FEC0[v11]; /*0x100387c1*/
if ( v12 < 0x88u ) /*0x100387c8*/
{
v4[439] = v12 + 1; /*0x100387cf*/
v14 = &v4[20 * v12 + 28952]; /*0x100387d8*/
*(_DWORD *)v14 = 4; /*0x100387e2*/
*((_DWORD *)v14 + 1) = 0; /*0x100387e8*/
*((_DWORD *)v14 + 2) = &v9[v10]; /*0x100387eb*/
*((_DWORD *)v14 + 3) = v13; /*0x100387ee*/
*((_DWORD *)v14 + 4) = 0; /*0x100387f1*/
}
v15 = (unsigned __int8)byte_1032FF88[v4[2]] + (unsigned __int8)byte_1032FF88[2 * *v9]; /*0x1003880a*/
if ( v15 > 0xC0 ) /*0x10038811*/
v15 = 192; /*0x10038813*/
v16 = v4[439]; /*0x10038818*/
v17 = (unsigned __int8)byte_1032FEC0[v15]; /*0x10038821*/
if ( v16 < 0x88u ) /*0x10038828*/
{
v4[439] = v16 + 1; /*0x1003882f*/
v18 = &v4[20 * v16 + 28952]; /*0x1003883c*/
*(_DWORD *)v18 = 36; /*0x10038845*/
*((_DWORD *)v18 + 1) = 0; /*0x1003884b*/
*((_DWORD *)v18 + 2) = &v9[-359 - (_DWORD)v4]; /*0x1003884e*/
*((_DWORD *)v18 + 3) = v17; /*0x10038851*/
*((_DWORD *)v18 + 4) = 0; /*0x10038854*/
}
++v9; /*0x10038857*/
result = (int)&v9[v10]; /*0x10038858*/
}
while ( (unsigned int)&v9[v10] < 0x10 ); /*0x1003885e*/
}
return result; /*0x10038866*/
}
