// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000800C
// address: 0x1000800c
// end: 0x100080f4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1000800C(unsigned __int8 a1, char a2, char a3, __int64 a4)
{
char v4; // al
char v5; // al

if ( a1 <= 1u ) /*0x10008017*/
{
if ( (a3 & 1) == 1 ) /*0x10008047*/
{
dword_102215A8[278 * a1] = 0; /*0x1000804b*/
dword_102215AC[278 * a1] = 0; /*0x10008052*/
dword_102215B0[278 * a1] = 0; /*0x10008059*/
dword_102215B4[278 * a1] = 0; /*0x10008060*/
dword_102215A0[278 * a1] = 0; /*0x10008067*/
dword_102215A4[278 * a1] = 0; /*0x1000806e*/
}
if ( (a2 & 1) == 1 ) /*0x10008080*/
{
if ( dword_10221580[278 * a1] == 0 ) /*0x1000808b*/
{
dword_10221580[278 * a1] = 1; /*0x1000808d*/
sub_10008770(); /*0x10008098*/
dword_10221590[278 * a1] = 1000000 * a4; /*0x100080b1*/
dword_10221594[278 * a1] = (unsigned __int64)(1000000 * a4) >> 32; /*0x100080b8*/
}
}
else
{
dword_10221580[278 * a1] = 0; /*0x100080c3*/
v4 = sub_100327F4(a1: 38); /*0x100080d0*/
if ( a1 != 0 ) /*0x100080db*/
v5 = v4 & 1; /*0x100080e2*/
else
v5 = v4 & 2; /*0x100080dd*/
sub_100327D8(a1: 38, a2: v5); /*0x100080e8*/
}
}
}
