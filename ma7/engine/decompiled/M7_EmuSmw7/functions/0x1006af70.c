// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AF70
// address: 0x1006af70
// end: 0x1006b06f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_1006AF70()
{
char v0; // bl
unsigned int result; // eax
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp

sub_100DF850(a1: 17, a2: 0); /*0x1006af78*/
v0 = 2; /*0x1006af8c*/
result = sub_1021E9D0(a1: 18) & 0xF; /*0x1006af8e*/
v2 = (15 - result) << 10; /*0x1006af93*/
if ( v2 != 0 ) /*0x1006af98*/
{
v3 = dword_1095A320; /*0x1006af9e*/
result = dword_1095A324; /*0x1006afa4*/
while ( v0 != 0 ) /*0x1006afb2*/
{
--v0; /*0x1006afba*/
if ( byte_1095A310 == 1 ) /*0x1006afbf*/
goto LABEL_17; /*0x1006afbf*/
if ( result == dword_1095A31C ) /*0x1006afc9*/
{
result = 0; /*0x1006afcb*/
dword_1095A324 = 0; /*0x1006afcd*/
}
if ( v3 == -1 || result >= v3 ) /*0x1006afd9*/
v4 = dword_1095A31C - result; /*0x1006afe1*/
else
v4 = v3 - result; /*0x1006afdb*/
v5 = v2; /*0x1006afe5*/
if ( v4 <= v2 ) /*0x1006afe7*/
v5 = v4; /*0x1006afe9*/
v6 = dword_1095A318 + result; /*0x1006aff1*/
sub_10024400(); /*0x1006aff4*/
sub_101ADEC0(a1: 19, a2: v6, a3: v5); /*0x1006affd*/
sub_100243D0(); /*0x1006b005*/
v3 = dword_1095A320; /*0x1006b00f*/
result = v5 + dword_1095A324; /*0x1006b015*/
v2 -= v5; /*0x1006b017*/
dword_1095A324 += v5; /*0x1006b01c*/
if ( dword_1095A320 != -1 && result == dword_1095A320 ) /*0x1006b025*/
{
byte_1095A310 = 1; /*0x1006b066*/
goto LABEL_17; /*0x1006b06d*/
}
if ( v2 == 0 ) /*0x1006b029*/
break; /*0x1006b029*/
}
}
if ( byte_1095A310 == 1 ) /*0x1006b032*/
{
LABEL_17:
byte_1095A30F = byte_1095A30F & 4 | 0x12; /*0x1006b034*/
sub_100DF850(a1: 17, a2: 23); /*0x1006b04a*/
return sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1095A30F); /*0x1006b059*/
}
return result; /*0x1006b061*/
}
