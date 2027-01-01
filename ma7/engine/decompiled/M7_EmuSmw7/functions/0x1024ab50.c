// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024AB50
// address: 0x1024ab50
// end: 0x1024ac64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024AB50@<eax>(int a1@<edi>)
{
int result; // eax
int v2; // eax
int v3; // eax
char v4; // cl
char v5; // dl

if ( *(_DWORD *)(a1 + 408) == 0 ) /*0x1024ab62*/
return -22; /*0x1024ab6b*/
if ( *(_DWORD *)(a1 + 412) <= 0x14u ) /*0x1024ab70*/
return -20; /*0x1024ab79*/
result = sub_10249AC0(a1: 3, a2: (unsigned int *)(a1 + 408)); /*0x1024ab7f*/
if ( result == 0 ) /*0x1024ab86*/
{
sub_10173F50(a1: (_DWORD *)(a1 + 624), a2: (_DWORD *)(a1 + 408)); /*0x1024ab93*/
*(_DWORD *)(a1 + 3052) = *(_DWORD *)(a1 + 432); /*0x1024ab9b*/
*(_DWORD *)(a1 + 992) = *(_DWORD *)(a1 + 436); /*0x1024abaa*/
if ( **(_BYTE **)(a1 + 408) == 1 ) /*0x1024abb6*/
{
v2 = sub_1024A1F0(a1: a1 + 992); /*0x1024abba*/
*(_DWORD *)(a1 + 996) = v2; /*0x1024abc1*/
if ( v2 == 0 ) /*0x1024abc7*/
return -20; /*0x1024abd1*/
v3 = *(_DWORD *)(a1 + 3052); /*0x1024abd2*/
v4 = *(_BYTE *)(a1 + 3056); /*0x1024abd8*/
v5 = *(_BYTE *)(a1 + 3057); /*0x1024abde*/
*(_BYTE *)(a1 + 28) = 1; /*0x1024abe4*/
*(_DWORD *)(a1 + 3060) = v3; /*0x1024abe8*/
*(_BYTE *)(a1 + 3064) = v4; /*0x1024abee*/
*(_BYTE *)(a1 + 3065) = v5; /*0x1024abf4*/
}
else
{
*(_BYTE *)(a1 + 28) = 0; /*0x1024abfc*/
*(_DWORD *)(a1 + 996) = *(_DWORD *)(a1 + 436); /*0x1024ac02*/
*(_DWORD *)(a1 + 1000) = 0; /*0x1024ac08*/
*(_DWORD *)(a1 + 3060) = *(_DWORD *)(a1 + 432); /*0x1024ac11*/
*(_BYTE *)(a1 + 3064) = 0; /*0x1024ac17*/
*(_BYTE *)(a1 + 3065) = 0; /*0x1024ac1d*/
}
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 996); /*0x1024ac2b*/
result = sub_1003DB20(a1: (_DWORD *)(a1 + 408)); /*0x1024ac2e*/
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 992); /*0x1024ac37*/
if ( result == 0 ) /*0x1024ac3a*/
{
result = sub_1024A3D0(a1, a2: 3); /*0x1024ac40*/
if ( result == 0 ) /*0x1024ac4a*/
{
*(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 456); /*0x1024ac4f*/
*(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 472); /*0x1024ac55*/
*(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 460); /*0x1024ac5b*/
return 0; /*0x1024ac5e*/
}
}
}
return result; /*0x1024ab64*/
}
