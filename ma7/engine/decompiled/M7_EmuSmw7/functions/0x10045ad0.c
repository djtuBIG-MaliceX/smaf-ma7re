// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045AD0
// address: 0x10045ad0
// end: 0x10045b7c
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10045AD0@<al>(int a1@<eax>)
{
int v1; // esi
int v2; // ecx
char result; // al
unsigned __int8 v4; // cl
unsigned __int8 v5; // cl
unsigned __int8 v6; // cl
unsigned __int8 v7; // cl
unsigned __int8 v8; // dl

v1 = *(_DWORD *)(a1 + 4); /*0x10045ad1*/
v2 = *(_DWORD *)(v1 + 24); /*0x10045ad4*/
result = 1; /*0x10045ad7*/
switch ( v2 )
{
case 1:
v4 = 0; /*0x10045ae6*/
while ( *(_BYTE *)(32 * v4 + v1 + 8609) != 2 ) /*0x10045afd*/
{
if ( ++v4 >= 4u ) /*0x10045b04*/
return 0; /*0x10045b0a*/
}
break;
case 2:
v5 = 0; /*0x10045b0f*/
while ( *(_BYTE *)(32 * v5 + v1 + 8609) != 2 ) /*0x10045b1e*/
{
if ( ++v5 >= 0x10u ) /*0x10045b25*/
return 0; /*0x10045b2b*/
}
break;
case 3:
v6 = 0; /*0x10045b31*/
while ( (*(_BYTE *)(32 * v6 + v1 + 8609) & 1) != 0 ) /*0x10045b40*/
{
if ( ++v6 >= 0x10u ) /*0x10045b47*/
return 0; /*0x10045b4d*/
}
break;
default:
v7 = v2 == 5 ? 16 : 32;
v8 = 0; /*0x10045b5c*/
while ( (*(_BYTE *)(32 * v8 + v1 + 8609) & 1) != 0 ) /*0x10045b6f*/
{
if ( ++v8 >= v7 ) /*0x10045b75*/
return 0; /*0x10045b77*/
}
break;
}
return result; /*0x10045b06*/
}
