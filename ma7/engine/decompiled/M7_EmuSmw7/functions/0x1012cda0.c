// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012CDA0
// address: 0x1012cda0
// end: 0x1012cf10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012CDA0(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1077C968 != 1 ) /*0x1012cda7*/
return -1; /*0x1012cdac*/
if ( a1 == 0 || a2 == 0 ) /*0x1012cdc4*/
return -2; /*0x1012cf07*/
if ( dword_1077C974 == 0 ) /*0x1012cdd0*/
return 0; /*0x1012cdd7*/
v3 = byte_1077C98C; /*0x1012cdd8*/
if ( byte_1077C98C != 0 && (unsigned __int8)byte_1077D49C <= (unsigned __int8)byte_1077C98C ) /*0x1012cde9*/
{
if ( byte_1077D49C == byte_1077C98C ) /*0x1012cdeb*/
{
++byte_1077D49C; /*0x1012cdfa*/
if ( dword_1077D4AC == 0 ) /*0x1012ce00*/
dword_1077D4AC = 1; /*0x1012ce02*/
LABEL_12:
dword_1077D4B4 = dword_1077C978; /*0x1012ce0c*/
return sub_1012BF30(a1: a2, a2: a1); /*0x1012ce20*/
}
}
else
{
if ( dword_1077C97C <= (unsigned int)dword_1077C978 ) /*0x1012ce2d*/
return 0; /*0x1012ce2d*/
byte_1077C988 = 4; /*0x1012ce34*/
byte_1077C98C = 0; /*0x1012ce3b*/
byte_1077D484 = 0; /*0x1012ce41*/
byte_1077D486 = 1; /*0x1012ce47*/
byte_1077D487 = 1; /*0x1012ce4e*/
dword_1077D488 = 0; /*0x1012ce55*/
byte_1077D48C = 0; /*0x1012ce5b*/
dword_1077D490 = 0; /*0x1012ce61*/
byte_1077D498 = 7; /*0x1012ce67*/
byte_1077D499 = 0; /*0x1012ce6e*/
byte_1077D49A = 6; /*0x1012ce74*/
byte_1077D49B = 0; /*0x1012ce7b*/
dword_1077D494 = (int)&unk_1077C994; /*0x1012ce81*/
byte_1077D49C = 0; /*0x1012ce86*/
dword_1077D4A0 = 0; /*0x1012ce8c*/
word_1077D4A4 = 0; /*0x1012ce92*/
byte_1077D4A6 = 0; /*0x1012ce99*/
dword_1077D4A8 = 0; /*0x1012ce9f*/
dword_1077D4B0 = 0; /*0x1012cea5*/
sub_1012C090(a1: (int)&unk_1077C994); /*0x1012ceab*/
sub_1012CCE0(); /*0x1012ceb0*/
v3 = byte_1077C98C; /*0x1012ceb5*/
}
if ( v3 == 0 || (unsigned __int8)byte_1077D49C >= v3 || (result = sub_1012BF80(a1, a2)) == 0 ) /*0x1012cecd*/
{
++byte_1077D49C; /*0x1012cede*/
if ( dword_1077D4AC == 0 ) /*0x1012cee4*/
dword_1077D4AC = 1; /*0x1012cee6*/
goto LABEL_12; /*0x1012cee6*/
}
return result; /*0x1012cdac*/
}
