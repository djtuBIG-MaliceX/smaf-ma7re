// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066660
// address: 0x10066660
// end: 0x10066770
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10066660(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x10066660*/
if ( a1 <= 11 ) /*0x10066667*/
{
if ( a1 < 0 ) /*0x10066672*/
v1 = 0; /*0x10066674*/
}
else
{
v1 = 11; /*0x10066669*/
}
byte_1076D90A = v1; /*0x10066684*/
if ( dword_1076D8F8 < (unsigned int)dword_1076D8FC ) /*0x10066689*/
{
if ( dword_1076D8FC > (unsigned int)(dword_1076D8F8 + 1) && *(_BYTE *)(dword_1076D8F4 + dword_1076D8F8) == 0x81 ) /*0x1006669e*/
{
if ( *(_BYTE *)(dword_1076D8F4 + dword_1076D8F8 + 1) == 0x94 ) /*0x100666a5*/
{
if ( v1 != 4 && v1 != 11 ) /*0x100666af*/
byte_1076D90A = v1 + 1; /*0x100666b3*/
dword_1076D8F8 += 2; /*0x100666c0*/
v2 = dword_1076E59C + 2; /*0x100666c6*/
LABEL_18:
dword_1076E59C = v2; /*0x100666ee*/
}
}
else if ( *(_BYTE *)(dword_1076D8F4 + dword_1076D8F8) == 35 ) /*0x100666cf*/
{
if ( v1 != 4 && v1 != 11 ) /*0x100666d9*/
byte_1076D90A = v1 + 1; /*0x100666dd*/
++dword_1076D8F8; /*0x100666e7*/
v2 = dword_1076E59C + 1; /*0x100666ed*/
goto LABEL_18; /*0x100666ed*/
}
}
v3 = sub_10066580(a1: 1u); /*0x100666f5*/
if ( v3 > 0 && v3 < 4 ) /*0x10066706*/
byte_1076D90B = v3; /*0x10066708*/
v4 = (unsigned __int8)byte_1076D90A + 12 * ((unsigned __int8)byte_1076D90B + 3); /*0x10066721*/
if ( (unsigned int)v4 > 0x7F ) /*0x10066727*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x10066743*/
if ( v4 >= 0 ) /*0x10066747*/
byte_1076D909 = v4; /*0x10066767*/
else
byte_1076D909 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x1006675f*/
return 0; /*0x10066766*/
}
