// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060640
// address: 0x10060640
// end: 0x100606d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10060640(int a1)
{
unsigned int v2; // ecx
unsigned int v3; // esi
int v4; // edx
_BYTE *v5; // eax
bool v6; // zf

if ( a1 != 0 ) /*0x10060646*/
{
byte_1076CF24 = 1; /*0x10060648*/
return 0; /*0x10060651*/
}
v2 = dword_1076CF18; /*0x10060652*/
byte_1076CF24 = 0; /*0x10060661*/
if ( dword_1076CF1C > (unsigned int)dword_1076CF18 ) /*0x10060668*/
{
v3 = dword_1076D89C; /*0x10060672*/
while ( 1 ) /*0x10060678*/
{
if ( v3 >= 0x64 ) /*0x1006067b*/
return 0; /*0x1006067b*/
v4 = v2 + 2; /*0x1006067d*/
v5 = (_BYTE *)(v2 + dword_1076CF14); /*0x10060682*/
if ( dword_1076CF1C < v2 + 2 || *v5 < 0x80u ) /*0x1006068a*/
{
++v2; /*0x100606a8*/
++v3; /*0x100606a9*/
dword_1076CF18 = v2; /*0x100606aa*/
dword_1076D89C = v3; /*0x100606b0*/
v6 = *v5 == 93; /*0x100606b6*/
}
else
{
v2 += 2; /*0x1006068c*/
v3 += 2; /*0x1006068e*/
dword_1076CF18 = v4; /*0x10060691*/
dword_1076D89C = v3; /*0x10060697*/
if ( v5[1] != 0xDD ) /*0x100606a1*/
goto LABEL_12; /*0x100606a1*/
v6 = *v5 == 0xA3; /*0x100606a3*/
}
if ( v6 ) /*0x100606b9*/
{
byte_1076CF24 = 1; /*0x100606c5*/
return 0; /*0x100606c5*/
}
LABEL_12:
if ( dword_1076CF1C <= v2 ) /*0x100606bd*/
return 0; /*0x100606c4*/
}
}
return 0; /*0x10060651*/
}
