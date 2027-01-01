// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100486B0
// address: 0x100486b0
// end: 0x100486fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100486B0@<eax>(unsigned __int8 *a1@<eax>, int a2@<edx>)
{
int v3; // ecx

if ( *(_BYTE *)(*(_DWORD *)(a2 + 4) + 2831) == 1 ) /*0x100486ba*/
return -1; /*0x100486bf*/
switch ( a1[1] ) /*0x100486c5*/
{
case 1u: /*0x100486c5*/
v3 = 0; /*0x100486e0*/
break;
case 6u: /*0x100486c5*/
v3 = 2; /*0x100486d9*/
break;
case 7u: /*0x100486c5*/
v3 = 4; /*0x100486d2*/
break;
default:
return 0; /*0x100486d1*/
}
return sub_10019610(a1: a2, a2: *a1, a3: v3, a4: *((_DWORD *)a1 + 1), a5: *((_DWORD *)a1 + 2)); /*0x100486bf*/
}
