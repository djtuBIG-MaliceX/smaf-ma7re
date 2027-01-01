// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3020
// address: 0x100b3020
// end: 0x100b3073
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B3020(int a1, int a2, int a3, _DWORD *a4)
{
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x100b3026*/
return -2; /*0x100b3026*/
v4 = *(_DWORD **)(a1 + 4); /*0x100b3028*/
if ( v4 == nullptr || a4 == nullptr ) /*0x100b3035*/
return -2; /*0x100b3037*/
if ( a2 == 5 ) /*0x100b3044*/
{
*a4 = v4[10]; /*0x100b306e*/
return 0; /*0x100b3070*/
}
else if ( a2 == 10 ) /*0x100b3049*/
{
return sub_101F1980(a1: v4); /*0x100b3062*/
}
else if ( a2 == 43 && *v4 == 1 ) /*0x100b3057*/
{
*a4 = v4[9]; /*0x100b305c*/
return 0; /*0x100b305e*/
}
else
{
return -1; /*0x100b3050*/
}
}
