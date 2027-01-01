// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005D910
// address: 0x1005d910
// end: 0x1005da12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005D910@<eax>(int a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
unsigned __int8 v7; // cl
int v8; // eax
bool v9; // cc

if ( (unsigned __int8)byte_1076CEEC >= (unsigned __int8)byte_1076C3DC ) /*0x1005d91b*/
return 0; /*0x1005d91f*/
v3 = (char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076CEEC++; /*0x1005d927*/
if ( v3 != nullptr && *(_DWORD *)v3 == 5 ) /*0x1005d93f*/
{
if ( a2 < 5 ) /*0x1005d94a*/
return -3; /*0x1005d952*/
v4 = *((_DWORD *)v3 + 2); /*0x1005d953*/
if ( v4 != 0 ) /*0x1005d959*/
{
v5 = v4 - dword_1076CEF8; /*0x1005d964*/
dword_1076CEFC += dword_1076CEF8 - v4; /*0x1005d968*/
dword_1076CEF8 = *((_DWORD *)v3 + 2); /*0x1005d971*/
if ( dword_1076CF00 > v5 ) /*0x1005d97d*/
{
dword_1076CF00 -= v5; /*0x1005d981*/
goto LABEL_12; /*0x1005d986*/
}
}
else
{
v5 = dword_1076CEFC; /*0x1005d988*/
dword_1076CEFC = 0; /*0x1005d98e*/
}
dword_1076CF00 = 0; /*0x1005d998*/
LABEL_12:
sub_1005C810(a1: v5); /*0x1005d9a2*/
v6 = sub_102026D0(); /*0x1005d9a9*/
*(_BYTE *)(v6 + a1) = -64; /*0x1005d9ae*/
v7 = v3[5]; /*0x1005d9b2*/
v8 = v6 + 1; /*0x1005d9b5*/
if ( v7 < 0x80u ) /*0x1005d9bd*/
{
if ( v7 > 0x63u ) /*0x1005d9c6*/
{
*(_BYTE *)(v8 + a1) = 99; /*0x1005d9cd*/
return v8 + 1; /*0x1005d9d2*/
}
goto LABEL_20; /*0x1005d9c6*/
}
if ( v7 < 0x80u ) /*0x1005d9e6*/
{
v9 = v7 <= 0xE3u; /*0x1005d9f6*/
v7 = 0x80; /*0x1005d9fc*/
if ( v9 ) /*0x1005da01*/
{
LABEL_20:
*(_BYTE *)(v8 + a1) = v7; /*0x1005da08*/
return v8 + 1; /*0x1005da0d*/
}
}
else if ( v7 <= 0xE3u ) /*0x1005d9ee*/
{
*(_BYTE *)(v8 + a1) = v7; /*0x1005d9f0*/
return v8 + 1; /*0x1005d9f5*/
}
v7 = 0xE3u; /*0x1005da03*/
goto LABEL_20; /*0x1005da03*/
}
return 0; /*0x1005d91f*/
}
