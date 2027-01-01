// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3780
// address: 0x100c3780
// end: 0x100c37dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C3780(int a1, int a2, _DWORD *a3, int a4, _DWORD *a5)
{
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a5 == nullptr ) /*0x100c37a0*/
return -2; /*0x100c37d5*/
if ( *a3 == 0 ) /*0x100c37a6*/
return sub_100D4F50(a1, a2, a3, a4, a5); /*0x100c37b1*/
if ( *a3 != 1 ) /*0x100c37bf*/
return -4; /*0x100c37cd*/
*a5 = 0; /*0x100c37c2*/
return 0; /*0x100c37b9*/
}
