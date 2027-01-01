// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268AF0
// address: 0x10268af0
// end: 0x10268c54
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10268AF0(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 < 1 ) /*0x10268afd*/
{
v1 = 1; /*0x10268b0b*/
}
else if ( a1 > 2 ) /*0x10268b02*/
{
v1 = 2; /*0x10268b0f*/
}
else
{
v1 = a1; /*0x10268b04*/
}
if ( (unsigned __int8)byte_1079520C < 0x64u ) /*0x10268b1b*/
{
v2 = (_DWORD *)((char *)&unk_10795214 + 28 * (unsigned __int8)byte_1079520C); /*0x10268b23*/
*v2 = 2; /*0x10268b28*/
v2[2] = 0; /*0x10268b2e*/
v3 = v1 * (word_1079520E + 200); /*0x10268b42*/
if ( v3 >= dword_107951EC ) /*0x10268b4d*/
v2[2] = v3; /*0x10268b54*/
else
v2[2] = dword_107951EC; /*0x10268b4f*/
v2[6] = dword_10795200; /*0x10268b5d*/
++byte_1079520C; /*0x10268b60*/
}
if ( a1 == 4 ) /*0x10268b69*/
{
*(_BYTE *)(dword_10795D14 + 17) = 1; /*0x10268b71*/
*(_BYTE *)(dword_10795D14 + 18) = 1; /*0x10268b79*/
*(_BYTE *)(dword_10795D14 + 19) = 1; /*0x10268b82*/
*(_BYTE *)(dword_10795D14 + 20) = 1; /*0x10268b8b*/
*(_BYTE *)(dword_10795D14 + 21) = byte_10795D06; /*0x10268b99*/
*(_BYTE *)(dword_10795D14 + 22) = byte_10795D07; /*0x10268ba7*/
}
else
{
if ( a1 != 3 ) /*0x10268be5*/
return 0; /*0x10268be5*/
*(_BYTE *)(dword_10795D14 + 17) = 2; /*0x10268bed*/
*(_BYTE *)(dword_10795D14 + 19) = 2; /*0x10268bf7*/
*(_BYTE *)(dword_10795D14 + 18) = 1; /*0x10268c00*/
*(_BYTE *)(dword_10795D14 + 20) = 1; /*0x10268c09*/
*(_BYTE *)(dword_10795D14 + 21) = byte_10795D06; /*0x10268c17*/
*(_BYTE *)(dword_10795D14 + 22) = byte_10795D07; /*0x10268c26*/
}
byte_10795D06 = 1; /*0x10268bac*/
byte_10795D07 = 1; /*0x10268bb2*/
v4 = sub_10268480(a1: 2u); /*0x10268bb8*/
if ( v4 > 1 ) /*0x10268bc2*/
{
v5 = -1; /*0x10268bd4*/
if ( v4 + *(unsigned __int8 *)(dword_10795D14 + 18) <= 255 ) /*0x10268bdb*/
*(_BYTE *)(dword_10795D14 + 18) += v4 - 1; /*0x10268c32*/
else
*(_BYTE *)(dword_10795D14 + 18) = -1; /*0x10268bdd*/
if ( v4 + *(unsigned __int8 *)(dword_10795D14 + 20) <= 255 ) /*0x10268c43*/
v5 = v4 - 1 + *(_BYTE *)(dword_10795D14 + 20); /*0x10268c4a*/
*(_BYTE *)(dword_10795D14 + 20) = v5; /*0x10268c4c*/
}
return 0; /*0x10268c4f*/
}
