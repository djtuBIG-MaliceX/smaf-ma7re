// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202560
// address: 0x10202560
// end: 0x102025bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10202560(int a1, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == nullptr ) /*0x10202580*/
return -2; /*0x102025b5*/
if ( *a3 == 0 ) /*0x10202586*/
return sub_10214090(a1, a2, a3, a4, a5); /*0x10202591*/
if ( *a3 != 1 ) /*0x1020259f*/
return -4; /*0x102025ad*/
*a5 = 0; /*0x102025a2*/
return 0; /*0x10202599*/
}
