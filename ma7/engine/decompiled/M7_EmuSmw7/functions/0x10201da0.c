// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201DA0
// address: 0x10201da0
// end: 0x10201e18
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201DA0@<al>(int a1@<edx>, int a2@<esi>)
{
char v2; // cl
unsigned __int8 v3; // al
char result; // al

v2 = 0; /*0x10201da0*/
v3 = 0; /*0x10201da2*/
if ( a1 >= 0 ) /*0x10201da7*/
{
while ( dword_1066E88C[v3] < (unsigned int)a1 ) /*0x10201dea*/
{
if ( v3 == 14 ) /*0x10201dee*/
v2 = -8; /*0x10201df0*/
if ( ++v3 >= 0xFu ) /*0x10201df6*/
goto LABEL_14; /*0x10201df6*/
}
v2 = byte_1066E8D8[v3]; /*0x10201dfd*/
}
else
{
while ( dword_1066E850[v3] > (unsigned int)a1 ) /*0x10201dba*/
{
if ( v3 == 14 ) /*0x10201dbe*/
v2 = 0; /*0x10201dc0*/
if ( ++v3 >= 0xFu ) /*0x10201dc6*/
goto LABEL_14; /*0x10201dc6*/
}
v2 = byte_1066E8C8[v3]; /*0x10201dcd*/
}
LABEL_14:
result = *(_BYTE *)(a2 + 9) | 0x20; /*0x10201e03*/
*(_BYTE *)(a2 + 8) = v2 | *(_BYTE *)(a2 + 8) & 7; /*0x10201e11*/
*(_BYTE *)(a2 + 9) = result; /*0x10201e14*/
return result; /*0x10201e10*/
}
