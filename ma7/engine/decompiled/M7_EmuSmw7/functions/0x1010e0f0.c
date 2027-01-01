// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010E0F0
// address: 0x1010e0f0
// end: 0x1010e204
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010E0F0@<eax>(int a1@<edi>)
{
int result; // eax
int v2; // eax
int v3; // eax
char v4; // cl
char v5; // dl

if ( *(_DWORD *)(a1 + 408) == 0 ) /*0x1010e102*/
return -22; /*0x1010e10b*/
if ( *(_DWORD *)(a1 + 412) <= 0x14u ) /*0x1010e110*/
return -20; /*0x1010e119*/
result = sub_1010D080(a1: 3, a2: (unsigned int *)(a1 + 408)); /*0x1010e11f*/
if ( result == 0 ) /*0x1010e126*/
{
sub_10173F50(a1: a1 + 408); /*0x1010e133*/
*(_DWORD *)(a1 + 3052) = *(_DWORD *)(a1 + 432); /*0x1010e13b*/
*(_DWORD *)(a1 + 992) = *(_DWORD *)(a1 + 436); /*0x1010e14a*/
if ( **(_BYTE **)(a1 + 408) == 1 ) /*0x1010e156*/
{
v2 = sub_1010D7B0(a1: a1 + 992); /*0x1010e15a*/
*(_DWORD *)(a1 + 996) = v2; /*0x1010e161*/
if ( v2 == 0 ) /*0x1010e167*/
return -20; /*0x1010e171*/
v3 = *(_DWORD *)(a1 + 3052); /*0x1010e172*/
v4 = *(_BYTE *)(a1 + 3056); /*0x1010e178*/
v5 = *(_BYTE *)(a1 + 3057); /*0x1010e17e*/
*(_BYTE *)(a1 + 28) = 1; /*0x1010e184*/
*(_DWORD *)(a1 + 3060) = v3; /*0x1010e188*/
*(_BYTE *)(a1 + 3064) = v4; /*0x1010e18e*/
*(_BYTE *)(a1 + 3065) = v5; /*0x1010e194*/
}
else
{
*(_BYTE *)(a1 + 28) = 0; /*0x1010e19c*/
*(_DWORD *)(a1 + 996) = *(_DWORD *)(a1 + 436); /*0x1010e1a2*/
*(_DWORD *)(a1 + 1000) = 0; /*0x1010e1a8*/
*(_DWORD *)(a1 + 3060) = *(_DWORD *)(a1 + 432); /*0x1010e1b1*/
*(_BYTE *)(a1 + 3064) = 0; /*0x1010e1b7*/
*(_BYTE *)(a1 + 3065) = 0; /*0x1010e1bd*/
}
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 996); /*0x1010e1cb*/
result = sub_1003DB20(a1: (_DWORD *)(a1 + 408)); /*0x1010e1ce*/
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 992); /*0x1010e1d7*/
if ( result == 0 ) /*0x1010e1da*/
{
result = sub_1010D970(a1, a2: 3); /*0x1010e1e0*/
if ( result == 0 ) /*0x1010e1ea*/
{
*(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 456); /*0x1010e1ef*/
*(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 472); /*0x1010e1f5*/
*(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 460); /*0x1010e1fb*/
return 0; /*0x1010e1fe*/
}
}
}
return result; /*0x1010e104*/
}
