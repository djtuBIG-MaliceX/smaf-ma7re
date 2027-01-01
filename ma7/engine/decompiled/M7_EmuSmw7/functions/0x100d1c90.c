// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1C90
// address: 0x100d1c90
// end: 0x100d1d01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1C90(int a1)
{
unsigned int v1; // edx
unsigned int v2; // esi

v1 = a1 * dword_1099A59C / 0x64u; /*0x100d1ca4*/
if ( v1 > 0xBB80 || v1 < 0xFA0 ) /*0x100d1cb5*/
return -2; /*0x100d1cfb*/
dword_1099A5A0 = a1; /*0x100d1cc8*/
v2 = (v1 << 15) / 0xBB80; /*0x100d1cce*/
sub_100DF850(a1: 17, a2: 29); /*0x100d1cd1*/
sub_100DF850(a1: 18, a2: v2 >> 8); /*0x100d1cde*/
sub_100DF850(a1: 17, a2: 30); /*0x100d1ce7*/
sub_100DF850(a1: 18, a2: v2); /*0x100d1cef*/
return 0; /*0x100d1cfa*/
}
