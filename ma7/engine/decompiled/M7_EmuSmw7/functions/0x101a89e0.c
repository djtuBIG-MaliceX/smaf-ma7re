// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A89E0
// address: 0x101a89e0
// end: 0x101a8a7f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101A89E0(char a1)
{
char result; // al
__int16 v2; // ax

result = a1; /*0x101a89e0*/
if ( a1 == 9 ) /*0x101a89e6*/
{
v2 = 0x4000; /*0x101a8a47*/
if ( (dword_10A1A976 & 0x10000) == 0 ) /*0x101a8a4c*/
v2 = 0x2000; /*0x101a8a4e*/
word_10A1A702 = v2; /*0x101a8a58*/
word_10A1A6FC = v2; /*0x101a8a62*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC84); /*0x101a8a6a*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC87); /*0x101a8a76*/
}
else if ( a1 == -1 ) /*0x101a89ea*/
{
byte_10A1A988 = 1; /*0x101a89f7*/
word_10A1A6B2 = 0x2000; /*0x101a89fe*/
word_10A1A6C2 = 0x2000; /*0x101a8a04*/
word_10A1A6AC = 0x2000; /*0x101a8a0a*/
word_10A1A698 = 0x2000; /*0x101a8a10*/
word_10A1A6A8 = 0x2000; /*0x101a8a16*/
word_10A1A692 = 0x2000; /*0x101a8a1c*/
result = sub_101A89E0(a1: 9); /*0x101a8a22*/
byte_10A1A988 = 0; /*0x101a8a2a*/
}
return result; /*0x101a8a31*/
}
