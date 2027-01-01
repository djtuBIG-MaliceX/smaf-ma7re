// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193920
// address: 0x10193920
// end: 0x10193a84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10193920(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 < 1 ) /*0x1019392d*/
{
v1 = 1; /*0x1019393b*/
}
else if ( a1 > 2 ) /*0x10193932*/
{
v1 = 2; /*0x1019393f*/
}
else
{
v1 = a1; /*0x10193934*/
}
if ( (unsigned __int8)byte_10784C64 < 0x64u ) /*0x1019394b*/
{
v2 = (_DWORD *)((char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10784C64); /*0x10193953*/
*v2 = 2; /*0x10193958*/
v2[2] = 0; /*0x1019395e*/
v3 = v1 * (word_10784C66 + 200); /*0x10193972*/
if ( v3 >= dword_10784C44 ) /*0x1019397d*/
v2[2] = v3; /*0x10193984*/
else
v2[2] = dword_10784C44; /*0x1019397f*/
v2[6] = dword_10784C58; /*0x1019398d*/
++byte_10784C64; /*0x10193990*/
}
if ( a1 == 4 ) /*0x10193999*/
{
*(_BYTE *)(dword_1078576C + 17) = 1; /*0x101939a1*/
*(_BYTE *)(dword_1078576C + 18) = 1; /*0x101939a9*/
*(_BYTE *)(dword_1078576C + 19) = 1; /*0x101939b2*/
*(_BYTE *)(dword_1078576C + 20) = 1; /*0x101939bb*/
*(_BYTE *)(dword_1078576C + 21) = byte_1078575E; /*0x101939c9*/
*(_BYTE *)(dword_1078576C + 22) = byte_1078575F; /*0x101939d7*/
}
else
{
if ( a1 != 3 ) /*0x10193a15*/
return 0; /*0x10193a15*/
*(_BYTE *)(dword_1078576C + 17) = 2; /*0x10193a1d*/
*(_BYTE *)(dword_1078576C + 19) = 2; /*0x10193a27*/
*(_BYTE *)(dword_1078576C + 18) = 1; /*0x10193a30*/
*(_BYTE *)(dword_1078576C + 20) = 1; /*0x10193a39*/
*(_BYTE *)(dword_1078576C + 21) = byte_1078575E; /*0x10193a47*/
*(_BYTE *)(dword_1078576C + 22) = byte_1078575F; /*0x10193a56*/
}
byte_1078575E = 1; /*0x101939dc*/
byte_1078575F = 1; /*0x101939e2*/
v4 = sub_101932B0(a1: 2u); /*0x101939e8*/
if ( v4 > 1 ) /*0x101939f2*/
{
v5 = -1; /*0x10193a04*/
if ( v4 + *(unsigned __int8 *)(dword_1078576C + 18) <= 255 ) /*0x10193a0b*/
*(_BYTE *)(dword_1078576C + 18) += v4 - 1; /*0x10193a62*/
else
*(_BYTE *)(dword_1078576C + 18) = -1; /*0x10193a0d*/
if ( v4 + *(unsigned __int8 *)(dword_1078576C + 20) <= 255 ) /*0x10193a73*/
v5 = v4 - 1 + *(_BYTE *)(dword_1078576C + 20); /*0x10193a7a*/
*(_BYTE *)(dword_1078576C + 20) = v5; /*0x10193a7c*/
}
return 0; /*0x10193a7f*/
}
