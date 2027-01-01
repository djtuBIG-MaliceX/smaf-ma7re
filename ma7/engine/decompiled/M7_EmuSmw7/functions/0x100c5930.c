// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C5930
// address: 0x100c5930
// end: 0x100c5aa0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C5930(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_10774690 != 1 ) /*0x100c5937*/
return -1; /*0x100c593c*/
if ( a1 == 0 || a2 == 0 ) /*0x100c5954*/
return -2; /*0x100c5a97*/
if ( dword_1077469C == 0 ) /*0x100c5960*/
return 0; /*0x100c5967*/
v3 = byte_107746B4; /*0x100c5968*/
if ( byte_107746B4 != 0 && (unsigned __int8)byte_107751C4 <= (unsigned __int8)byte_107746B4 ) /*0x100c5979*/
{
if ( byte_107751C4 == byte_107746B4 ) /*0x100c597b*/
{
++byte_107751C4; /*0x100c598a*/
if ( dword_107751D4 == 0 ) /*0x100c5990*/
dword_107751D4 = 1; /*0x100c5992*/
LABEL_12:
dword_107751DC = dword_107746A0; /*0x100c599c*/
return sub_100C4AC0(a1: a2, a2: a1); /*0x100c59b0*/
}
}
else
{
if ( dword_107746A4 <= (unsigned int)dword_107746A0 ) /*0x100c59bd*/
return 0; /*0x100c59bd*/
byte_107746B0 = 4; /*0x100c59c4*/
byte_107746B4 = 0; /*0x100c59cb*/
byte_107751AC = 0; /*0x100c59d1*/
byte_107751AE = 1; /*0x100c59d7*/
byte_107751AF = 1; /*0x100c59de*/
dword_107751B0 = 0; /*0x100c59e5*/
byte_107751B4 = 0; /*0x100c59eb*/
dword_107751B8 = 0; /*0x100c59f1*/
byte_107751C0 = 7; /*0x100c59f7*/
byte_107751C1 = 0; /*0x100c59fe*/
byte_107751C2 = 6; /*0x100c5a04*/
byte_107751C3 = 0; /*0x100c5a0b*/
dword_107751BC = (int)&unk_107746BC; /*0x100c5a11*/
byte_107751C4 = 0; /*0x100c5a16*/
dword_107751C8 = 0; /*0x100c5a1c*/
word_107751CC = 0; /*0x100c5a22*/
byte_107751CE = 0; /*0x100c5a29*/
dword_107751D0 = 0; /*0x100c5a2f*/
dword_107751D8 = 0; /*0x100c5a35*/
sub_100C4C20(a1: (int)&unk_107746BC); /*0x100c5a3b*/
sub_100C5870(); /*0x100c5a40*/
v3 = byte_107746B4; /*0x100c5a45*/
}
if ( v3 == 0 || (unsigned __int8)byte_107751C4 >= v3 || (result = sub_100C4B10(a1, a2)) == 0 ) /*0x100c5a5d*/
{
++byte_107751C4; /*0x100c5a6e*/
if ( dword_107751D4 == 0 ) /*0x100c5a74*/
dword_107751D4 = 1; /*0x100c5a76*/
goto LABEL_12; /*0x100c5a76*/
}
return result; /*0x100c593c*/
}
