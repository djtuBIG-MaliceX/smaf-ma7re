// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100318B0
// address: 0x100318b0
// end: 0x100318e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100318B0(int a1, int *a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x100318b6*/
return -2; /*0x100318b6*/
v2 = *(_DWORD **)(a1 + 4); /*0x100318b8*/
if ( v2 == nullptr ) /*0x100318bd*/
return -2; /*0x100318bf*/
*v2 = 1; /*0x100318c5*/
byte_107F069A = *a2 < 0; /*0x100318d7*/
return 0; /*0x100318c4*/
}
