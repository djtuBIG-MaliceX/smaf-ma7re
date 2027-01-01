// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102063B0
// address: 0x102063b0
// end: 0x10206414
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102063B0(char a1)
{
int v1; // eax

if ( byte_1078E406 == a1 ) /*0x102063ba*/
{
if ( (unsigned __int8)byte_1078E407 < 0x63u ) /*0x102063d1*/
++byte_1078E407; /*0x102063d5*/
}
else
{
byte_1078E406 = a1; /*0x102063bc*/
byte_1078E407 = 1; /*0x102063c1*/
}
v1 = sub_10205E30(a1: 2u); /*0x102063dc*/
if ( v1 > 1 ) /*0x102063e7*/
{
if ( v1 + (unsigned __int8)byte_1078E407 > 99 ) /*0x102063f5*/
{
byte_1078E407 = 99; /*0x102063f7*/
return 0; /*0x10206400*/
}
byte_1078E407 += v1 - 1; /*0x1020640b*/
}
return 0; /*0x10206400*/
}
