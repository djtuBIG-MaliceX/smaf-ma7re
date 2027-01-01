// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101902A0
// address: 0x101902a0
// end: 0x1019039a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101902A0(unsigned int a1, unsigned int a2)
{
int v3; // ebp
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // esi
unsigned int v7; // edx
int v9; // eax
bool v10; // zf
unsigned int v11; // [esp+4h] [ebp-8h]
char v12; // [esp+10h] [ebp+4h]

if ( a1 >= 4 || a2 > 0x4000 ) /*0x101902bb*/
return -2; /*0x10190390*/
v3 = dword_10A15228; /*0x101902c3*/
if ( *(_BYTE *)(a1 + dword_10A15228 + 28) == 0 ) /*0x101902d2*/
return -1; /*0x10190388*/
v4 = dword_10A15228 + 2 * a1; /*0x101902de*/
v5 = *(unsigned __int8 *)(a1 + v4 + 13); /*0x101902e2*/
v6 = a1 + v4; /*0x101902e7*/
if ( a2 == 0x4000 ) /*0x101902ee*/
{
LOBYTE(v9) = *(_BYTE *)(v6 + 14); /*0x1019035d*/
*(_BYTE *)(a1 + dword_10A15228 + 28) = 0; /*0x10190361*/
*(_BYTE *)(v6 + 13) = 0; /*0x10190365*/
*(_BYTE *)(v6 + 14) = 0; /*0x10190368*/
}
else
{
v7 = a2 >> 12; /*0x101902f0*/
if ( a2 >> 12 > v5 ) /*0x101902f5*/
return -2; /*0x10190303*/
v12 = *(_BYTE *)(a1 + dword_10A15228 + 2 * a1 + 8 + 4) + v5 - 1; /*0x10190311*/
v9 = 0; /*0x10190315*/
if ( v7 != 0 ) /*0x10190319*/
{
v11 = a2 >> 12; /*0x1019031b*/
do /*0x1019033d*/
{
v9 |= 1 << v12; /*0x1019032b*/
v10 = v11 == 1; /*0x10190334*/
--v12; /*0x10190335*/
--v11; /*0x10190339*/
}
while ( !v10 ); /*0x1019033d*/
}
*(_BYTE *)(v6 + 13) = v5 - v7; /*0x10190347*/
*(_BYTE *)(v6 + 14) &= ~(_BYTE)v9; /*0x1019034e*/
if ( v5 == v7 ) /*0x10190355*/
*(_BYTE *)(a1 + v3 + 28) = 0; /*0x10190357*/
}
*(_BYTE *)(v3 + 5173) &= ~(_BYTE)v9; /*0x10190376*/
return 0; /*0x101902ff*/
}
