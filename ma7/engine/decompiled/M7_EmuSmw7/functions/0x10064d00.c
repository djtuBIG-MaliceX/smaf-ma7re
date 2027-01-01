// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10064D00
// address: 0x10064d00
// end: 0x10064e79
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10064D00(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1076CF08 != 1 ) /*0x10064d07*/
return -1; /*0x10064d0c*/
if ( a1 == 0 || a2 == 0 ) /*0x10064d24*/
return -2; /*0x10064e70*/
if ( dword_1076CF14 == 0 ) /*0x10064d30*/
return 0; /*0x10064d37*/
v3 = byte_1076CF2D; /*0x10064d38*/
if ( byte_1076CF2D != 0 && (unsigned __int8)byte_1076D8A8 <= (unsigned __int8)byte_1076CF2D ) /*0x10064d49*/
{
if ( byte_1076D8A8 == byte_1076CF2D ) /*0x10064d4b*/
{
++byte_1076D8A8; /*0x10064d5a*/
if ( dword_1076D8BC == 0 ) /*0x10064d60*/
dword_1076D8BC = 1; /*0x10064d62*/
LABEL_12:
dword_1076D8C4 = dword_1076CF18; /*0x10064d6c*/
return sub_1005FDA0(a1: a2, a2: a1); /*0x10064d80*/
}
}
else
{
if ( dword_1076CF1C <= (unsigned int)dword_1076CF18 ) /*0x10064d8d*/
return 0; /*0x10064d8d*/
byte_1076D8A4 = 7; /*0x10064d91*/
byte_1076D8A6 = 7; /*0x10064d96*/
dword_1076CF30 = 0; /*0x10064da0*/
byte_1076CF2D = 0; /*0x10064da6*/
byte_1076CF2C = 0; /*0x10064dac*/
byte_1076CF28 = 4; /*0x10064db2*/
byte_1076D89A = 1; /*0x10064db9*/
byte_1076D89B = 1; /*0x10064dc0*/
byte_1076D898 = 0; /*0x10064dc7*/
dword_1076D89C = 0; /*0x10064dcd*/
byte_1076D8A5 = 0; /*0x10064dd3*/
byte_1076D8A7 = 0; /*0x10064dd9*/
dword_1076D8A0 = (int)dword_1076CF38; /*0x10064ddf*/
byte_1076D8A8 = 0; /*0x10064de4*/
dword_1076D8AC = 0; /*0x10064dea*/
dword_1076D8B0 = 0; /*0x10064df0*/
word_1076D8B4 = 0; /*0x10064df6*/
byte_1076D8B6 = 0; /*0x10064dfd*/
dword_1076D8B8 = 0; /*0x10064e03*/
dword_1076D8C0 = 0; /*0x10064e09*/
sub_1005FF00(a1: (int)dword_1076CF38); /*0x10064e0f*/
sub_10064C40(); /*0x10064e14*/
sub_10060B90(); /*0x10064e19*/
v3 = byte_1076CF2D; /*0x10064e1e*/
}
if ( v3 == 0 || (unsigned __int8)byte_1076D8A8 >= v3 || (result = sub_1005FDF0(a1, a2)) == 0 ) /*0x10064e36*/
{
++byte_1076D8A8; /*0x10064e47*/
if ( dword_1076D8BC == 0 ) /*0x10064e4d*/
dword_1076D8BC = 1; /*0x10064e4f*/
goto LABEL_12; /*0x10064e4f*/
}
return result; /*0x10064d0c*/
}
