// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0A80
// address: 0x100b0a80
// end: 0x100b0acb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B0A80@<eax>(unsigned __int8 *a1@<eax>, int a2@<edx>)
{
int v3; // ecx

if ( *(_BYTE *)(*(_DWORD *)(a2 + 4) + 2831) == 1 ) /*0x100b0a8a*/
return -1; /*0x100b0a8f*/
switch ( a1[1] ) /*0x100b0a95*/
{
case 1u: /*0x100b0a95*/
v3 = 0; /*0x100b0ab0*/
break;
case 6u: /*0x100b0a95*/
v3 = 2; /*0x100b0aa9*/
break;
case 7u: /*0x100b0a95*/
v3 = 4; /*0x100b0aa2*/
break;
default:
return 0; /*0x100b0aa1*/
}
return sub_1008BC20(a1: a2, a2: *a1, a3: v3, a4: *((_DWORD *)a1 + 1), a5: *((_DWORD *)a1 + 2)); /*0x100b0a8f*/
}
