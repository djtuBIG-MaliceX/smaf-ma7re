// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254990
// address: 0x10254990
// end: 0x102549db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10254990@<eax>(unsigned __int8 *a1@<eax>, int a2@<edx>)
{
int v3; // ecx

if ( *(_BYTE *)(*(_DWORD *)(a2 + 4) + 2831) == 1 ) /*0x1025499a*/
return -1; /*0x1025499f*/
switch ( a1[1] ) /*0x102549a5*/
{
case 1u: /*0x102549a5*/
v3 = 0; /*0x102549c0*/
break;
case 6u: /*0x102549a5*/
v3 = 2; /*0x102549b9*/
break;
case 7u: /*0x102549a5*/
v3 = 4; /*0x102549b2*/
break;
default:
return 0; /*0x102549b1*/
}
return sub_10231730(a1: a2, a2: *a1, a3: v3, a4: *((_DWORD *)a1 + 1), a5: *((_DWORD *)a1 + 2)); /*0x1025499f*/
}
