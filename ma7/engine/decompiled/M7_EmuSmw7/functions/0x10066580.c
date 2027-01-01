// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066580
// address: 0x10066580
// end: 0x10066656
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10066580(unsigned int a1)
{
int result; // eax
unsigned int v2; // edx
int v3; // ecx
unsigned __int8 v4; // bl
int v5; // esi
unsigned __int8 v6; // bl
int v7; // [esp+10h] [ebp-4h]

result = 0; /*0x10066587*/
v7 = 0; /*0x1006658d*/
if ( a1 == 0 ) /*0x10066591*/
return result; /*0x10066591*/
v2 = dword_1076D8F8; /*0x100665a3*/
while ( 1 ) /*0x100665b2*/
{
v3 = 10; /*0x100665b2*/
if ( v2 >= dword_1076D8FC ) /*0x100665b7*/
break; /*0x100665b7*/
if ( dword_1076D8FC >= v2 + 2 && *(_BYTE *)(dword_1076D8F4 + v2) == 0x82 ) /*0x100665c8*/
{
v4 = *(_BYTE *)(dword_1076D8F4 + v2 + 1); /*0x100665ca*/
if ( v4 >= 0x4Fu && v4 <= 0x58u ) /*0x100665d6*/
{
v2 += 2; /*0x100665db*/
v3 = v4 - 79; /*0x100665e3*/
v5 = dword_1076E59C + 2; /*0x100665e6*/
LABEL_12:
dword_1076D8F8 = v2; /*0x10066606*/
dword_1076E59C = v5; /*0x1006660c*/
}
}
else
{
v6 = *(_BYTE *)(dword_1076D8F4 + v2); /*0x100665eb*/
if ( v6 >= 0x30u && v6 <= 0x39u ) /*0x100665f6*/
{
v3 = v6 - 48; /*0x10066601*/
++v2; /*0x10066604*/
v5 = dword_1076E59C + 1; /*0x10066605*/
goto LABEL_12; /*0x10066605*/
}
}
if ( v7 != 0 ) /*0x10066618*/
{
if ( v3 == 10 ) /*0x10066626*/
return result; /*0x10066626*/
result = v3 + 10 * result; /*0x1006662b*/
}
else
{
if ( v3 == 10 ) /*0x1006661d*/
return -1; /*0x1006661d*/
result = v3; /*0x1006661f*/
}
if ( ++v7 >= a1 ) /*0x10066639*/
return result; /*0x10066639*/
}
if ( v7 != 0 ) /*0x1006664b*/
return result; /*0x1006664b*/
return -1; /*0x1006663f*/
}
