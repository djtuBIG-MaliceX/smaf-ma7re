// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026F5C0
// address: 0x1026f5c0
// end: 0x1026f739
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026F5C0(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_10795D38 != 1 ) /*0x1026f5c7*/
return -1; /*0x1026f5cc*/
if ( a1 == nullptr || a2 == 0 ) /*0x1026f5e4*/
return -2; /*0x1026f730*/
if ( dword_10795D44 == 0 ) /*0x1026f5f0*/
return 0; /*0x1026f5f7*/
v3 = byte_10795D5D; /*0x1026f5f8*/
if ( byte_10795D5D != 0 && (unsigned __int8)byte_107966D8 <= (unsigned __int8)byte_10795D5D ) /*0x1026f609*/
{
if ( byte_107966D8 == byte_10795D5D ) /*0x1026f60b*/
{
++byte_107966D8; /*0x1026f61a*/
if ( dword_107966EC == 0 ) /*0x1026f620*/
dword_107966EC = 1; /*0x1026f622*/
LABEL_12:
dword_107966F4 = dword_10795D48; /*0x1026f62c*/
return sub_1026A660(a1: a2, a2: a1); /*0x1026f640*/
}
}
else
{
if ( dword_10795D4C <= (unsigned int)dword_10795D48 ) /*0x1026f64d*/
return 0; /*0x1026f64d*/
byte_107966D4 = 7; /*0x1026f651*/
byte_107966D6 = 7; /*0x1026f656*/
dword_10795D60 = 0; /*0x1026f660*/
byte_10795D5D = 0; /*0x1026f666*/
byte_10795D5C = 0; /*0x1026f66c*/
byte_10795D58 = 4; /*0x1026f672*/
byte_107966CA = 1; /*0x1026f679*/
byte_107966CB = 1; /*0x1026f680*/
byte_107966C8 = 0; /*0x1026f687*/
dword_107966CC = 0; /*0x1026f68d*/
byte_107966D5 = 0; /*0x1026f693*/
byte_107966D7 = 0; /*0x1026f699*/
dword_107966D0 = (int)dword_10795D68; /*0x1026f69f*/
byte_107966D8 = 0; /*0x1026f6a4*/
dword_107966DC = 0; /*0x1026f6aa*/
dword_107966E0 = 0; /*0x1026f6b0*/
word_107966E4 = 0; /*0x1026f6b6*/
byte_107966E6 = 0; /*0x1026f6bd*/
dword_107966E8 = 0; /*0x1026f6c3*/
dword_107966F0 = 0; /*0x1026f6c9*/
sub_1026A7C0(a1: (int)dword_10795D68); /*0x1026f6cf*/
sub_1026F500(); /*0x1026f6d4*/
sub_1026B450(); /*0x1026f6d9*/
v3 = byte_10795D5D; /*0x1026f6de*/
}
if ( v3 == 0 || (unsigned __int8)byte_107966D8 >= v3 || (result = sub_1026A6B0(a1, a2)) == 0 ) /*0x1026f6f6*/
{
++byte_107966D8; /*0x1026f707*/
if ( dword_107966EC == 0 ) /*0x1026f70d*/
dword_107966EC = 1; /*0x1026f70f*/
goto LABEL_12; /*0x1026f70f*/
}
return result; /*0x1026f5cc*/
}
