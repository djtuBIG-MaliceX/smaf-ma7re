// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D2410
// address: 0x100d2410
// end: 0x100d2556
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D2410(unsigned int a1, unsigned int a2)
{
unsigned int v2; // ebx
char v4; // al
int v5; // ecx
unsigned int v6; // esi
int v7; // edi
unsigned int v8; // edx
char v9; // [esp+Ch] [ebp+4h]

v2 = a2; /*0x100d2411*/
if ( a1 != -1 && (a1 > dword_1099A584 || (a2 & 0x7FFFFFFF) > 1) ) /*0x100d2431*/
return -2; /*0x100d243a*/
sub_10096BD0(); /*0x100d243b*/
v4 = byte_1099A579; /*0x100d2440*/
if ( a1 == -1 ) /*0x100d244a*/
{
dword_1099A588 = -1; /*0x100d244c*/
byte_1099A579 = 0; /*0x100d2452*/
}
else
{
dword_1099A588 = a1; /*0x100d245a*/
byte_1099A579 = a2; /*0x100d2460*/
}
if ( byte_1099A578 == 1 ) /*0x100d246d*/
{
if ( v4 == 1 ) /*0x100d2475*/
{
v9 = byte_1099A574; /*0x100d2482*/
if ( byte_1099A574 != 0 ) /*0x100d2486*/
{
v2 = ~a2 & 0x80000000; /*0x100d248b*/
sub_100D2080(a1: v2, a2: v2); /*0x100d2492*/
v6 = sub_100D1880(a1: v5, a2: 0x2000u); /*0x100d24ad*/
v7 = dword_1099A58C + dword_1099A580; /*0x100d24af*/
sub_10096BD0(); /*0x100d24b2*/
sub_101ADEC0(a1: 19, a2: v7, a3: v6); /*0x100d24bb*/
sub_10096BA0(); /*0x100d24c3*/
v8 = v6 + dword_1099A58C; /*0x100d24d3*/
dword_1099A58C += v6; /*0x100d24d8*/
if ( dword_1099A588 != -1 && v8 == dword_1099A588 ) /*0x100d24e5*/
byte_1099A578 = 1; /*0x100d24e7*/
sub_100D2080(a1: v2, a2: 1); /*0x100d24f0*/
}
if ( v9 == 2 ) /*0x100d24fd*/
{
sub_100D2080(a1: v2, a2: 2); /*0x100d2501*/
sub_10096BA0(); /*0x100d2509*/
return 0; /*0x100d2512*/
}
}
else
{
byte_1099A578 = 0; /*0x100d251a*/
if ( byte_1099A574 == 2 ) /*0x100d2520*/
{
byte_1099A577 = byte_1099A577 & 4 | 0x11; /*0x100d252f*/
sub_100DF850(a1: 17, a2: 23); /*0x100d2534*/
sub_100DF850(a1: 18, a2: (unsigned __int8)byte_1099A577); /*0x100d2544*/
}
}
}
sub_10096BA0(); /*0x100d254c*/
return 0; /*0x100d2433*/
}
