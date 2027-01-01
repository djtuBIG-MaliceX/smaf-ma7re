// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019A3E0
// address: 0x1019a3e0
// end: 0x1019a559
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019A3E0(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_10785790 != 1 ) /*0x1019a3e7*/
return -1; /*0x1019a3ec*/
if ( a1 == nullptr || a2 == 0 ) /*0x1019a404*/
return -2; /*0x1019a550*/
if ( dword_1078579C == 0 ) /*0x1019a410*/
return 0; /*0x1019a417*/
v3 = byte_107857B5; /*0x1019a418*/
if ( byte_107857B5 != 0 && (unsigned __int8)byte_10786130 <= (unsigned __int8)byte_107857B5 ) /*0x1019a429*/
{
if ( byte_10786130 == byte_107857B5 ) /*0x1019a42b*/
{
++byte_10786130; /*0x1019a43a*/
if ( dword_10786144 == 0 ) /*0x1019a440*/
dword_10786144 = 1; /*0x1019a442*/
LABEL_12:
dword_1078614C = dword_107857A0; /*0x1019a44c*/
return sub_10195480(a1: a2, a2: a1); /*0x1019a460*/
}
}
else
{
if ( dword_107857A4 <= (unsigned int)dword_107857A0 ) /*0x1019a46d*/
return 0; /*0x1019a46d*/
byte_1078612C = 7; /*0x1019a471*/
byte_1078612E = 7; /*0x1019a476*/
dword_107857B8 = 0; /*0x1019a480*/
byte_107857B5 = 0; /*0x1019a486*/
byte_107857B4 = 0; /*0x1019a48c*/
byte_107857B0 = 4; /*0x1019a492*/
byte_10786122 = 1; /*0x1019a499*/
byte_10786123 = 1; /*0x1019a4a0*/
byte_10786120 = 0; /*0x1019a4a7*/
dword_10786124 = 0; /*0x1019a4ad*/
byte_1078612D = 0; /*0x1019a4b3*/
byte_1078612F = 0; /*0x1019a4b9*/
dword_10786128 = (int)dword_107857C0; /*0x1019a4bf*/
byte_10786130 = 0; /*0x1019a4c4*/
dword_10786134 = 0; /*0x1019a4ca*/
dword_10786138 = 0; /*0x1019a4d0*/
word_1078613C = 0; /*0x1019a4d6*/
byte_1078613E = 0; /*0x1019a4dd*/
dword_10786140 = 0; /*0x1019a4e3*/
dword_10786148 = 0; /*0x1019a4e9*/
sub_101955E0(a1: (int)dword_107857C0); /*0x1019a4ef*/
sub_1019A320(); /*0x1019a4f4*/
sub_10196270(); /*0x1019a4f9*/
v3 = byte_107857B5; /*0x1019a4fe*/
}
if ( v3 == 0 || (unsigned __int8)byte_10786130 >= v3 || (result = sub_101954D0(a1, a2)) == 0 ) /*0x1019a516*/
{
++byte_10786130; /*0x1019a527*/
if ( dword_10786144 == 0 ) /*0x1019a52d*/
dword_10786144 = 1; /*0x1019a52f*/
goto LABEL_12; /*0x1019a52f*/
}
return result; /*0x1019a3ec*/
}
