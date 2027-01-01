// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190580
// address: 0x10190580
// end: 0x10190653
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10190580(_BYTE *a1)
{
char v2; // cl
int v3; // ecx
_BYTE *v4; // edx
char v5; // cl
char v6; // cl
int v7; // ebx
unsigned __int8 v8; // cl

if ( a1 == nullptr || *a1 == 0 ) /*0x1019058e*/
return -2; /*0x10190595*/
v2 = *a1 - 1; /*0x10190599*/
*a1 = v2; /*0x1019059e*/
if ( (v2 & 0x7F) != 0 ) /*0x101905a0*/
return 0; /*0x101905a5*/
v3 = (unsigned __int8)a1[24]; /*0x101905a6*/
a1[24] = 4; /*0x101905ad*/
a1[44] = 4; /*0x101905b0*/
*a1 = 0; /*0x101905b3*/
v4 = (_BYTE *)dword_10A15228; /*0x101905b5*/
if ( *(_BYTE *)(dword_10A15228 + v3 + 5163) == 1 ) /*0x101905c7*/
{
if ( v3 != 0 ) /*0x101905cb*/
{
if ( v3 != 2 ) /*0x101905d0*/
return -2; /*0x101905db*/
v5 = *(_BYTE *)(dword_10A15228 + 5167); /*0x101905dc*/
if ( (v5 & 0xC) == 0xC ) /*0x101905ea*/
{
*(_BYTE *)(dword_10A15228 + 5165) = 0; /*0x101905ec*/
v4[5166] = 0; /*0x101905f2*/
v4[5167] = v5 & 3; /*0x101905fe*/
return 0; /*0x10190605*/
}
}
else
{
v6 = *(_BYTE *)(dword_10A15228 + 5167); /*0x10190606*/
if ( (v6 & 3) == 3 ) /*0x10190614*/
{
*(_BYTE *)(dword_10A15228 + 5163) = 0; /*0x10190616*/
v4[5164] = 0; /*0x1019061c*/
v4[5167] = v6 & 0xC; /*0x10190628*/
return 0; /*0x1019062f*/
}
}
}
else
{
v7 = 1 << v3; /*0x10190630*/
v8 = *(_BYTE *)(dword_10A15228 + 5167); /*0x10190632*/
if ( (v8 & (unsigned __int8)v7) != 0 ) /*0x1019063a*/
{
*(_BYTE *)(dword_10A15228 + 5167) = v8 & ~(_BYTE)v7; /*0x10190640*/
return 0; /*0x1019064a*/
}
}
return -1; /*0x10190595*/
}
