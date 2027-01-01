// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100F80
// address: 0x10100f80
// end: 0x10100fc8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10100F80(_DWORD *a1, _BYTE *a2, int a3)
{
int result; // eax
unsigned int v4; // edx

if ( a1 == nullptr ) /*0x10100f87*/
return -2; /*0x10100f89*/
if ( a2 == nullptr || a3 == 0 ) /*0x10100fa7*/
return -2; /*0x10100f9a*/
sub_100987F0(result: a1); /*0x10100fab*/
result = sub_10100330(a1: a2, a2: a1, a3: v4); /*0x10100fb6*/
if ( result >= 0 ) /*0x10100fbd*/
*a1 = 1; /*0x10100fbf*/
return result; /*0x10100f8e*/
}
