// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175250
// address: 0x10175250
// end: 0x10175364
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10175250@<eax>(int a1@<edi>)
{
int result; // eax
int v2; // eax
int v3; // eax
char v4; // cl
char v5; // dl

if ( *(_DWORD *)(a1 + 408) == 0 ) /*0x10175262*/
return -22; /*0x1017526b*/
if ( *(_DWORD *)(a1 + 412) <= 0x14u ) /*0x10175270*/
return -20; /*0x10175279*/
result = sub_10173CA0(a1: 3, a2: (unsigned int *)(a1 + 408)); /*0x1017527f*/
if ( result == 0 ) /*0x10175286*/
{
sub_10173F50(a1: (_DWORD *)(a1 + 624), a2: (_DWORD *)(a1 + 408)); /*0x10175293*/
*(_DWORD *)(a1 + 3052) = *(_DWORD *)(a1 + 432); /*0x1017529b*/
*(_DWORD *)(a1 + 992) = *(_DWORD *)(a1 + 436); /*0x101752aa*/
if ( **(_BYTE **)(a1 + 408) == 1 ) /*0x101752b6*/
{
v2 = sub_101748C0(a1: a1 + 992); /*0x101752ba*/
*(_DWORD *)(a1 + 996) = v2; /*0x101752c1*/
if ( v2 == 0 ) /*0x101752c7*/
return -20; /*0x101752d1*/
v3 = *(_DWORD *)(a1 + 3052); /*0x101752d2*/
v4 = *(_BYTE *)(a1 + 3056); /*0x101752d8*/
v5 = *(_BYTE *)(a1 + 3057); /*0x101752de*/
*(_BYTE *)(a1 + 28) = 1; /*0x101752e4*/
*(_DWORD *)(a1 + 3060) = v3; /*0x101752e8*/
*(_BYTE *)(a1 + 3064) = v4; /*0x101752ee*/
*(_BYTE *)(a1 + 3065) = v5; /*0x101752f4*/
}
else
{
*(_BYTE *)(a1 + 28) = 0; /*0x101752fc*/
*(_DWORD *)(a1 + 996) = *(_DWORD *)(a1 + 436); /*0x10175302*/
*(_DWORD *)(a1 + 1000) = 0; /*0x10175308*/
*(_DWORD *)(a1 + 3060) = *(_DWORD *)(a1 + 432); /*0x10175311*/
*(_BYTE *)(a1 + 3064) = 0; /*0x10175317*/
*(_BYTE *)(a1 + 3065) = 0; /*0x1017531d*/
}
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 996); /*0x1017532b*/
result = sub_1003DB20(a1: (_DWORD *)(a1 + 408)); /*0x1017532e*/
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 992); /*0x10175337*/
if ( result == 0 ) /*0x1017533a*/
{
result = sub_10174AD0(a1, a2: 3); /*0x10175340*/
if ( result == 0 ) /*0x1017534a*/
{
*(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 456); /*0x1017534f*/
*(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 472); /*0x10175355*/
*(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 460); /*0x1017535b*/
return 0; /*0x1017535e*/
}
}
}
return result; /*0x10175264*/
}
