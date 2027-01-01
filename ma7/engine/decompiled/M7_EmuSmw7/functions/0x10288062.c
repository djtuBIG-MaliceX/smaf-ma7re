// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cftoe2
// address: 0x10288062
// end: 0x10288110
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall _cftoe2@<eax>(int a1@<eax>, _BYTE *a2@<ebx>, int a3, int a4, char a5)
{
_BYTE *v6; // eax
char *v7; // eax
_BYTE *v8; // ecx
int v9; // eax
_BYTE *v10; // ecx
_BYTE *v11; // ecx

if ( a5 != 0 ) /*0x1028806c*/
_shift(result: &a2[*(_DWORD *)a1 == 45], a2: a3 > 0); /*0x10288085*/
v6 = a2; /*0x1028808e*/
if ( *(_DWORD *)a1 == 45 ) /*0x10288090*/
{
*a2 = 45; /*0x10288092*/
v6 = a2 + 1; /*0x10288095*/
}
if ( a3 > 0 ) /*0x1028809c*/
{
*v6 = v6[1]; /*0x102880a3*/
*++v6 = byte_107991F4; /*0x102880ad*/
}
v7 = strcpy(Destination: &v6[(a5 == 0) + a3], Source: "e+000"); /*0x102880c2*/
if ( a4 != 0 ) /*0x102880cf*/
*v7 = 69; /*0x102880d1*/
v8 = v7 + 1; /*0x102880d7*/
if ( **(_BYTE **)(a1 + 12) != 48 ) /*0x102880db*/
{
v9 = *(_DWORD *)(a1 + 4) - 1; /*0x102880e0*/
if ( v9 < 0 ) /*0x102880e1*/
{
v9 = 1 - *(_DWORD *)(a1 + 4); /*0x102880e3*/
*v8 = 45; /*0x102880e5*/
}
v10 = v8 + 1; /*0x102880e8*/
if ( v9 >= 100 ) /*0x102880ec*/
{
*v10 += v9 / 100; /*0x102880f4*/
v9 %= 100; /*0x102880f6*/
}
v11 = v10 + 1; /*0x102880f8*/
if ( v9 >= 10 ) /*0x102880fc*/
{
*v11 += v9 / 10; /*0x10288104*/
LOBYTE(v9) = v9 % 10; /*0x10288106*/
}
v11[1] += v9; /*0x10288108*/
}
return a2; /*0x1028810d*/
}
