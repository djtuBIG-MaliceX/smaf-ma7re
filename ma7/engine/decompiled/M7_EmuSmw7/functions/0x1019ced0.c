// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019CED0
// address: 0x1019ced0
// end: 0x1019cf65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019CED0(int a1)
{
_BYTE *v1; // edx
_BYTE *v2; // ecx
int result; // eax

v1 = *(_BYTE **)(a1 + 20); /*0x1019ced4*/
if ( v1 == nullptr ) /*0x1019ced9*/
return -2; /*0x1019ced9*/
if ( *(_DWORD *)(a1 + 24) == 0 ) /*0x1019cee4*/
return -2; /*0x1019cee4*/
v2 = *(_BYTE **)a1; /*0x1019cee6*/
if ( *(_DWORD *)a1 == 0 ) /*0x1019ceea*/
return -2; /*0x1019cf5f*/
switch ( *(unsigned __int8 *)(a1 + 19) + (*(unsigned __int8 *)(a1 + 18) << 8) ) /*0x1019cf0b*/
{
case 17200: /*0x1019cf0b*/
*v1 = *v2; /*0x1019cf15*/
result = 1; /*0x1019cf17*/
break; /*0x1019cf1d*/
case 17201: /*0x1019cf0b*/
*v1 = v2[1]; /*0x1019cf22*/
result = 1; /*0x1019cf24*/
break; /*0x1019cf2a*/
case 17202: /*0x1019cf0b*/
*v1 = v2[3]; /*0x1019cf2f*/
result = 1; /*0x1019cf31*/
break; /*0x1019cf37*/
case 17203: /*0x1019cf0b*/
*v1 = v2[4]; /*0x1019cf3c*/
result = 1; /*0x1019cf3e*/
break; /*0x1019cf44*/
default:
if ( v2[1] >= 0x30u ) /*0x1019cf4b*/
result = sub_100677F0(a1); /*0x1019cf5a*/
else
result = sub_10272020(a1); /*0x1019cf51*/
break; /*0x1019cf51*/
}
return result; /*0x1019cf1d*/
}
