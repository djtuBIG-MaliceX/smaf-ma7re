// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272280
// address: 0x10272280
// end: 0x10272315
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10272280(int a1)
{
_BYTE *v1; // edx
_BYTE *v2; // ecx
int result; // eax

v1 = *(_BYTE **)(a1 + 20); /*0x10272284*/
if ( v1 == nullptr ) /*0x10272289*/
return -2; /*0x10272289*/
if ( *(_DWORD *)(a1 + 24) == 0 ) /*0x10272294*/
return -2; /*0x10272294*/
v2 = *(_BYTE **)a1; /*0x10272296*/
if ( *(_DWORD *)a1 == 0 ) /*0x1027229a*/
return -2; /*0x1027230f*/
switch ( *(unsigned __int8 *)(a1 + 19) + (*(unsigned __int8 *)(a1 + 18) << 8) ) /*0x102722bb*/
{
case 17200: /*0x102722bb*/
*v1 = *v2; /*0x102722c5*/
result = 1; /*0x102722c7*/
break; /*0x102722cd*/
case 17201: /*0x102722bb*/
*v1 = v2[1]; /*0x102722d2*/
result = 1; /*0x102722d4*/
break; /*0x102722da*/
case 17202: /*0x102722bb*/
*v1 = v2[3]; /*0x102722df*/
result = 1; /*0x102722e1*/
break; /*0x102722e7*/
case 17203: /*0x102722bb*/
*v1 = v2[4]; /*0x102722ec*/
result = 1; /*0x102722ee*/
break; /*0x102722f4*/
default:
if ( v2[1] >= 0x30u ) /*0x102722fb*/
result = sub_100677F0(a1); /*0x1027230a*/
else
result = sub_10272020(a1); /*0x10272301*/
break; /*0x10272301*/
}
return result; /*0x102722cd*/
}
