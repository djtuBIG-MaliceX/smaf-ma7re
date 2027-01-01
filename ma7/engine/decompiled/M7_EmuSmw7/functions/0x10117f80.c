// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117F80
// address: 0x10117f80
// end: 0x10117fcb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117F80@<eax>(unsigned __int8 *a1@<eax>, int a2@<edx>)
{
int v3; // ecx

if ( *(_BYTE *)(*(_DWORD *)(a2 + 4) + 2831) == 1 ) /*0x10117f8a*/
return -1; /*0x10117f8f*/
switch ( a1[1] ) /*0x10117f95*/
{
case 1u: /*0x10117f95*/
v3 = 0; /*0x10117fb0*/
break;
case 6u: /*0x10117f95*/
v3 = 2; /*0x10117fa9*/
break;
case 7u: /*0x10117f95*/
v3 = 4; /*0x10117fa2*/
break;
default:
return 0; /*0x10117fa1*/
}
return sub_100F2EC0(a1: a2, a2: *a1, a3: v3, a4: *((_DWORD *)a1 + 1), a5: *((_DWORD *)a1 + 2)); /*0x10117f8f*/
}
