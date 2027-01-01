// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100970F0
// address: 0x100970f0
// end: 0x10097299
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100970F0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // eax
int v5; // esi
int v6; // edi
int v7; // edi
int v8; // ebx
int v9; // esi
int v10; // eax
int v11; // esi
int v12; // esi
_BYTE v13[3]; // [esp+0h] [ebp-Ch] BYREF
char v14; // [esp+3h] [ebp-9h]
char v15; // [esp+4h] [ebp-8h]

v3 = 2 * a3; /*0x10097100*/
if ( 2 * a3 == 0 ) /*0x10097102*/
return 0; /*0x10097112*/
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v3 + a1 <= 0x13FFF ) /*0x10097145*/
{
v13[0] = a1 & 0x7F; /*0x10097150*/
v13[1] = (a1 >> 7) & 0x7F; /*0x10097168*/
v13[2] = (a1 >> 14) | 0x80; /*0x1009716c*/
if ( v3 >= 0x80 ) /*0x10097170*/
{
v14 = v3 & 0x7F; /*0x10097189*/
v15 = (v3 >> 7) | 0x80; /*0x1009718d*/
v5 = 5; /*0x10097191*/
}
else
{
v14 = v3 | 0x80; /*0x10097174*/
v5 = 4; /*0x10097178*/
}
sub_10096BD0(); /*0x10097197*/
v6 = sub_1021E9F0(a1: 0); /*0x100971a3*/
if ( v6 != 0 ) /*0x100971aa*/
{
sub_10096BA0(); /*0x100971ac*/
return v6; /*0x100971c2*/
}
sub_101ADEC0(a1: 3, a2: v13, a3: v5); /*0x100971cc*/
v7 = 0; /*0x100971d8*/
v8 = 128; /*0x100971dc*/
if ( a3 == 0 ) /*0x100971e1*/
{
LABEL_23:
sub_10096BA0(); /*0x10097256*/
return 0; /*0x1009726d*/
}
while ( 1 ) /*0x100971e3*/
{
if ( v8 == 128 ) /*0x100971e9*/
{
v9 = sub_1021E9F0(a1: 0); /*0x100971f2*/
if ( v9 != 0 ) /*0x100971f9*/
{
sub_10096BA0(); /*0x1009726e*/
return v9; /*0x10097285*/
}
v8 = 0; /*0x100971fb*/
}
v10 = ((unsigned __int8)(*(_BYTE *)(v7 + a2) ^ 0x55) >> 4) & 7; /*0x1009720b*/
v11 = 16 * ((*(_BYTE *)(v7 + a2) ^ 0x55) & 0xF); /*0x10097213*/
if ( v10 != 0 ) /*0x10097219*/
{
v12 = v11 + 264; /*0x1009721b*/
if ( v10 != 1 ) /*0x10097222*/
v12 <<= v10 - 1; /*0x10097227*/
}
else
{
v12 = v11 + 8; /*0x1009722b*/
}
if ( *(char *)(v7 + a2) >= 0 ) /*0x10097230*/
v12 = -v12; /*0x10097232*/
sub_100DF850(a1: 3, a2: v12); /*0x10097237*/
sub_100DF850(a1: 3, a2: v12 >> 8); /*0x10097242*/
v8 += 2; /*0x1009724e*/
if ( ++v7 >= a3 ) /*0x10097254*/
goto LABEL_23; /*0x10097254*/
}
}
return -2; /*0x10097106*/
}
