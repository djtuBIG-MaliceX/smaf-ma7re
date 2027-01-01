// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F530
// address: 0x1017f530
// end: 0x1017f57b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017F530@<eax>(unsigned __int8 *a1@<eax>, int a2@<edx>)
{
int v3; // ecx

if ( *(_BYTE *)(*(_DWORD *)(a2 + 4) + 2831) == 1 ) /*0x1017f53a*/
return -1; /*0x1017f53f*/
switch ( a1[1] ) /*0x1017f545*/
{
case 1u: /*0x1017f545*/
v3 = 0; /*0x1017f560*/
break;
case 6u: /*0x1017f545*/
v3 = 2; /*0x1017f559*/
break;
case 7u: /*0x1017f545*/
v3 = 4; /*0x1017f552*/
break;
default:
return 0; /*0x1017f551*/
}
return sub_1015A510(a1: a2, a2: *a1, a3: v3, a4: *((_DWORD *)a1 + 1), a5: *((_DWORD *)a1 + 2)); /*0x1017f53f*/
}
