// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100602B0
// address: 0x100602b0
// end: 0x10060440
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100602B0(int a1)
{
int v2; // eax
int v3; // esi
int v4; // eax

if ( dword_1076D8A0 == 0 ) /*0x100602b8*/
return -1; /*0x100602bd*/
if ( byte_1076D899 != 0 ) /*0x100602c6*/
{
if ( *(_DWORD *)dword_1076D8A0 != 0 ) /*0x100602cc*/
{
if ( *(_DWORD *)dword_1076D8A0 == 1 ) /*0x100602f0*/
{
v3 = *(unsigned __int16 *)(dword_1076D8A0 + 12); /*0x100602f2*/
goto LABEL_11; /*0x100602f6*/
}
}
else
{
v2 = *(unsigned __int16 *)(dword_1076D8A0 + 12); /*0x100602ce*/
if ( byte_1033E570[3 * v2] != 21 && byte_1033E572[3 * v2] != 1 ) /*0x100602e4*/
{
v3 = 400; /*0x100602e6*/
goto LABEL_11; /*0x100602eb*/
}
}
}
v3 = 260; /*0x100602f8*/
LABEL_11:
if ( (unsigned __int8)byte_1076CF2D >= 0x64u ) /*0x10060304*/
return -1; /*0x10060306*/
if ( byte_1076CF2C == -1 || dword_1076CF30 > (unsigned int)(0x7FFFFFFF - v3) ) /*0x1006032a*/
return -1; /*0x10060316*/
dword_1076D8A0 = (int)&dword_1076CF38[6 * (unsigned __int8)byte_1076CF2D]; /*0x10060339*/
sub_1005FF00(a1: dword_1076D8A0); /*0x1006033e*/
v4 = v3 + word_1076CF2E; /*0x10060350*/
if ( v4 < dword_1076CF0C ) /*0x10060354*/
v4 = dword_1076CF0C; /*0x10060356*/
*(_DWORD *)dword_1076D8A0 = 1; /*0x1006035e*/
*(_BYTE *)(dword_1076D8A0 + 5) = a1 == 3; /*0x10060372*/
*(_DWORD *)(dword_1076D8A0 + 8) = v4; /*0x1006037b*/
*(_WORD *)(dword_1076D8A0 + 12) = v3; /*0x10060384*/
*(_BYTE *)(dword_1076D8A0 + 14) = byte_1076D8A4; /*0x10060393*/
*(_BYTE *)(dword_1076D8A0 + 15) = byte_1076D8A5; /*0x100603a1*/
*(_BYTE *)(dword_1076D8A0 + 16) = byte_1076D8A6; /*0x100603b0*/
*(_BYTE *)(dword_1076D8A0 + 17) = byte_1076D8A7; /*0x100603be*/
*(_BYTE *)(dword_1076D8A0 + 18) = byte_1076D89A; /*0x100603cc*/
*(_BYTE *)(dword_1076D8A0 + 19) = byte_1076D89B; /*0x100603db*/
*(_DWORD *)(dword_1076D8A0 + 20) = dword_1076CF20; /*0x100603e9*/
byte_1076D8A4 = 7; /*0x100603fa*/
byte_1076D8A6 = 7; /*0x100603ff*/
dword_1076CF30 += v3; /*0x1006040f*/
byte_1076D8A5 = 0; /*0x10060414*/
byte_1076D8A7 = 0; /*0x1006041b*/
byte_1076D89A = 1; /*0x10060422*/
byte_1076D89B = 1; /*0x10060429*/
++byte_1076CF2D; /*0x10060430*/
++byte_1076CF2C; /*0x10060436*/
return 0; /*0x100602bd*/
}
