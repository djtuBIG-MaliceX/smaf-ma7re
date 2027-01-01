// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102469A0
// address: 0x102469a0
// end: 0x10246abc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_102469A0(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_107943C0 != 1 ) /*0x102469a7*/
return -1; /*0x102469a9*/
if ( a3 == 0 )
return sub_10245FE0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x102469d7*/
return -2; /*0x10246ab6*/
if ( a1 != nullptr ) /*0x102469e5*/
{
if ( sub_1002F950(a1, a2) >= 0 ) /*0x102469ff*/
{
dword_10794EE8 = (int)a1; /*0x10246a0b*/
word_10794EEC = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x10246a26*/
dword_10794EF0 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10246a44*/
word_10794EF8 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x10246a5f*/
word_10794EFA = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x10246a7a*/
v4 = 5 * (unsigned __int16)word_10794EFA + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x10246a9e*/
dword_10794EF4 = a2; /*0x10246aa0*/
dword_10794F00 = v4; /*0x10246aa7*/
dword_10794EFC = 5 * (unsigned __int16)word_10794EFA + 24; /*0x10246aac*/
return 0; /*0x10246ab2*/
}
else
{
return -4; /*0x10246a02*/
}
}
else
{
dword_10794EE8 = 0; /*0x102469e8*/
return 0; /*0x102469ee*/
}
}
