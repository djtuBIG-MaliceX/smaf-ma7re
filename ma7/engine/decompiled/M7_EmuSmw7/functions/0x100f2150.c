// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F2150
// address: 0x100f2150
// end: 0x100f2311
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F2150(int a1)
{
char *v1; // esi
int v3; // eax
int v4; // eax
char v5; // al
int v6; // eax
_BYTE v7[16]; // [esp+4h] [ebp-14h] BYREF

v1 = (char *)dword_109B1E84 + 140 * (unsigned __int8)byte_10430968[a1]; /*0x100f2174*/
if ( a1 != 0 ) /*0x100f2179*/
{
if ( a1 != 1 ) /*0x100f2180*/
return -1; /*0x100f2192*/
if ( (int)sub_100FF8A0(a1: 3) >= 0 ) /*0x100f219f*/
*(_DWORD *)(dword_1099AE60 + 104) |= 1u; /*0x100f21a6*/
a1 = 11; /*0x100f21b1*/
sub_100FDEA0(a1: 230, a2: 0); /*0x100f21b9*/
sub_100FDEA0(a1: 233, a2: 124); /*0x100f21c5*/
sub_100FDEA0(a1: 232, a2: 64); /*0x100f21d1*/
sub_100FDEA0(a1: 234, a2: 0); /*0x100f21dd*/
sub_100FDEA0(a1: 235, a2: 0); /*0x100f21e9*/
sub_100FDEA0(a1: 236, a2: 124); /*0x100f21f5*/
}
else
{
a1 = 9; /*0x100f2206*/
sub_100FDEA0(a1: 90, a2: 0); /*0x100f220e*/
sub_100FDEA0(a1: 92, a2: 1); /*0x100f2217*/
sub_100FDEA0(a1: 86, a2: 128); /*0x100f2223*/
sub_100FDEA0(a1: 87, a2: 0); /*0x100f222c*/
sub_100FDEA0(a1: 96, a2: 124); /*0x100f2235*/
sub_100FDEA0(a1: 95, a2: 64); /*0x100f223e*/
v3 = sub_100FDF20(a1: 101); /*0x100f2245*/
sub_100FDEA0(a1: 101, a2: v3 & 0xFFFFFFFE); /*0x100f2250*/
sub_100FDEA0(a1: 97, a2: 0); /*0x100f2259*/
sub_100FDEA0(a1: 98, a2: 0); /*0x100f2265*/
sub_100FDEA0(a1: 99, a2: 124); /*0x100f226e*/
v4 = sub_1011D1D0(a1: 10, a2: 0, a3: v7); /*0x100f227c*/
sub_100FDFA0(a1: v7, a2: v4); /*0x100f2287*/
}
v5 = v1[54]; /*0x100f2291*/
if ( v5 >= 0 ) /*0x100f2296*/
{
if ( v1[47] == 1 ) /*0x100f22d1*/
v6 = sub_1011D1D0(a1, a2: 1, a3: v7); /*0x100f22df*/
else
v6 = sub_1011D1D0(a1, a2: 0, a3: v7); /*0x100f22ed*/
}
else
{
sub_10123DF0(a1: 1, a2: 179, a3: v5 & 3, a4: &a1); /*0x100f22a8*/
v6 = sub_1011D1D0(a1, a2: (v1[54] & 3) + 2, a3: v7); /*0x100f22c3*/
}
return sub_100FDFA0(a1: v7, a2: v6); /*0x100f2185*/
}
