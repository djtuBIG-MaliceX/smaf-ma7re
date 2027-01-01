// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D38C0
// address: 0x101d38c0
// end: 0x101d399b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D38C0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
bool v6; // cc
int v7; // eax

switch ( a1 ) /*0x101d38cd*/
{
case 0: /*0x101d38cd*/
if ( a2 != 0 ) /*0x101d38da*/
return -2; /*0x101d38da*/
return sub_101D16D0(a1: (unsigned __int8 *)a3); /*0x101d38e4*/
case 1: /*0x101d38cd*/
if ( a2 != 0 ) /*0x101d38ef*/
return -2; /*0x101d38ef*/
return sub_101D1C00(); /*0x101d38f5*/
case 2: /*0x101d38cd*/
return sub_101D37E0(a1: (_BYTE *)a3, a2); /*0x101d3968*/
case 3: /*0x101d38cd*/
if ( a2 != 0 ) /*0x101d3915*/
return -2; /*0x101d3915*/
return sub_101D1F70(a1: a3); /*0x101d3924*/
case 4: /*0x101d38cd*/
if ( a2 != 0 ) /*0x101d3900*/
return -2; /*0x101d3900*/
if ( dword_1078A7D0 != 1 && dword_1078A7D0 != 2 ) /*0x101d1c6e*/
return -1; /*0x101d1c73*/
if ( a3 > 0x3FFF ) /*0x101d1c79*/
return -2; /*0x101d1c80*/
v3 = 1; /*0x101d1c83*/
v4 = word_1078B2B8 * (a3 - 0x2000); /*0x101d1ca2*/
if ( v4 < 0 ) /*0x101d1ca7*/
{
v4 = -v4; /*0x101d1ca9*/
v3 = -1; /*0x101d1cab*/
}
v5 = v3 * (v4 >> 13); /*0x101d1cb1*/
if ( v5 < -2400 ) /*0x101d1cb9*/
{
v6 = v5 <= 2400; /*0x101d1cd5*/
v7 = -2400; /*0x101d1cda*/
if ( v6 ) /*0x101d1cdf*/
goto LABEL_35; /*0x101d1cdf*/
}
else if ( v5 <= 2400 ) /*0x101d1cc0*/
{
dword_1078B2BC = v5; /*0x101d1cc2*/
return 0; /*0x101d1cc9*/
}
v7 = 2400; /*0x101d1ce1*/
LABEL_35:
dword_1078B2BC = v7; /*0x101d1ce6*/
return 0; /*0x101d3924*/
case 5: /*0x101d38cd*/
if ( a2 != 0 ) /*0x101d392b*/
return -2; /*0x101d392b*/
if ( dword_1078A7D0 != 1 && dword_1078A7D0 != 2 ) /*0x101d393a*/
return -1; /*0x101d393a*/
if ( a3 > 0x18 ) /*0x101d3947*/
return -2; /*0x101d3947*/
word_1078B2B8 = 100 * a3; /*0x101d394c*/
return 0; /*0x101d3954*/
case 6: /*0x101d38cd*/
if ( a2 != 0 ) /*0x101d396f*/
return -2; /*0x101d396f*/
if ( dword_1078A7D0 != 1 && dword_1078A7D0 != 2 ) /*0x101d397e*/
return -1; /*0x101d393c*/
if ( a3 > 0x3C ) /*0x101d3987*/
return -2; /*0x101d3987*/
word_1078B2C0 = 100 * a3; /*0x101d398c*/
return 0; /*0x101d3994*/
default:
return -2; /*0x101d399a*/
}
}
