// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204080
// address: 0x10204080
// end: 0x10204109
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10204080(int a1)
{
unsigned int v2; // eax
unsigned int v3; // edx
_BYTE *v4; // ecx

if ( a1 != 0 ) /*0x10204086*/
{
byte_1078CF34 = 1; /*0x10204088*/
return 0; /*0x1020408f*/
}
else
{
v2 = dword_1078CF28; /*0x10204092*/
byte_1078CF34 = 0; /*0x102040a0*/
if ( dword_1078CF28 < (unsigned int)dword_1078CF2C ) /*0x102040a7*/
{
v3 = dword_1078DA38; /*0x102040a9*/
while ( v3 < 0x64 ) /*0x102040ba*/
{
v4 = (_BYTE *)(dword_1078CF24 + v2); /*0x102040c3*/
if ( dword_1078CF2C - v2 < 2 || *v4 < 0xA1u ) /*0x102040cb*/
{
++v2; /*0x102040e0*/
++v3; /*0x102040e1*/
dword_1078CF28 = v2; /*0x102040e2*/
dword_1078DA38 = v3; /*0x102040e7*/
if ( *v4 == 93 ) /*0x102040f0*/
{
byte_1078CF34 = 1; /*0x102040fc*/
return 0; /*0x102040fc*/
}
}
else
{
v2 += 2; /*0x102040cd*/
v3 += 2; /*0x102040d0*/
dword_1078CF28 = v2; /*0x102040d3*/
dword_1078DA38 = v3; /*0x102040d8*/
}
if ( v2 >= dword_1078CF2C ) /*0x102040f4*/
return 0; /*0x102040fb*/
}
}
return 0; /*0x10204105*/
}
}
