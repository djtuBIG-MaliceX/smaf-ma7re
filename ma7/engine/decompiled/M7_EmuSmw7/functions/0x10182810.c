// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182810
// address: 0x10182810
// end: 0x1018284d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10182810(int a1, int a2, int a3)
{
_DWORD *v3; // eax

if ( a1 == 0 ) /*0x10182816*/
return -2; /*0x10182816*/
v3 = *(_DWORD **)(a1 + 4); /*0x10182818*/
if ( v3 == nullptr ) /*0x1018281d*/
return -2; /*0x1018281f*/
if ( a3 == 0 ) /*0x1018282c*/
return -2; /*0x1018282e*/
if ( *v3 != 1 ) /*0x10182838*/
return -1; /*0x1018283a*/
sub_101F1CA0(); /*0x1018283f*/
sub_10257250(); /*0x10182844*/
return 0; /*0x10182824*/
}
