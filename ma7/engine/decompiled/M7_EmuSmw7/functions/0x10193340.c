// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193340
// address: 0x10193340
// end: 0x10193413
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10193340(int a1)
{
int v1; // eax
int v2; // eax
int v3; // ecx

v1 = a1; /*0x10193340*/
if ( a1 <= 11 ) /*0x10193347*/
{
if ( a1 < 0 ) /*0x10193352*/
v1 = 0; /*0x10193354*/
}
else
{
v1 = 11; /*0x10193349*/
}
byte_10784C62 = v1; /*0x10193362*/
if ( dword_10784C50 < (unsigned int)dword_10784C54 && *(_BYTE *)(dword_10784C4C + dword_10784C50) == 35 ) /*0x10193373*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1019337d*/
byte_10784C62 = v1 + 1; /*0x10193381*/
++dword_10784C50; /*0x1019338d*/
++dword_10785760; /*0x10193393*/
}
v2 = sub_101932B0(a1: 1u); /*0x1019339a*/
if ( v2 > 0 && v2 < 4 ) /*0x101933a9*/
byte_10784C63 = v2; /*0x101933ab*/
v3 = (unsigned __int8)byte_10784C62 + 12 * ((unsigned __int8)byte_10784C63 + 3); /*0x101933c4*/
if ( (unsigned int)v3 > 0x7F ) /*0x101933ca*/
v3 += -12 - 12 * ((v3 - 128) / 0xCu); /*0x101933e6*/
if ( v3 >= 0 ) /*0x101933ea*/
byte_10784C61 = v3; /*0x1019340a*/
else
byte_10784C61 = v3 + 12 * ((-1 - v3) / 0xCu) + 12; /*0x10193402*/
return 0; /*0x10193409*/
}
