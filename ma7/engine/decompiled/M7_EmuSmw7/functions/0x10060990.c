// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060990
// address: 0x10060990
// end: 0x10060b8d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10060990()
{
unsigned int v0; // eax
unsigned int v1; // edx
unsigned int v2; // esi
int v4; // ecx
int v5; // eax
int v6; // eax

if ( (unsigned int)(dword_1076CF1C - dword_1076CF18) < 2 ) /*0x100609a0*/
return -1; /*0x100609a0*/
v0 = *(unsigned __int8 *)(dword_1076CF14 + dword_1076CF18); /*0x100609ac*/
v1 = *(unsigned __int8 *)(dword_1076CF14 + dword_1076CF18 + 1); /*0x100609b5*/
if ( v0 < 0xB0 || v0 > 0xC8 || v1 < 0xA1 || *(unsigned __int8 *)(dword_1076CF14 + dword_1076CF18 + 1) == 255 ) /*0x100609dd*/
return -1; /*0x10060b89*/
v2 = 94 * v0 + v1 - 16705; /*0x100609e7*/
if ( v2 > 0x92E || (unsigned int)dword_1076CF18 > 0x7FFFFFFD ) /*0x10060a00*/
return -1; /*0x10060a02*/
dword_1076CF18 += 2; /*0x10060a1a*/
dword_1076D89C += 2; /*0x10060a20*/
if ( (unsigned __int8)byte_1076CF2D >= 0x64u ) /*0x10060a26*/
return 0; /*0x10060a28*/
dword_1076D8A0 = (int)&dword_1076CF38[6 * (unsigned __int8)byte_1076CF2D]; /*0x10060a39*/
sub_1005FF00(a1: dword_1076D8A0); /*0x10060a3e*/
*(_BYTE *)(dword_1076D8A0 + 5) = byte_1076CF29; /*0x10060a4f*/
*(_BYTE *)(dword_1076D8A0 + 4) = byte_1076CF34; /*0x10060a5d*/
if ( byte_1076D899 != 1 || byte_1033E570[3 * v2] == 21 || (v4 = 400, byte_1033E572[3 * v2] == 1) ) /*0x10060a81*/
v4 = 260; /*0x10060a83*/
v5 = v4 + word_1076CF2E; /*0x10060a8f*/
if ( v5 < dword_1076CF0C ) /*0x10060a99*/
v5 = dword_1076CF0C; /*0x10060a9b*/
*(_DWORD *)(dword_1076D8A0 + 8) = v5; /*0x10060aa3*/
v6 = *(_DWORD *)(dword_1076D8A0 + 8); /*0x10060aac*/
if ( dword_1076CF30 > (unsigned int)(0x7FFFFFFF - v6) ) /*0x10060ac0*/
return -1; /*0x10060ac4*/
dword_1076CF30 += v6; /*0x10060ac9*/
*(_WORD *)(dword_1076D8A0 + 12) = v2; /*0x10060acf*/
*(_DWORD *)(dword_1076D8A0 + 20) = dword_1076CF20; /*0x10060ade*/
*(_BYTE *)(dword_1076D8A0 + 14) = byte_1076D8A4; /*0x10060aec*/
*(_BYTE *)(dword_1076D8A0 + 15) = byte_1076D8A5; /*0x10060afa*/
*(_BYTE *)(dword_1076D8A0 + 16) = byte_1076D8A6; /*0x10060b08*/
*(_BYTE *)(dword_1076D8A0 + 17) = byte_1076D8A7; /*0x10060b16*/
*(_BYTE *)(dword_1076D8A0 + 18) = byte_1076D89A; /*0x10060b24*/
*(_BYTE *)(dword_1076D8A0 + 19) = byte_1076D89B; /*0x10060b32*/
byte_1076D89A = 1; /*0x10060b3d*/
byte_1076D89B = 1; /*0x10060b43*/
byte_1076D8A4 = 7; /*0x10060b4f*/
byte_1076D8A6 = 7; /*0x10060b54*/
++byte_1076D898; /*0x10060b66*/
byte_1076D8A5 = 0; /*0x10060b6b*/
byte_1076D8A7 = 0; /*0x10060b72*/
++byte_1076CF2D; /*0x10060b79*/
++byte_1076CF2C; /*0x10060b7f*/
return 0; /*0x10060a06*/
}
