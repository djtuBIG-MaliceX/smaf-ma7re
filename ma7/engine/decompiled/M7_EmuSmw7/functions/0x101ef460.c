// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF460
// address: 0x101ef460
// end: 0x101ef4ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EF460@<eax>(unsigned __int8 *a1@<eax>, int a2@<edx>)
{
int v3; // ecx

if ( *(_BYTE *)(*(_DWORD *)(a2 + 4) + 2959) == 1 ) /*0x101ef46a*/
return -1; /*0x101ef46f*/
switch ( a1[1] ) /*0x101ef475*/
{
case 1u: /*0x101ef475*/
v3 = 0; /*0x101ef490*/
break;
case 6u: /*0x101ef475*/
v3 = 2; /*0x101ef489*/
break;
case 7u: /*0x101ef475*/
v3 = 4; /*0x101ef482*/
break;
default:
return 0; /*0x101ef481*/
}
return sub_101C1780(a1: a2, a2: *a1, a3: v3, a4: *((_DWORD *)a1 + 1), a5: *((_DWORD *)a1 + 2)); /*0x101ef46f*/
}
