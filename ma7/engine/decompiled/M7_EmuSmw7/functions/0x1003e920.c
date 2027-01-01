// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003E920
// address: 0x1003e920
// end: 0x1003ea34
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003E920@<eax>(int a1@<edi>)
{
int result; // eax
int v2; // eax
int v3; // eax
char v4; // cl
char v5; // dl

if ( *(_DWORD *)(a1 + 408) == 0 ) /*0x1003e932*/
return -22; /*0x1003e93b*/
if ( *(_DWORD *)(a1 + 412) <= 0x14u ) /*0x1003e940*/
return -20; /*0x1003e949*/
result = sub_1003D870(a1: 3, a2: (unsigned int *)(a1 + 408)); /*0x1003e94f*/
if ( result == 0 ) /*0x1003e956*/
{
sub_10173F50(a1: a1 + 408); /*0x1003e963*/
*(_DWORD *)(a1 + 3052) = *(_DWORD *)(a1 + 432); /*0x1003e96b*/
*(_DWORD *)(a1 + 992) = *(_DWORD *)(a1 + 436); /*0x1003e97a*/
if ( **(_BYTE **)(a1 + 408) == 1 ) /*0x1003e986*/
{
v2 = sub_1003DFE0(a1: a1 + 992); /*0x1003e98a*/
*(_DWORD *)(a1 + 996) = v2; /*0x1003e991*/
if ( v2 == 0 ) /*0x1003e997*/
return -20; /*0x1003e9a1*/
v3 = *(_DWORD *)(a1 + 3052); /*0x1003e9a2*/
v4 = *(_BYTE *)(a1 + 3056); /*0x1003e9a8*/
v5 = *(_BYTE *)(a1 + 3057); /*0x1003e9ae*/
*(_BYTE *)(a1 + 28) = 1; /*0x1003e9b4*/
*(_DWORD *)(a1 + 3060) = v3; /*0x1003e9b8*/
*(_BYTE *)(a1 + 3064) = v4; /*0x1003e9be*/
*(_BYTE *)(a1 + 3065) = v5; /*0x1003e9c4*/
}
else
{
*(_BYTE *)(a1 + 28) = 0; /*0x1003e9cc*/
*(_DWORD *)(a1 + 996) = *(_DWORD *)(a1 + 436); /*0x1003e9d2*/
*(_DWORD *)(a1 + 1000) = 0; /*0x1003e9d8*/
*(_DWORD *)(a1 + 3060) = *(_DWORD *)(a1 + 432); /*0x1003e9e1*/
*(_BYTE *)(a1 + 3064) = 0; /*0x1003e9e7*/
*(_BYTE *)(a1 + 3065) = 0; /*0x1003e9ed*/
}
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 996); /*0x1003e9fb*/
result = sub_1003DB20(a1: (_DWORD *)(a1 + 408)); /*0x1003e9fe*/
*(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 992); /*0x1003ea07*/
if ( result == 0 ) /*0x1003ea0a*/
{
result = sub_1003E1A0(a1, a2: 3); /*0x1003ea10*/
if ( result == 0 ) /*0x1003ea1a*/
{
*(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 456); /*0x1003ea1f*/
*(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 472); /*0x1003ea25*/
*(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 460); /*0x1003ea2b*/
return 0; /*0x1003ea2e*/
}
}
}
return result; /*0x1003e934*/
}
