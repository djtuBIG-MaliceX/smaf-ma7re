// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10109DA0
// address: 0x10109da0
// end: 0x10109ebc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10109DA0(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_1077BB40 != 1 ) /*0x10109da7*/
return -1; /*0x10109da9*/
if ( a3 == 0 )
return sub_101093E0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x10109dd7*/
return -2; /*0x10109eb6*/
if ( a1 != nullptr ) /*0x10109de5*/
{
if ( sub_1002F950(a1, a2) >= 0 ) /*0x10109dff*/
{
dword_1077C668 = (int)a1; /*0x10109e0b*/
word_1077C66C = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x10109e26*/
dword_1077C670 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10109e44*/
word_1077C678 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x10109e5f*/
word_1077C67A = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x10109e7a*/
v4 = 5 * (unsigned __int16)word_1077C67A + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x10109e9e*/
dword_1077C674 = a2; /*0x10109ea0*/
dword_1077C680 = v4; /*0x10109ea7*/
dword_1077C67C = 5 * (unsigned __int16)word_1077C67A + 24; /*0x10109eac*/
return 0; /*0x10109eb2*/
}
else
{
return -4; /*0x10109e02*/
}
}
else
{
dword_1077C668 = 0; /*0x10109de8*/
return 0; /*0x10109dee*/
}
}
