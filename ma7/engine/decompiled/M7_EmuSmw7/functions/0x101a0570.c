// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0570
// address: 0x101a0570
// end: 0x101a05e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A0570(int a1)
{
unsigned int v1; // edx

v1 = a1 * dword_10A1AA6C / 0x64u; /*0x101a0584*/
if ( v1 > 0xBB80 || v1 < 0xFA0 ) /*0x101a0595*/
return -2; /*0x101a05db*/
dword_10A1AA70 = a1; /*0x101a05a8*/
sub_100DF850(); /*0x101a05b1*/
sub_100DF850(); /*0x101a05be*/
sub_100DF850(); /*0x101a05c7*/
sub_100DF850(); /*0x101a05cf*/
return 0; /*0x101a05da*/
}
