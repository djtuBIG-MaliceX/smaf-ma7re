// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10276090
// address: 0x10276090
// end: 0x10276204
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10276090(unsigned int a1)
{
int v1; // ebx

v1 = a1 >> 2; /*0x1027609a*/
if ( byte_10AB50B1 == 3 ) /*0x1027609f*/
byte_10AB50CC = dword_10AB50B4 == 1 || dword_10AB50B4 == 2 || dword_10AB50B4 == 3; /*0x102760be*/
else
byte_10AB50CC = byte_10AB50B1 == 6; /*0x102760cc*/
LOBYTE(a1) = a1 >> 10; /*0x102760e2*/
*(_WORD *)((char *)&a1 + 1) = v1; /*0x102760e6*/
HIBYTE(a1) = v1; /*0x102760ee*/
sub_1023C4F0(a1: 234, a2: (int)&a1, a3: 2u); /*0x102760f2*/
sub_1023C4F0(a1: 236, a2: (int)&a1, a3: 2u); /*0x10276103*/
sub_1023C4F0(a1: 264, a2: (int)&a1, a3: 4u); /*0x10276114*/
sub_1023C4F0(a1: 218, a2: (int)&a1, a3: 2u); /*0x10276125*/
sub_1023C4F0(a1: 221, a2: (int)&a1, a3: 4u); /*0x10276136*/
sub_1023C4F0(a1: 232, a2: (int)&a1, a3: 2u); /*0x10276147*/
dword_10AB50C8 = v1; /*0x10276158*/
sub_1023C4F0(a1: 115, a2: (int)&a1, a3: 2u); /*0x1027615e*/
if ( byte_10AB50CC != 0 || byte_10AB50CD == 1 ) /*0x10276177*/
{
a1 = 0xFF7FFF7F; /*0x102761b1*/
sub_1023C4F0(a1: 10, a2: (int)&a1, a3: 4u); /*0x102761b9*/
if ( byte_10AB50CD == 1 && byte_10AB50B1 == 8 ) /*0x102761d1*/
{
sub_10276210(a1: 0); /*0x102761d5*/
sub_10276210(a1: 3); /*0x102761dc*/
sub_10276210(a1: 6); /*0x102761e3*/
sub_10276210(a1: 9); /*0x102761ea*/
}
sub_10275C50(a1: 2); /*0x102761f4*/
return sub_10275C50(a1: 4); /*0x102761fb*/
}
else
{
sub_1023C4F0(a1: 10, a2: (int)&a1, a3: 4u); /*0x10276182*/
sub_10275C50(a1: 2); /*0x1027618c*/
return sub_10275C50(a1: 4); /*0x10276193*/
}
}
