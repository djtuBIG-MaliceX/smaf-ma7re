// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066C70
// address: 0x10066c70
// end: 0x10066d32
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10066C70(int a1)
{
unsigned int v2; // edx
unsigned int v3; // esi
_BYTE *v4; // eax
int v5; // ecx
bool v6; // zf

if ( a1 != 0 ) /*0x10066c76*/
{
byte_1076D904 = 1; /*0x10066c78*/
return 0; /*0x10066c81*/
}
v2 = dword_1076D8F8; /*0x10066c82*/
byte_1076D904 = 0; /*0x10066c91*/
if ( dword_1076D8FC > (unsigned int)dword_1076D8F8 ) /*0x10066c98*/
{
v3 = dword_1076E59C; /*0x10066ca6*/
while ( 1 ) /*0x10066cb0*/
{
if ( v3 >= 0x64 ) /*0x10066cb3*/
return 0; /*0x10066cb3*/
v4 = (_BYTE *)(v2 + dword_1076D8F4); /*0x10066cbc*/
if ( dword_1076D8FC - v2 >= 2 && ((v5 = *v4 & 0xF0) == 128 || v5 == 144 || v5 == 224 || v5 == 240) ) /*0x10066ce9*/
{
v2 += 2; /*0x10066ceb*/
v3 += 2; /*0x10066cee*/
dword_1076D8F8 = v2; /*0x10066cf1*/
dword_1076E59C = v3; /*0x10066cf7*/
if ( v4[1] != 110 ) /*0x10066d01*/
goto LABEL_15; /*0x10066d01*/
v6 = *v4 == 0x81; /*0x10066d03*/
}
else
{
++v2; /*0x10066d08*/
++v3; /*0x10066d09*/
dword_1076D8F8 = v2; /*0x10066d0a*/
dword_1076E59C = v3; /*0x10066d10*/
v6 = *v4 == 93; /*0x10066d16*/
}
if ( v6 ) /*0x10066d19*/
{
byte_1076D904 = 1; /*0x10066d25*/
return 0; /*0x10066d25*/
}
LABEL_15:
if ( dword_1076D8FC <= v2 ) /*0x10066d1d*/
return 0; /*0x10066d24*/
}
}
return 0; /*0x10066c81*/
}
