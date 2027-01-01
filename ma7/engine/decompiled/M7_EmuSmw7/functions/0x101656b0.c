// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101656B0
// address: 0x101656b0
// end: 0x1016581c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101656B0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int result; // eax
int v4; // esi
int v5; // edi
int v6; // edi
int v7; // ebx
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-8h] BYREF
char v10; // [esp+7h] [ebp-5h]
char v11; // [esp+8h] [ebp-4h]

result = 2 * a3; /*0x101656b8*/
if ( 2 * a3 != 0 ) /*0x101656be*/
{
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && result + a1 <= 0x13FFF ) /*0x101656f6*/
{
v9[0] = a1 & 0x7F; /*0x10165701*/
v9[1] = (a1 >> 7) & 0x7F; /*0x10165719*/
v9[2] = (a1 >> 14) | 0x80; /*0x1016571d*/
if ( result >= 0x80 ) /*0x10165721*/
{
v10 = result & 0x7F; /*0x1016573a*/
v11 = (result >> 7) | 0x80; /*0x1016573e*/
v4 = 5; /*0x10165742*/
}
else
{
v10 = result | 0x80; /*0x10165725*/
v4 = 4; /*0x10165729*/
}
sub_10165050(); /*0x10165748*/
v5 = sub_1021E9F0(a1: 0); /*0x10165754*/
if ( v5 != 0 ) /*0x1016575b*/
{
sub_10165020(); /*0x1016575d*/
return v5; /*0x1016576a*/
}
sub_101ADEC0(a1: 3, a2: v9, a3: v4); /*0x10165774*/
v6 = 0; /*0x1016577c*/
v7 = 128; /*0x10165780*/
if ( a3 == 0 ) /*0x10165785*/
{
LABEL_16:
sub_10165020(); /*0x101657f4*/
return 0; /*0x10165802*/
}
while ( 1 ) /*0x10165787*/
{
if ( v7 == 128 ) /*0x1016578d*/
{
v8 = sub_1021E9F0(a1: 0); /*0x10165796*/
if ( v8 != 0 ) /*0x1016579d*/
{
sub_10165020(); /*0x10165803*/
return v8; /*0x10165811*/
}
v7 = 0; /*0x1016579f*/
}
sub_100DF850(); /*0x101657d9*/
sub_100DF850(); /*0x101657e4*/
v7 += 2; /*0x101657ec*/
if ( ++v6 >= a3 ) /*0x101657f2*/
goto LABEL_16; /*0x101657f2*/
}
}
return -2; /*0x10165812*/
}
return result; /*0x101656c0*/
}
