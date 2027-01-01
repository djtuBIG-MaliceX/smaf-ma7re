// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10067940
// address: 0x10067940
// end: 0x100679d5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10067940(int a1)
{
_BYTE *v1; // edx
_BYTE *v2; // ecx
int result; // eax

v1 = *(_BYTE **)(a1 + 20); /*0x10067944*/
if ( v1 == nullptr ) /*0x10067949*/
return -2; /*0x10067949*/
if ( *(_DWORD *)(a1 + 24) == 0 ) /*0x10067954*/
return -2; /*0x10067954*/
v2 = *(_BYTE **)a1; /*0x10067956*/
if ( *(_DWORD *)a1 == 0 ) /*0x1006795a*/
return -2; /*0x100679cf*/
switch ( *(unsigned __int8 *)(a1 + 19) + (*(unsigned __int8 *)(a1 + 18) << 8) ) /*0x1006797b*/
{
case 17200: /*0x1006797b*/
*v1 = *v2; /*0x10067985*/
result = 1; /*0x10067987*/
break; /*0x1006798d*/
case 17201: /*0x1006797b*/
*v1 = v2[1]; /*0x10067992*/
result = 1; /*0x10067994*/
break; /*0x1006799a*/
case 17202: /*0x1006797b*/
*v1 = v2[3]; /*0x1006799f*/
result = 1; /*0x100679a1*/
break; /*0x100679a7*/
case 17203: /*0x1006797b*/
*v1 = v2[4]; /*0x100679ac*/
result = 1; /*0x100679ae*/
break; /*0x100679b4*/
default:
if ( v2[1] >= 0x30u ) /*0x100679bb*/
result = sub_100677F0(a1); /*0x100679ca*/
else
result = sub_10272020(a1); /*0x100679c1*/
break; /*0x100679c1*/
}
return result; /*0x1006798d*/
}
