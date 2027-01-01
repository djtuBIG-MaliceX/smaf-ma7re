// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002DDF0
// address: 0x1002ddf0
// end: 0x1002df0c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1002DDF0(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_1076A8D8 != 1 ) /*0x1002ddf7*/
return -1; /*0x1002ddf9*/
if ( a3 == 0 )
return sub_1002D440(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x1002de27*/
return -2; /*0x1002df06*/
if ( a1 != nullptr ) /*0x1002de35*/
{
if ( sub_1016DDA0() >= 0 ) /*0x1002de4f*/
{
dword_1076B454 = (int)a1; /*0x1002de5b*/
word_1076B458 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x1002de76*/
dword_1076B45C = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x1002de94*/
word_1076B464 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1002deaf*/
word_1076B466 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1002deca*/
v4 = 5 * (unsigned __int16)word_1076B466 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1002deee*/
dword_1076B460 = a2; /*0x1002def0*/
dword_1076B46C = v4; /*0x1002def7*/
dword_1076B468 = 5 * (unsigned __int16)word_1076B466 + 24; /*0x1002defc*/
return 0; /*0x1002df02*/
}
else
{
return -4; /*0x1002de52*/
}
}
else
{
dword_1076B454 = 0; /*0x1002de38*/
return 0; /*0x1002de3e*/
}
}
