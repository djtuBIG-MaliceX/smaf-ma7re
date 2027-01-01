// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A6BC0
// address: 0x100a6bc0
// end: 0x100a6cd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A6BC0@<eax>(int a1@<edi>)
{
int result; // eax
int v2; // eax
int v3; // eax
char v4; // cl
char v5; // dl

if ( *(_DWORD *)(a1 + 408) == 0 ) /*0x100a6bd2*/
return -22; /*0x100a6bdb*/
if ( *(_DWORD *)(a1 + 412) <= 0x14u ) /*0x100a6be0*/
return -20; /*0x100a6be9*/
result = sub_100A5AC0(a1: 3, a2: (unsigned int *)(a1 + 408)); /*0x100a6bef*/
if ( result == 0 ) /*0x100a6bf6*/
{
sub_10173F50(a1: a1 + 408); /*0x100a6c03*/
*(_DWORD *)(a1 + 3052) = *(_DWORD *)(a1 + 432); /*0x100a6c0b*/
*(_DWORD *)(a1 + 992) = *(_DWORD *)(a1 + 436); /*0x100a6c1a*/
if ( **(_BYTE **)(a1 + 408) == 1 ) /*0x100a6c26*/
{
v2 = sub_100A6250(a1: a1 + 992); /*0x100a6c2a*/
*(_DWORD *)(a1 + 996) = v2; /*0x100a6c31*/
if ( v2 == 0 ) /*0x100a6c37*/
return -20; /*0x100a6c41*/
v3 = *(_DWORD *)(a1 + 3052); /*0x100a6c42*/
v4 = *(_BYTE *)(a1 + 3056); /*0x100a6c48*/
v5 = *(_BYTE *)(a1 + 3057); /*0x100a6c4e*/
*(_BYTE *)(a1 + 28) = 1; /*0x100a6c54*/
*(_DWORD *)(a1 + 3060) = v3; /*0x100a6c58*/
*(_BYTE *)(a1 + 3064) = v4; /*0x100a6c5e*/
*(_BYTE *)(a1 + 3065) = v5; /*0x100a6c64*/
}
else
{
*(_BYTE *)(a1 + 28) = 0; /*0x100a6c6c*/
*(_DWORD *)(a1 + 996) = *(_DWORD *)(a1 + 436); /*0x100a6c72*/
*(_DWORD *)(a1 + 1000) = 0; /*0x100a6c78*/
*(_DWORD *)(a1 + 3060) = *(_DWORD *)(a1 + 432); /*0x100a6c81*/
*(_BYTE *)(a1 + 3064) = 0; /*0x100a6c87*/
*(_BYTE *)(a1 + 3065) = 0; /*0x100a6c8d*/
}
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 996); /*0x100a6c9b*/
result = sub_1003DB20(a1: (_DWORD *)(a1 + 408)); /*0x100a6c9e*/
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 992); /*0x100a6ca7*/
if ( result == 0 ) /*0x100a6caa*/
{
result = sub_100A6440(a1, a2: 3); /*0x100a6cb0*/
if ( result == 0 ) /*0x100a6cba*/
{
*(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 456); /*0x100a6cbf*/
*(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 472); /*0x100a6cc5*/
*(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 460); /*0x100a6ccb*/
return 0; /*0x100a6cce*/
}
}
}
return result; /*0x100a6bd4*/
}
