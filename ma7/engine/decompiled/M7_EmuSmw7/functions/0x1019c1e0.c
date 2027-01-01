// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C1E0
// address: 0x1019c1e0
// end: 0x1019c244
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019C1E0(char a1)
{
int v1; // eax

if ( byte_10786E2E == a1 ) /*0x1019c1ea*/
{
if ( (unsigned __int8)byte_10786E2F < 0x63u ) /*0x1019c201*/
++byte_10786E2F; /*0x1019c205*/
}
else
{
byte_10786E2E = a1; /*0x1019c1ec*/
byte_10786E2F = 1; /*0x1019c1f1*/
}
v1 = sub_1019BC60(a1: 2u); /*0x1019c20c*/
if ( v1 > 1 ) /*0x1019c217*/
{
if ( v1 + (unsigned __int8)byte_10786E2F > 99 ) /*0x1019c225*/
{
byte_10786E2F = 99; /*0x1019c227*/
return 0; /*0x1019c230*/
}
byte_10786E2F += v1 - 1; /*0x1019c23b*/
}
return 0; /*0x1019c230*/
}
