// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210D20
// address: 0x10210d20
// end: 0x10210d86
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_10210D20()
{
unsigned int v0; // esi
unsigned __int8 i; // bl

sub_101CC7A0(); /*0x10210d22*/
v0 = 0; /*0x10210d27*/
for ( i = 0; i < 4u; ++i ) /*0x10210d29*/
{
sub_100DF850(); /*0x10210d35*/
v0 = (unsigned __int8)sub_1021E9D0(a1: 18) | (v0 << 8); /*0x10210d4a*/
}
sub_101CC770(); /*0x10210d51*/
if ( v0 != 0 ) /*0x10210d58*/
return 1000 * (v0 / dword_10A7538C) + (1000 * (v0 % dword_10A7538C) + dword_10A7538C - 1) / dword_10A7538C; /*0x10210d83*/
else
return 0; /*0x10210d5b*/
}
