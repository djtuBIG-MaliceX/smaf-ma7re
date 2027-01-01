// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013D980
// address: 0x1013d980
// end: 0x1013daf4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013D980(unsigned int a1)
{
int v1; // ebx

v1 = a1 >> 2; /*0x1013d98a*/
if ( byte_109DA3C1 == 3 ) /*0x1013d98f*/
byte_109DA3DC = dword_109DA3C4 == 1 || dword_109DA3C4 == 2 || dword_109DA3C4 == 3; /*0x1013d9ae*/
else
byte_109DA3DC = byte_109DA3C1 == 6; /*0x1013d9bc*/
LOBYTE(a1) = a1 >> 10; /*0x1013d9d2*/
*(_WORD *)((char *)&a1 + 1) = v1; /*0x1013d9d6*/
HIBYTE(a1) = v1; /*0x1013d9de*/
sub_100FEB90(a1: 234, a2: (int)&a1, a3: 2u); /*0x1013d9e2*/
sub_100FEB90(a1: 236, a2: (int)&a1, a3: 2u); /*0x1013d9f3*/
sub_100FEB90(a1: 264, a2: (int)&a1, a3: 4u); /*0x1013da04*/
sub_100FEB90(a1: 218, a2: (int)&a1, a3: 2u); /*0x1013da15*/
sub_100FEB90(a1: 221, a2: (int)&a1, a3: 4u); /*0x1013da26*/
sub_100FEB90(a1: 232, a2: (int)&a1, a3: 2u); /*0x1013da37*/
dword_109DA3D8 = v1; /*0x1013da48*/
sub_100FEB90(a1: 115, a2: (int)&a1, a3: 2u); /*0x1013da4e*/
if ( byte_109DA3DC != 0 || byte_109DA3DD == 1 ) /*0x1013da67*/
{
a1 = 0xFF7FFF7F; /*0x1013daa1*/
sub_100FEB90(a1: 10, a2: (int)&a1, a3: 4u); /*0x1013daa9*/
if ( byte_109DA3DD == 1 && byte_109DA3C1 == 8 ) /*0x1013dac1*/
{
sub_1013DB00(a1: 0); /*0x1013dac5*/
sub_1013DB00(a1: 3); /*0x1013dacc*/
sub_1013DB00(a1: 6); /*0x1013dad3*/
sub_1013DB00(a1: 9); /*0x1013dada*/
}
sub_1013D540(a1: 2); /*0x1013dae4*/
return sub_1013D540(a1: 4); /*0x1013daeb*/
}
else
{
sub_100FEB90(a1: 10, a2: (int)&a1, a3: 4u); /*0x1013da72*/
sub_1013D540(a1: 2); /*0x1013da7c*/
return sub_1013D540(a1: 4); /*0x1013da83*/
}
}
