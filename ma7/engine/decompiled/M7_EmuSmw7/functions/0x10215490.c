// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10215490
// address: 0x10215490
// end: 0x10215604
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10215490(unsigned int a1)
{
int v1; // ebx

v1 = a1 >> 2; /*0x1021549a*/
if ( byte_10A74F49 == 3 ) /*0x1021549f*/
byte_10A74F64 = dword_10A74F4C == 1 || dword_10A74F4C == 2 || dword_10A74F4C == 3; /*0x102154be*/
else
byte_10A74F64 = byte_10A74F49 == 6; /*0x102154cc*/
LOBYTE(a1) = a1 >> 10; /*0x102154e2*/
*(_WORD *)((char *)&a1 + 1) = v1; /*0x102154e6*/
HIBYTE(a1) = v1; /*0x102154ee*/
sub_101CD4C0(a1: 234, a2: (int)&a1, a3: 2u); /*0x102154f2*/
sub_101CD4C0(a1: 236, a2: (int)&a1, a3: 2u); /*0x10215503*/
sub_101CD4C0(a1: 264, a2: (int)&a1, a3: 4u); /*0x10215514*/
sub_101CD4C0(a1: 218, a2: (int)&a1, a3: 2u); /*0x10215525*/
sub_101CD4C0(a1: 221, a2: (int)&a1, a3: 4u); /*0x10215536*/
sub_101CD4C0(a1: 232, a2: (int)&a1, a3: 2u); /*0x10215547*/
dword_10A74F60 = v1; /*0x10215558*/
sub_101CD4C0(a1: 115, a2: (int)&a1, a3: 2u); /*0x1021555e*/
if ( byte_10A74F64 != 0 || byte_10A74F65 == 1 ) /*0x10215577*/
{
a1 = 0xFF7FFF7F; /*0x102155b1*/
sub_101CD4C0(a1: 10, a2: (int)&a1, a3: 4u); /*0x102155b9*/
if ( byte_10A74F65 == 1 && byte_10A74F49 == 8 ) /*0x102155d1*/
{
sub_10215610(a1: 0); /*0x102155d5*/
sub_10215610(a1: 3); /*0x102155dc*/
sub_10215610(a1: 6); /*0x102155e3*/
sub_10215610(a1: 9); /*0x102155ea*/
}
sub_10215050(a1: 2); /*0x102155f4*/
return sub_10215050(a1: 4); /*0x102155fb*/
}
else
{
sub_101CD4C0(a1: 10, a2: (int)&a1, a3: 4u); /*0x10215582*/
sub_10215050(a1: 2); /*0x1021558c*/
return sub_10215050(a1: 4); /*0x10215593*/
}
}
