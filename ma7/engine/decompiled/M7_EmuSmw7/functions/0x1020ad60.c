// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020AD60
// address: 0x1020ad60
// end: 0x1020ae1d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020AD60(_BYTE *a1, unsigned int a2)
{
int result; // eax

if ( dword_1078DA68 != 1 ) /*0x1020ad67*/
return -1; /*0x1020ad69*/
result = 0; /*0x1020ad71*/
if ( a1 == nullptr || a2 == 0 ) /*0x1020ad81*/
return -2; /*0x1020ae17*/
if ( a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 75 ) /*0x1020ada5*/
return -5; /*0x1020ae11*/
dword_1078DA74 = (int)a1; /*0x1020ada7*/
dword_1078DA7C = a2; /*0x1020adad*/
dword_1078DA78 = 4; /*0x1020adb3*/
byte_1078DA84 = 1; /*0x1020adbd*/
byte_1078DA94 = 89; /*0x1020adc4*/
byte_1078DA89 = 0; /*0x1020adcb*/
byte_1078DA8A = 60; /*0x1020add0*/
byte_1078DA8B = 2; /*0x1020add7*/
word_1078DA8E = 0; /*0x1020adde*/
byte_1078DA8C = 0; /*0x1020ade4*/
byte_1078DA8D = 0; /*0x1020ade9*/
byte_1078DA88 = 4; /*0x1020adee*/
dword_1078E3FC = 0; /*0x1020adf5*/
dword_1078E41C = 0; /*0x1020adfa*/
byte_1078E408 = 0; /*0x1020adff*/
dword_1078E424 = 0; /*0x1020ae04*/
byte_1078E3F9 = 1; /*0x1020ae09*/
return result; /*0x1020ad6c*/
}
