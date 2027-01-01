// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C1F0
// address: 0x1005c1f0
// end: 0x1005c267
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C1F0(unsigned __int8 *a1)
{
unsigned __int8 v1; // al
unsigned __int8 v2; // cl
unsigned int v4; // eax
int v5; // ecx

v1 = *a1; /*0x1005c1f4*/
if ( *a1 == 0 || v1 > 0x20u ) /*0x1005c1fc*/
return -1; /*0x1005c263*/
v2 = a1[1]; /*0x1005c1fe*/
if ( v2 > 3u ) /*0x1005c204*/
return -1; /*0x1005c20b*/
if ( v2 == 0 && a1[2] > 0x7Fu ) /*0x1005c215*/
return -1; /*0x1005c215*/
v4 = 20 * v1; /*0x1005c222*/
if ( dword_10954AA4[v4 / 4] == 0 ) /*0x1005c22d*/
return -1; /*0x1005c22d*/
if ( v2 != 0 ) /*0x1005c235*/
{
v5 = v2 - 1; /*0x1005c237*/
if ( v5 != 0 ) /*0x1005c238*/
{
if ( v5 == 1 ) /*0x1005c23b*/
{
byte_10954AB4[v4] = 0x80; /*0x1005c23f*/
return 0; /*0x1005c248*/
}
return -1; /*0x1005c21b*/
}
byte_10954AB4[v4] = -1; /*0x1005c24c*/
return 0; /*0x1005c252*/
}
else
{
byte_10954AB4[v4] = a1[2]; /*0x1005c259*/
return 0; /*0x1005c25f*/
}
}
