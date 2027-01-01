// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A9B0
// address: 0x1006a9b0
// end: 0x1006a9da
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1006A9B0(int a1, unsigned int a2)
{
int v2; // eax
int v3; // ecx
unsigned int result; // eax

v2 = dword_1095A320; /*0x1006a9b0*/
if ( dword_1095A320 == -1 ) /*0x1006a9b8*/
{
v3 = dword_1095A324; /*0x1006a9c6*/
}
else
{
v3 = dword_1095A324; /*0x1006a9ba*/
if ( dword_1095A324 < (unsigned int)dword_1095A320 ) /*0x1006a9c2*/
goto LABEL_6; /*0x1006a9c2*/
}
v2 = dword_1095A31C; /*0x1006a9cc*/
LABEL_6:
result = v2 - v3; /*0x1006a9d1*/
if ( result > a2 ) /*0x1006a9d5*/
return a2; /*0x1006a9d7*/
return result; /*0x1006a9d9*/
}
