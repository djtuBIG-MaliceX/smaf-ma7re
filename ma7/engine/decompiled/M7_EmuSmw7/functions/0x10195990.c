// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195990
// address: 0x10195990
// end: 0x10195b20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10195990(int a1)
{
int v2; // eax
int v3; // esi
int v4; // eax

if ( dword_10786128 == 0 ) /*0x10195998*/
return -1; /*0x1019599d*/
if ( byte_10786121 != 0 ) /*0x101959a6*/
{
if ( *(_DWORD *)dword_10786128 != 0 ) /*0x101959ac*/
{
if ( *(_DWORD *)dword_10786128 == 1 ) /*0x101959d0*/
{
v3 = *(unsigned __int16 *)(dword_10786128 + 12); /*0x101959d2*/
goto LABEL_11; /*0x101959d6*/
}
}
else
{
v2 = *(unsigned __int16 *)(dword_10786128 + 12); /*0x101959ae*/
if ( byte_105A48C8[3 * v2] != 21 && byte_105A48CA[3 * v2] != 1 ) /*0x101959c4*/
{
v3 = 400; /*0x101959c6*/
goto LABEL_11; /*0x101959cb*/
}
}
}
v3 = 260; /*0x101959d8*/
LABEL_11:
if ( (unsigned __int8)byte_107857B5 >= 0x64u ) /*0x101959e4*/
return -1; /*0x101959e6*/
if ( byte_107857B4 == -1 || dword_107857B8 > (unsigned int)(0x7FFFFFFF - v3) ) /*0x10195a0a*/
return -1; /*0x101959f6*/
dword_10786128 = (int)&dword_107857C0[6 * (unsigned __int8)byte_107857B5]; /*0x10195a19*/
sub_101955E0(a1: dword_10786128); /*0x10195a1e*/
v4 = v3 + word_107857B6; /*0x10195a30*/
if ( v4 < dword_10785794 ) /*0x10195a34*/
v4 = dword_10785794; /*0x10195a36*/
*(_DWORD *)dword_10786128 = 1; /*0x10195a3e*/
*(_BYTE *)(dword_10786128 + 5) = a1 == 3; /*0x10195a52*/
*(_DWORD *)(dword_10786128 + 8) = v4; /*0x10195a5b*/
*(_WORD *)(dword_10786128 + 12) = v3; /*0x10195a64*/
*(_BYTE *)(dword_10786128 + 14) = byte_1078612C; /*0x10195a73*/
*(_BYTE *)(dword_10786128 + 15) = byte_1078612D; /*0x10195a81*/
*(_BYTE *)(dword_10786128 + 16) = byte_1078612E; /*0x10195a90*/
*(_BYTE *)(dword_10786128 + 17) = byte_1078612F; /*0x10195a9e*/
*(_BYTE *)(dword_10786128 + 18) = byte_10786122; /*0x10195aac*/
*(_BYTE *)(dword_10786128 + 19) = byte_10786123; /*0x10195abb*/
*(_DWORD *)(dword_10786128 + 20) = dword_107857A8; /*0x10195ac9*/
byte_1078612C = 7; /*0x10195ada*/
byte_1078612E = 7; /*0x10195adf*/
dword_107857B8 += v3; /*0x10195aef*/
byte_1078612D = 0; /*0x10195af4*/
byte_1078612F = 0; /*0x10195afb*/
byte_10786122 = 1; /*0x10195b02*/
byte_10786123 = 1; /*0x10195b09*/
++byte_107857B5; /*0x10195b10*/
++byte_107857B4; /*0x10195b16*/
return 0; /*0x1019599d*/
}
