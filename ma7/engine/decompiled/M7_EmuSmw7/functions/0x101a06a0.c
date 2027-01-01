// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A06A0
// address: 0x101a06a0
// end: 0x101a079f
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*sub_101A06A0())(void)
{
char v0; // bl
int (*result)(void); // eax
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // ecx
unsigned int v5; // esi
char *v6; // ebp

sub_100DF850(); /*0x101a06a8*/
v0 = 2; /*0x101a06bc*/
result = (int (*)(void))(sub_1021E9D0(a1: 18) & 0xF); /*0x101a06be*/
v2 = (15 - (_DWORD)result) << 10; /*0x101a06c3*/
if ( v2 != 0 ) /*0x101a06c8*/
{
v3 = dword_10A1AA58; /*0x101a06ce*/
result = (int (*)(void))dword_10A1AA5C; /*0x101a06d4*/
while ( v0 != 0 ) /*0x101a06e2*/
{
--v0; /*0x101a06ea*/
if ( byte_10A1AA48 == 1 ) /*0x101a06ef*/
goto LABEL_17; /*0x101a06ef*/
if ( result == (int (*)(void))dword_10A1AA54 ) /*0x101a06f9*/
{
result = nullptr; /*0x101a06fb*/
dword_10A1AA5C = 0; /*0x101a06fd*/
}
if ( v3 == -1 || (unsigned int)result >= v3 ) /*0x101a0709*/
v4 = dword_10A1AA54 - (_DWORD)result; /*0x101a0711*/
else
v4 = v3 - (_DWORD)result; /*0x101a070b*/
v5 = v2; /*0x101a0715*/
if ( v4 <= v2 ) /*0x101a0717*/
v5 = v4; /*0x101a0719*/
v6 = (char *)result + dword_10A1AA50; /*0x101a0721*/
sub_10165050(); /*0x101a0724*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x101a072d*/
sub_10165020(); /*0x101a0735*/
v3 = dword_10A1AA58; /*0x101a073f*/
result = (int (*)(void))(v5 + dword_10A1AA5C); /*0x101a0745*/
v2 -= v5; /*0x101a0747*/
dword_10A1AA5C += v5; /*0x101a074c*/
if ( dword_10A1AA58 != -1 && result == (int (*)(void))dword_10A1AA58 ) /*0x101a0755*/
{
byte_10A1AA48 = 1; /*0x101a0796*/
goto LABEL_17; /*0x101a079d*/
}
if ( v2 == 0 ) /*0x101a0759*/
break; /*0x101a0759*/
}
}
if ( byte_10A1AA48 == 1 ) /*0x101a0762*/
{
LABEL_17:
byte_10A1AA47 = byte_10A1AA47 & 4 | 0x12; /*0x101a0764*/
sub_100DF850(); /*0x101a077a*/
return sub_100DF850(); /*0x101a0789*/
}
return result; /*0x101a0791*/
}
