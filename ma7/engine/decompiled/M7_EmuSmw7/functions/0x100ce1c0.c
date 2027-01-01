// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE1C0
// address: 0x100ce1c0
// end: 0x100ce38c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CE1C0()
{
unsigned int v0; // esi
unsigned int v1; // edi
signed int v2; // eax
signed int v3; // ebx
unsigned int v4; // eax
int v6; // ecx
int v7; // eax
int v8; // eax

v0 = dword_10775BD0; /*0x100ce1c7*/
v1 = dword_10775BD4 - dword_10775BD0; /*0x100ce1d4*/
v2 = sub_100CE0A0(a1: (unsigned __int8 *)(dword_10775BD0 + dword_10775BCC), a2: dword_10775BD4 - dword_10775BD0); /*0x100ce1d8*/
v3 = v2; /*0x100ce1dd*/
if ( v2 != -1 && v2 < 165 ) /*0x100ce1ee*/
{
v4 = (unsigned __int8)byte_1040D4B0[10 * v2]; /*0x100ce1fa*/
if ( v4 <= v1 && v0 <= 0x7FFFFFFF - v4 ) /*0x100ce216*/
{
dword_10775BD0 = v4 + v0; /*0x100ce229*/
dword_10776874 += v4; /*0x100ce22f*/
if ( (unsigned __int8)byte_10775BE5 >= 0x64u ) /*0x100ce235*/
return 0; /*0x100ce384*/
dword_10776878 = (int)&unk_10775BF0 + 32 * (unsigned __int8)byte_10775BE5; /*0x100ce246*/
sub_100CD600(a1: dword_10776878); /*0x100ce24b*/
if ( byte_10776871 == 1 ) /*0x100ce259*/
v6 = (unsigned __int16)word_1040D4AE[5 * v3]; /*0x100ce25b*/
else
v6 = 160; /*0x100ce264*/
v7 = v6 + word_10775BE6; /*0x100ce270*/
if ( v7 < dword_10775BC4 ) /*0x100ce27a*/
v7 = dword_10775BC4; /*0x100ce27c*/
*(_DWORD *)(dword_10776878 + 8) = v7; /*0x100ce284*/
v8 = *(_DWORD *)(dword_10776878 + 8); /*0x100ce28d*/
if ( dword_10775BE8 <= (unsigned int)(0x7FFFFFFF - v8) ) /*0x100ce29f*/
{
dword_10775BE8 += v8; /*0x100ce2ae*/
*(_BYTE *)(dword_10776878 + 5) = byte_10775BE1; /*0x100ce2b4*/
*(_BYTE *)(dword_10776878 + 4) = byte_10775BEC; /*0x100ce2c2*/
*(_BYTE *)(dword_10776878 + 12) = v3; /*0x100ce2cb*/
*(_DWORD *)(dword_10776878 + 28) = dword_10775BD8; /*0x100ce2d9*/
*(_BYTE *)(dword_10776878 + 20) = byte_1077687C; /*0x100ce2e7*/
*(_BYTE *)(dword_10776878 + 21) = byte_1077687D; /*0x100ce2f5*/
*(_BYTE *)(dword_10776878 + 22) = byte_1077687E; /*0x100ce303*/
*(_BYTE *)(dword_10776878 + 23) = byte_1077687F; /*0x100ce311*/
*(_BYTE *)(dword_10776878 + 24) = byte_10776872; /*0x100ce31f*/
*(_BYTE *)(dword_10776878 + 25) = byte_10776873; /*0x100ce32d*/
byte_10776872 = 1; /*0x100ce334*/
byte_10776873 = 1; /*0x100ce33a*/
byte_1077687C = 7; /*0x100ce346*/
byte_1077687E = 7; /*0x100ce34c*/
byte_1077687D = 0; /*0x100ce358*/
byte_1077687F = 0; /*0x100ce35d*/
++byte_10775BE5; /*0x100ce36d*/
++byte_10775BE4; /*0x100ce373*/
++byte_10776870; /*0x100ce379*/
return 0; /*0x100ce379*/
}
}
return -1; /*0x100ce20c*/
}
return -1; /*0x100ce206*/
}
