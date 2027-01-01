// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C150
// address: 0x1019c150
// end: 0x1019c1b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019C150(char a1)
{
int v1; // eax

if ( byte_10786E2C == a1 ) /*0x1019c15a*/
{
if ( (unsigned __int8)byte_10786E2D < 0x63u ) /*0x1019c171*/
++byte_10786E2D; /*0x1019c175*/
}
else
{
byte_10786E2C = a1; /*0x1019c15c*/
byte_10786E2D = 1; /*0x1019c161*/
}
v1 = sub_1019BC60(a1: 2u); /*0x1019c17c*/
if ( v1 > 1 ) /*0x1019c187*/
{
if ( v1 + (unsigned __int8)byte_10786E2D > 99 ) /*0x1019c195*/
{
byte_10786E2D = 99; /*0x1019c197*/
return 0; /*0x1019c1a0*/
}
byte_10786E2D += v1 - 1; /*0x1019c1ab*/
}
return 0; /*0x1019c1a0*/
}
