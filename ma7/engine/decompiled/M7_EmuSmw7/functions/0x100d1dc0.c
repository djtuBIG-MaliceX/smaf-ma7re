// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1DC0
// address: 0x100d1dc0
// end: 0x100d1ebf
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_100D1DC0()
{
char v0; // bl
unsigned int result; // eax
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp

sub_100DF850(a1: 17, a2: 0); /*0x100d1dc8*/
v0 = 2; /*0x100d1ddc*/
result = sub_1021E9D0(a1: 18) & 0xF; /*0x100d1dde*/
v2 = (15 - result) << 10; /*0x100d1de3*/
if ( v2 != 0 ) /*0x100d1de8*/
{
v3 = dword_1099A588; /*0x100d1dee*/
result = dword_1099A58C; /*0x100d1df4*/
while ( v0 != 0 ) /*0x100d1e02*/
{
--v0; /*0x100d1e0a*/
if ( byte_1099A578 == 1 ) /*0x100d1e0f*/
goto LABEL_17; /*0x100d1e0f*/
if ( result == dword_1099A584 ) /*0x100d1e19*/
{
result = 0; /*0x100d1e1b*/
dword_1099A58C = 0; /*0x100d1e1d*/
}
if ( v3 == -1 || result >= v3 ) /*0x100d1e29*/
v4 = dword_1099A584 - result; /*0x100d1e31*/
else
v4 = v3 - result; /*0x100d1e2b*/
v5 = v2; /*0x100d1e35*/
if ( v4 <= v2 ) /*0x100d1e37*/
v5 = v4; /*0x100d1e39*/
v6 = dword_1099A580 + result; /*0x100d1e41*/
sub_10096BD0(); /*0x100d1e44*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x100d1e4d*/
sub_10096BA0(); /*0x100d1e55*/
v3 = dword_1099A588; /*0x100d1e5f*/
result = v5 + dword_1099A58C; /*0x100d1e65*/
v2 -= v5; /*0x100d1e67*/
dword_1099A58C += v5; /*0x100d1e6c*/
if ( dword_1099A588 != -1 && result == dword_1099A588 ) /*0x100d1e75*/
{
byte_1099A578 = 1; /*0x100d1eb6*/
goto LABEL_17; /*0x100d1ebd*/
}
if ( v2 == 0 ) /*0x100d1e79*/
break; /*0x100d1e79*/
}
}
if ( byte_1099A578 == 1 ) /*0x100d1e82*/
{
LABEL_17:
byte_1099A577 = byte_1099A577 & 4 | 0x12; /*0x100d1e84*/
sub_100DF850(a1: 17, a2: 23); /*0x100d1e9a*/
return sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1099A577); /*0x100d1ea9*/
}
return result; /*0x100d1eb1*/
}
