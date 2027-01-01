// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135D90
// address: 0x10135d90
// end: 0x10135e25
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135D90(int a1)
{
_BYTE *v1; // edx
_BYTE *v2; // ecx
int result; // eax

v1 = *(_BYTE **)(a1 + 20); /*0x10135d94*/
if ( v1 == nullptr ) /*0x10135d99*/
return -2; /*0x10135d99*/
if ( *(_DWORD *)(a1 + 24) == 0 ) /*0x10135da4*/
return -2; /*0x10135da4*/
v2 = *(_BYTE **)a1; /*0x10135da6*/
if ( *(_DWORD *)a1 == 0 ) /*0x10135daa*/
return -2; /*0x10135e1f*/
switch ( *(unsigned __int8 *)(a1 + 19) + (*(unsigned __int8 *)(a1 + 18) << 8) ) /*0x10135dcb*/
{
case 17200: /*0x10135dcb*/
*v1 = *v2; /*0x10135dd5*/
result = 1; /*0x10135dd7*/
break; /*0x10135ddd*/
case 17201: /*0x10135dcb*/
*v1 = v2[1]; /*0x10135de2*/
result = 1; /*0x10135de4*/
break; /*0x10135dea*/
case 17202: /*0x10135dcb*/
*v1 = v2[3]; /*0x10135def*/
result = 1; /*0x10135df1*/
break; /*0x10135df7*/
case 17203: /*0x10135dcb*/
*v1 = v2[4]; /*0x10135dfc*/
result = 1; /*0x10135dfe*/
break; /*0x10135e04*/
default:
if ( v2[1] >= 0x30u ) /*0x10135e0b*/
result = sub_100677F0(a1); /*0x10135e1a*/
else
result = sub_10272020(a1); /*0x10135e11*/
break; /*0x10135e11*/
}
return result; /*0x10135ddd*/
}
