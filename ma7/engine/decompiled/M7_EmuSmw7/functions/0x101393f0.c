// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101393F0
// address: 0x101393f0
// end: 0x101394ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*sub_101393F0())(void)
{
char v0; // bl
int (*result)(void); // eax
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // ecx
unsigned int v5; // esi
char *v6; // ebp

sub_100DF850(); /*0x101393f8*/
v0 = 2; /*0x1013940c*/
result = (int (*)(void))(sub_1021E9D0(a1: 18) & 0xF); /*0x1013940e*/
v2 = (15 - (_DWORD)result) << 10; /*0x10139413*/
if ( v2 != 0 ) /*0x10139418*/
{
v3 = dword_109DA7F0; /*0x1013941e*/
result = (int (*)(void))dword_109DA7F4; /*0x10139424*/
while ( v0 != 0 ) /*0x10139432*/
{
--v0; /*0x1013943a*/
if ( byte_109DA7E0 == 1 ) /*0x1013943f*/
goto LABEL_17; /*0x1013943f*/
if ( result == (int (*)(void))dword_109DA7EC ) /*0x10139449*/
{
result = nullptr; /*0x1013944b*/
dword_109DA7F4 = 0; /*0x1013944d*/
}
if ( v3 == -1 || (unsigned int)result >= v3 ) /*0x10139459*/
v4 = dword_109DA7EC - (_DWORD)result; /*0x10139461*/
else
v4 = v3 - (_DWORD)result; /*0x1013945b*/
v5 = v2; /*0x10139465*/
if ( v4 <= v2 ) /*0x10139467*/
v5 = v4; /*0x10139469*/
v6 = (char *)result + dword_109DA7E8; /*0x10139471*/
sub_100FDE70(); /*0x10139474*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x1013947d*/
sub_100FDE40(); /*0x10139485*/
v3 = dword_109DA7F0; /*0x1013948f*/
result = (int (*)(void))(v5 + dword_109DA7F4); /*0x10139495*/
v2 -= v5; /*0x10139497*/
dword_109DA7F4 += v5; /*0x1013949c*/
if ( dword_109DA7F0 != -1 && result == (int (*)(void))dword_109DA7F0 ) /*0x101394a5*/
{
byte_109DA7E0 = 1; /*0x101394e6*/
goto LABEL_17; /*0x101394ed*/
}
if ( v2 == 0 ) /*0x101394a9*/
break; /*0x101394a9*/
}
}
if ( byte_109DA7E0 == 1 ) /*0x101394b2*/
{
LABEL_17:
byte_109DA7DF = byte_109DA7DF & 4 | 0x12; /*0x101394b4*/
sub_100DF850(); /*0x101394ca*/
return sub_100DF850(); /*0x101394d9*/
}
return result; /*0x101394e1*/
}
