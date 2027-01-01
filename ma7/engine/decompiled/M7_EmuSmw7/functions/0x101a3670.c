// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3670
// address: 0x101a3670
// end: 0x101a37aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A3670(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
unsigned __int8 *v3; // ecx
unsigned int v4; // esi
int v5; // eax
int v6; // eax
unsigned int v7; // eax
int result; // eax

v3 = a1; /*0x101a3670*/
v4 = a2; /*0x101a3678*/
dword_10A1AB04 = (int)&dword_10A1AAE8; /*0x101a3682*/
dword_10A1AAE8 = 0; /*0x101a368c*/
dword_10A1AAEC = 0; /*0x101a3692*/
dword_10A1AAF0 = 0; /*0x101a3698*/
dword_10A1AAF4 = 0; /*0x101a369e*/
dword_10A1AAF8 = 0; /*0x101a36a4*/
dword_10A1AAFC = 0; /*0x101a36aa*/
byte_10A1AB00 = 0; /*0x101a36b0*/
if ( a2 >= 0x80 ) /*0x101a36b6*/
{
BYTE2(v5) = 0; /*0x101a36bd*/
BYTE1(v5) = a1[a2 - 127]; /*0x101a36bf*/
LOBYTE(v5) = a1[a2 - 126]; /*0x101a36c6*/
if ( ((a1[a2 - 128] << 16) | v5 & 0xFFFFFF) == 0x544147 ) /*0x101a36d6*/
v4 = a2 - 128; /*0x101a36d8*/
}
BYTE2(v6) = 0; /*0x101a36e1*/
BYTE1(v6) = a1[1]; /*0x101a36e3*/
LOBYTE(v6) = a1[2]; /*0x101a36e9*/
if ( ((*a1 << 16) | v6 & 0xFFFFFF) == 0x494433 ) /*0x101a36f8*/
{
v7 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x101a3729*/
if ( v7 > v4 ) /*0x101a372e*/
return -3; /*0x101a3737*/
v3 = &a1[v7]; /*0x101a3738*/
v4 -= v7; /*0x101a373a*/
}
else
{
v7 = 0; /*0x101a373e*/
}
dword_10A1AAE8 = v7; /*0x101a3740*/
result = sub_101A3310(a1: v4, a2: v3); /*0x101a3747*/
if ( result == 0 ) /*0x101a374e*/
{
if ( (unsigned int)dword_10A1AAF4 > 0x7A120 ) /*0x101a375a*/
{
return -4; /*0x101a37a2*/
}
else
{
a3[2] = dword_10A1AAE8; /*0x101a3766*/
a3[3] = dword_10A1AAEC; /*0x101a376f*/
a3[4] = dword_10A1AAF0; /*0x101a3778*/
a3[5] = dword_10A1AAF0; /*0x101a3781*/
a3[6] = dword_10A1AAF4; /*0x101a378a*/
a3[7] = dword_10A1AAF8; /*0x101a3793*/
a3[8] = dword_10A1AAFC; /*0x101a379d*/
}
}
return result; /*0x101a3730*/
}
