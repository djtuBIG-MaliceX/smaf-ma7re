// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210F00
// address: 0x10210f00
// end: 0x10210fff
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*sub_10210F00())(void)
{
char v0; // bl
int (*result)(void); // eax
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // ecx
unsigned int v5; // esi
int v6; // ebp

sub_100DF850(); /*0x10210f08*/
v0 = 2; /*0x10210f1c*/
result = (int (*)(void))(sub_1021E9D0(a1: 18) & 0xF); /*0x10210f1e*/
v2 = (15 - (_DWORD)result) << 10; /*0x10210f23*/
if ( v2 != 0 ) /*0x10210f28*/
{
v3 = dword_10A75378; /*0x10210f2e*/
result = (int (*)(void))dword_10A7537C; /*0x10210f34*/
while ( v0 != 0 ) /*0x10210f42*/
{
--v0; /*0x10210f4a*/
if ( byte_10A75368 == 1 ) /*0x10210f4f*/
goto LABEL_17; /*0x10210f4f*/
if ( result == (int (*)(void))dword_10A75374 ) /*0x10210f59*/
{
result = nullptr; /*0x10210f5b*/
dword_10A7537C = 0; /*0x10210f5d*/
}
if ( v3 == -1 || (unsigned int)result >= v3 ) /*0x10210f69*/
v4 = dword_10A75374 - (_DWORD)result; /*0x10210f71*/
else
v4 = v3 - (_DWORD)result; /*0x10210f6b*/
v5 = v2; /*0x10210f75*/
if ( v4 <= v2 ) /*0x10210f77*/
v5 = v4; /*0x10210f79*/
v6 = (int)result + dword_10A75370; /*0x10210f81*/
sub_101CC7A0(); /*0x10210f84*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x10210f8d*/
sub_101CC770(); /*0x10210f95*/
v3 = dword_10A75378; /*0x10210f9f*/
result = (int (*)(void))(v5 + dword_10A7537C); /*0x10210fa5*/
v2 -= v5; /*0x10210fa7*/
dword_10A7537C += v5; /*0x10210fac*/
if ( dword_10A75378 != -1 && result == (int (*)(void))dword_10A75378 ) /*0x10210fb5*/
{
byte_10A75368 = 1; /*0x10210ff6*/
goto LABEL_17; /*0x10210ffd*/
}
if ( v2 == 0 ) /*0x10210fb9*/
break; /*0x10210fb9*/
}
}
if ( byte_10A75368 == 1 ) /*0x10210fc2*/
{
LABEL_17:
byte_10A75367 = byte_10A75367 & 4 | 0x12; /*0x10210fc4*/
sub_100DF850(); /*0x10210fda*/
return sub_100DF850(); /*0x10210fe9*/
}
return result; /*0x10210ff1*/
}
