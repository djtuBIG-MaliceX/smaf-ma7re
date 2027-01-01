// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE8C0
// address: 0x100ce8c0
// end: 0x100ce955
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CE8C0(int a1)
{
_BYTE *v1; // edx
_BYTE *v2; // ecx
int result; // eax

v1 = *(_BYTE **)(a1 + 20); /*0x100ce8c4*/
if ( v1 == nullptr ) /*0x100ce8c9*/
return -2; /*0x100ce8c9*/
if ( *(_DWORD *)(a1 + 24) == 0 ) /*0x100ce8d4*/
return -2; /*0x100ce8d4*/
v2 = *(_BYTE **)a1; /*0x100ce8d6*/
if ( *(_DWORD *)a1 == 0 ) /*0x100ce8da*/
return -2; /*0x100ce94f*/
switch ( *(unsigned __int8 *)(a1 + 19) + (*(unsigned __int8 *)(a1 + 18) << 8) ) /*0x100ce8fb*/
{
case 17200: /*0x100ce8fb*/
*v1 = *v2; /*0x100ce905*/
result = 1; /*0x100ce907*/
break; /*0x100ce90d*/
case 17201: /*0x100ce8fb*/
*v1 = v2[1]; /*0x100ce912*/
result = 1; /*0x100ce914*/
break; /*0x100ce91a*/
case 17202: /*0x100ce8fb*/
*v1 = v2[3]; /*0x100ce91f*/
result = 1; /*0x100ce921*/
break; /*0x100ce927*/
case 17203: /*0x100ce8fb*/
*v1 = v2[4]; /*0x100ce92c*/
result = 1; /*0x100ce92e*/
break; /*0x100ce934*/
default:
if ( v2[1] >= 0x30u ) /*0x100ce93b*/
result = sub_100677F0(a1); /*0x100ce94a*/
else
result = sub_10272020(a1); /*0x100ce941*/
break; /*0x100ce941*/
}
return result; /*0x100ce90d*/
}
