// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101009D0
// address: 0x101009d0
// end: 0x10100b11
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101009D0@<eax>(_DWORD *a1@<edi>, int a2)
{
_DWORD *v2; // ecx
int result; // eax
unsigned __int8 *v4; // esi
unsigned __int16 v5; // dx
int v6; // ebx
_BYTE *v7; // esi
unsigned int v8; // ebp
unsigned __int16 v9; // cx
int v10; // ecx
_BYTE *v11; // eax
int v12; // ebx
_BYTE *v13; // esi
unsigned __int16 v14; // cx
int v15; // ecx
int v16; // ecx

v2 = a1 + 647; /*0x101009d7*/
result = 0; /*0x101009dd*/
if ( a1[647] != 0 ) /*0x101009e4*/
{
a1[651] = 0; /*0x101009ef*/
a1[652] = 0; /*0x101009f5*/
a1[653] = 0; /*0x101009fb*/
a1[648] = 0; /*0x10100a01*/
a1[649] = -1; /*0x10100a07*/
a1[2] = 0; /*0x10100a11*/
v4 = (unsigned __int8 *)a1[a2 + 654]; /*0x10100a14*/
if ( v4 != nullptr ) /*0x10100a1d*/
{
HIBYTE(v5) = v4[3]; /*0x10100a25*/
v6 = v4[1]; /*0x10100a29*/
v7 = v4 + 8; /*0x10100a2e*/
LOBYTE(v5) = *(v7 - 6); /*0x10100a31*/
v8 = (unsigned __int8)*(v7 - 8) | ((v6 | (v5 << 8)) << 8); /*0x10100a42*/
if ( v8 >= 8 ) /*0x10100a47*/
{
do /*0x10100afe*/
{
HIBYTE(v9) = *v7; /*0x10100a5a*/
LOBYTE(v9) = v7[1]; /*0x10100a61*/
v10 = (unsigned __int8)v7[3] | (((unsigned __int8)v7[2] | (v9 << 8)) << 8); /*0x10100a6f*/
v11 = v7 + 4; /*0x10100a7e*/
v12 = (unsigned __int8)v7[4] | (((unsigned __int8)v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x10100a84*/
v13 = v7 + 8; /*0x10100a86*/
if ( v10 == 1279873876 ) /*0x10100a8f*/
{
HIBYTE(v14) = *v13; /*0x10100aac*/
LOBYTE(v14) = v13[1]; /*0x10100aae*/
v15 = ((unsigned __int8)v13[3] | (((unsigned __int8)v13[2] | (v14 << 8)) << 8)) - 1818325554; /*0x10100abf*/
if ( v15 != 0 ) /*0x10100ac5*/
{
v16 = v15 - 66; /*0x10100ac7*/
if ( v16 != 0 ) /*0x10100aca*/
{
if ( v16 == 1111290 ) /*0x10100ad2*/
a1[651] = v11; /*0x10100ad4*/
}
else
{
a1[652] = v11; /*0x10100adc*/
}
}
else
{
a1[653] = v11; /*0x10100ae4*/
}
}
else if ( v10 == 1768846184 ) /*0x10100a97*/
{
sub_1023E440(a1: 1768846184, a2: a1 + 647); /*0x10100a9f*/
}
v7 = &v13[v12]; /*0x10100aea*/
if ( (v12 & 1) != 0 ) /*0x10100aef*/
++v7; /*0x10100af1*/
v8 += -8 - v12; /*0x10100af9*/
}
while ( v8 >= 8 ); /*0x10100afe*/
v2 = a1 + 647; /*0x10100b04*/
result = 0; /*0x10100b08*/
}
*v2 = 0; /*0x10100b0b*/
}
}
return result; /*0x10100b10*/
}
