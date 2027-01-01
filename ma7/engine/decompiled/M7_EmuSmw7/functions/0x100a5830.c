// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5830
// address: 0x100a5830
// end: 0x100a5897
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A5830(int a1, unsigned int a2, int a3)
{
int result; // eax
_DWORD *v4; // esi
unsigned int v5; // edx

if ( a1 == 0 ) /*0x100a5836*/
return -2; /*0x100a5838*/
v4 = *(_DWORD **)(a1 + 4); /*0x100a583f*/
if ( v4 == nullptr ) /*0x100a5844*/
return -2; /*0x100a5846*/
if ( a3 == 0 ) /*0x100a5854*/
return -2; /*0x100a5857*/
if ( *v4 != 1 ) /*0x100a5861*/
return -1; /*0x100a5864*/
sub_10172130(); /*0x100a5869*/
sub_1003C0E0(a1: a3); /*0x100a5870*/
v5 = v4[5]; /*0x100a5875*/
result = 0; /*0x100a587b*/
if ( v5 != 0 && v5 <= 2 ) /*0x100a5884*/
return sub_100A4570(a1: a2, a2: a3); /*0x100a588c*/
return result; /*0x100a583d*/
}
