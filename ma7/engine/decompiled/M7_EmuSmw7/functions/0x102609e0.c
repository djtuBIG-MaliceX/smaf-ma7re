// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102609E0
// address: 0x102609e0
// end: 0x10260bf0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102609E0@<eax>(unsigned int a1@<eax>, int a2)
{
int v3; // edi
int v4; // ebp
int result; // eax
unsigned int v6; // edi
int v7; // esi
char v8; // [esp+10h] [ebp-4h] BYREF
char v9; // [esp+11h] [ebp-3h]

v3 = 23 * a1; /*0x102609ee*/
v4 = 23 * a1 + 364; /*0x102609f3*/
if ( dword_10AAB504 != 0 ) /*0x102609f9*/
return 0; /*0x102609f9*/
if ( a2 == 0 ) /*0x10260a05*/
{
result = sub_1023C730(a1: 23 * a1 + 364, a2: v3 + 386); /*0x10260b1b*/
if ( result < 0 ) /*0x10260b25*/
return result; /*0x10260b25*/
result = sub_1023C730(a1: v3 + 456, a2: v3 + 478); /*0x10260b39*/
if ( result < 0 ) /*0x10260b43*/
return result; /*0x10260b43*/
result = sub_1023C730(a1: 643 - a1, a2: 643 - a1); /*0x10260b52*/
if ( result < 0 ) /*0x10260b5c*/
return result; /*0x10260b5c*/
result = sub_1023C730(a1: 650 - a1, a2: 650 - a1); /*0x10260b6b*/
if ( result < 0 ) /*0x10260b75*/
return result; /*0x10260b75*/
result = sub_1023C8F0(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x10260b7c*/
if ( result < 0 ) /*0x10260b86*/
return result; /*0x10260b86*/
v7 = 30 * a1; /*0x10260b88*/
result = sub_1023C380(a1: v4, a2: (int)&unk_10743898 + v7, a3: 0x12u); /*0x10260b95*/
if ( result < 0 ) /*0x10260b9f*/
return result; /*0x10260b9f*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260ba5*/
if ( result < 0 ) /*0x10260baf*/
return result; /*0x10260baf*/
result = sub_1023C8F0(a1: v3 + 456, a2: v3 + 457); /*0x10260bb6*/
if ( result < 0 ) /*0x10260bc0*/
return result; /*0x10260bc0*/
result = sub_1023C380(a1: v3 + 456, a2: (int)&unk_107438AA + v7, a3: 0xCu); /*0x10260bcc*/
if ( result < 0 ) /*0x10260bd6*/
return result; /*0x10260bd6*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260bdc*/
if ( result < 0 ) /*0x10260be6*/
return result; /*0x10260be6*/
return 0; /*0x10260be8*/
}
result = sub_1023C8F0(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x10260a10*/
if ( result >= 0 ) /*0x10260a1a*/
{
result = sub_1023C380(a1: 23 * a1 + 364, a2: (int)&unk_10743930 + 30 * a1, a3: 0x12u); /*0x10260a2f*/
if ( result >= 0 ) /*0x10260a39*/
{
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260a43*/
if ( result >= 0 ) /*0x10260a4d*/
{
v6 = v3 + 456; /*0x10260a53*/
result = sub_1023C8F0(a1: v6, a2: v6 + 1); /*0x10260a5e*/
if ( result >= 0 ) /*0x10260a68*/
{
result = sub_1023C380(a1: v6, a2: (int)&unk_10743942 + 30 * a1, a3: 0xCu); /*0x10260a78*/
if ( result >= 0 ) /*0x10260a82*/
{
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260a8c*/
if ( result >= 0 ) /*0x10260a96*/
{
if ( dword_10AAB510 == 1 ) /*0x10260aa3*/
{
v8 = -65; /*0x10260aaf*/
v9 = -1; /*0x10260ab4*/
sub_1023C4F0(a1: 23 * a1 + 364, a2: (int)&v8, a3: 2u); /*0x10260ab8*/
sub_1023C4F0(a1: v6, a2: (int)&v8, a3: 2u); /*0x10260ac5*/
v8 = 127; /*0x10260ad9*/
v9 = -1; /*0x10260ade*/
sub_1023C4F0(a1: 643 - a1, a2: (int)&v8, a3: 2u); /*0x10260ae2*/
sub_1023C4F0(a1: 650 - a1, a2: (int)&v8, a3: 2u); /*0x10260af6*/
}
else
{
sub_1025F840(a1); /*0x10260b06*/
}
return 0; /*0x10260b01*/
}
}
}
}
}
}
return result; /*0x10260afe*/
}
