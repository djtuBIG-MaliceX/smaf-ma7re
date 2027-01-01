// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10003C14
// address: 0x10003c14
// end: 0x10003e22
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10003C14@<eax>(int a1@<eax>)
{
int v1; // edi
unsigned int v2; // edi
unsigned int v3; // ebx
int v4; // edi
int v5; // ebx
int v6; // edi
int v7; // ebx
int v8; // edi
int v9; // ebx
int v10; // edi
int v11; // ebx
unsigned int v12; // esi
unsigned int v13; // edi
unsigned int v14; // ebx

switch ( a1 ) /*0x10003c1c*/
{
case 0: /*0x10003c1c*/
v8 = 0; /*0x10003d1f*/
v9 = 0; /*0x10003d21*/
do /*0x10003d49*/
{
sub_10007356(a1: 0, a2: v9); /*0x10003d29*/
v8 |= sub_10003E24() & 7; /*0x10003d3b*/
++v9; /*0x10003d3d*/
}
while ( (unsigned __int8)v9 < 0x80u ); /*0x10003d49*/
v10 = sub_10003E24() & 7 | v8; /*0x10003d58*/
v11 = 0; /*0x10003d5a*/
do /*0x10003d82*/
{
sub_10007356(a1: 0, a2: v11); /*0x10003d65*/
v10 |= sub_10003E24() & 7; /*0x10003d77*/
++v11; /*0x10003d79*/
}
while ( (unsigned __int8)v11 < 4u ); /*0x10003d82*/
v1 = sub_1000468C() & 7 | v10; /*0x10003d91*/
if ( ((sub_1000468C() >> 7) & 1) != 0 ) /*0x10003da2*/
{
v12 = (unsigned __int8)sub_1000468C(); /*0x10003dae*/
v13 = (unsigned __int8)sub_1000468C(); /*0x10003dbb*/
v14 = (unsigned __int8)sub_1000468C(); /*0x10003dc8*/
v1 = (4 * (((unsigned __int8)sub_1000468C() >> byte_102214E4) & 1)) /*0x10003df6*/
| (2 * ((v14 >> byte_102214E4) & 1))
| (v13 >> byte_102214E4) & 1;
if ( ((v12 >> byte_102214E4) & 1) != 0 || (unsigned __int8)byte_102214E4 >= 7u ) /*0x10003e05*/
byte_102214E4 = 0; /*0x10003e07*/
else
++byte_102214E4; /*0x10003e13*/
}
break;
case 1: /*0x10003c1c*/
v1 = sub_1000468C() & 7; /*0x10003c33*/
if ( ((sub_1000468C() >> 7) & 1) != 0 ) /*0x10003c45*/
{
v2 = (unsigned __int8)sub_1000468C(); /*0x10003c55*/
v3 = (unsigned __int8)sub_1000468C(); /*0x10003c62*/
return (4 * (((unsigned __int8)sub_1000468C() >> byte_102214E4) & 1)) /*0x10003c90*/
| (2 * ((v3 >> byte_102214E4) & 1))
| (v2 >> byte_102214E4) & 1;
}
break;
case 2: /*0x10003c1c*/
v4 = 0; /*0x10003ca3*/
v5 = 0; /*0x10003ca5*/
do /*0x10003ccd*/
{
sub_10007356(a1: 0, a2: v5); /*0x10003cad*/
v4 |= sub_10003E24() & 8; /*0x10003cbf*/
++v5; /*0x10003cc1*/
}
while ( (unsigned __int8)v5 < 0x80u ); /*0x10003ccd*/
v6 = sub_10003E24() & 8 | v4; /*0x10003cdc*/
v7 = 0; /*0x10003cde*/
do /*0x10003d06*/
{
sub_10007356(a1: 0, a2: v7); /*0x10003ce9*/
v6 |= sub_10003E24() & 8; /*0x10003cfb*/
++v7; /*0x10003cfd*/
}
while ( (unsigned __int8)v7 < 4u ); /*0x10003d06*/
return (sub_1000468C() & 8 | (unsigned int)v6) >> 3; /*0x10003d17*/
default:
return 0; /*0x10003c9c*/
}
return v1; /*0x10003e1b*/
}
