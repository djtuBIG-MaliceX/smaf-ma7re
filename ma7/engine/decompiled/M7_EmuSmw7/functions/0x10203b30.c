// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203B30
// address: 0x10203b30
// end: 0x10203c03
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10203B30(int a1)
{
int v1; // eax
int v2; // eax
int v3; // ecx

v1 = a1; /*0x10203b30*/
if ( a1 <= 11 ) /*0x10203b37*/
{
if ( a1 < 0 ) /*0x10203b42*/
v1 = 0; /*0x10203b44*/
}
else
{
v1 = 11; /*0x10203b39*/
}
byte_1078CF3A = v1; /*0x10203b52*/
if ( dword_1078CF28 < (unsigned int)dword_1078CF2C && *(_BYTE *)(dword_1078CF24 + dword_1078CF28) == 35 ) /*0x10203b63*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10203b6d*/
byte_1078CF3A = v1 + 1; /*0x10203b71*/
++dword_1078CF28; /*0x10203b7d*/
++dword_1078DA38; /*0x10203b83*/
}
v2 = sub_10203AA0(a1: 1u); /*0x10203b8a*/
if ( v2 > 0 && v2 < 4 ) /*0x10203b99*/
byte_1078CF3B = v2; /*0x10203b9b*/
v3 = (unsigned __int8)byte_1078CF3A + 12 * ((unsigned __int8)byte_1078CF3B + 3); /*0x10203bb4*/
if ( (unsigned int)v3 > 0x7F ) /*0x10203bba*/
v3 += -12 - 12 * ((v3 - 128) / 0xCu); /*0x10203bd6*/
if ( v3 >= 0 ) /*0x10203bda*/
byte_1078CF39 = v3; /*0x10203bfa*/
else
byte_1078CF39 = v3 + 12 * ((-1 - v3) / 0xCu) + 12; /*0x10203bf2*/
return 0; /*0x10203bf9*/
}
