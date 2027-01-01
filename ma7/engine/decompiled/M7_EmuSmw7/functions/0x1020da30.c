// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020DA30
// address: 0x1020da30
// end: 0x1020dac5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020DA30(int a1)
{
_BYTE *v1; // edx
_BYTE *v2; // ecx
int result; // eax

v1 = *(_BYTE **)(a1 + 20); /*0x1020da34*/
if ( v1 == nullptr ) /*0x1020da39*/
return -2; /*0x1020da39*/
if ( *(_DWORD *)(a1 + 24) == 0 ) /*0x1020da44*/
return -2; /*0x1020da44*/
v2 = *(_BYTE **)a1; /*0x1020da46*/
if ( *(_DWORD *)a1 == 0 ) /*0x1020da4a*/
return -2; /*0x1020dabf*/
switch ( *(unsigned __int8 *)(a1 + 19) + (*(unsigned __int8 *)(a1 + 18) << 8) ) /*0x1020da6b*/
{
case 17200: /*0x1020da6b*/
*v1 = *v2; /*0x1020da75*/
result = 1; /*0x1020da77*/
break; /*0x1020da7d*/
case 17201: /*0x1020da6b*/
*v1 = v2[1]; /*0x1020da82*/
result = 1; /*0x1020da84*/
break; /*0x1020da8a*/
case 17202: /*0x1020da6b*/
*v1 = v2[3]; /*0x1020da8f*/
result = 1; /*0x1020da91*/
break; /*0x1020da97*/
case 17203: /*0x1020da6b*/
*v1 = v2[4]; /*0x1020da9c*/
result = 1; /*0x1020da9e*/
break; /*0x1020daa4*/
default:
if ( v2[1] >= 0x30u ) /*0x1020daab*/
result = sub_100677F0(a1); /*0x1020daba*/
else
result = sub_10272020(a1); /*0x1020dab1*/
break; /*0x1020dab1*/
}
return result; /*0x1020da7d*/
}
