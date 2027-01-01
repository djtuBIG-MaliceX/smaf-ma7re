// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4BF0
// address: 0x101e4bf0
// end: 0x101e4d04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E4BF0@<eax>(int a1@<edi>)
{
int result; // eax
int v2; // eax
int v3; // eax
char v4; // cl
char v5; // dl

if ( *(_DWORD *)(a1 + 408) == 0 ) /*0x101e4c02*/
return -22; /*0x101e4c0b*/
if ( *(_DWORD *)(a1 + 412) <= 0x14u ) /*0x101e4c10*/
return -20; /*0x101e4c19*/
result = sub_101E3B80(a1: 3, a2: (unsigned int *)(a1 + 408)); /*0x101e4c1f*/
if ( result == 0 ) /*0x101e4c26*/
{
sub_10173F50(a1: (_DWORD *)(a1 + 624), a2: (_DWORD *)(a1 + 408)); /*0x101e4c33*/
*(_DWORD *)(a1 + 3052) = *(_DWORD *)(a1 + 432); /*0x101e4c3b*/
*(_DWORD *)(a1 + 992) = *(_DWORD *)(a1 + 436); /*0x101e4c4a*/
if ( **(_BYTE **)(a1 + 408) == 1 ) /*0x101e4c56*/
{
v2 = sub_101E42B0(a1: a1 + 992); /*0x101e4c5a*/
*(_DWORD *)(a1 + 996) = v2; /*0x101e4c61*/
if ( v2 == 0 ) /*0x101e4c67*/
return -20; /*0x101e4c71*/
v3 = *(_DWORD *)(a1 + 3052); /*0x101e4c72*/
v4 = *(_BYTE *)(a1 + 3056); /*0x101e4c78*/
v5 = *(_BYTE *)(a1 + 3057); /*0x101e4c7e*/
*(_BYTE *)(a1 + 28) = 1; /*0x101e4c84*/
*(_DWORD *)(a1 + 3060) = v3; /*0x101e4c88*/
*(_BYTE *)(a1 + 3064) = v4; /*0x101e4c8e*/
*(_BYTE *)(a1 + 3065) = v5; /*0x101e4c94*/
}
else
{
*(_BYTE *)(a1 + 28) = 0; /*0x101e4c9c*/
*(_DWORD *)(a1 + 996) = *(_DWORD *)(a1 + 436); /*0x101e4ca2*/
*(_DWORD *)(a1 + 1000) = 0; /*0x101e4ca8*/
*(_DWORD *)(a1 + 3060) = *(_DWORD *)(a1 + 432); /*0x101e4cb1*/
*(_BYTE *)(a1 + 3064) = 0; /*0x101e4cb7*/
*(_BYTE *)(a1 + 3065) = 0; /*0x101e4cbd*/
}
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 996); /*0x101e4ccb*/
result = sub_1003DB20(a1: (_DWORD *)(a1 + 408)); /*0x101e4cce*/
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 992); /*0x101e4cd7*/
if ( result == 0 ) /*0x101e4cda*/
{
result = sub_101E4470(a1, a2: 3); /*0x101e4ce0*/
if ( result == 0 ) /*0x101e4cea*/
{
*(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 456); /*0x101e4cef*/
*(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 472); /*0x101e4cf5*/
*(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 460); /*0x101e4cfb*/
return 0; /*0x101e4cfe*/
}
}
}
return result; /*0x101e4c04*/
}
