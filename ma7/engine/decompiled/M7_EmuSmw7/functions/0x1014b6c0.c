// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B6C0
// address: 0x1014b6c0
// end: 0x1014b78d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014B6C0(int a1, int a2, __int16 a3)
{
int result; // eax
int v4; // eax
int v5; // esi
_DWORD v6[6]; // [esp+0h] [ebp-1Ch] BYREF
void *v7; // [esp+18h] [ebp-4h]

if ( a1 == 1 ) /*0x1014b6cf*/
{
v4 = 0; /*0x1014b6e3*/
}
else
{
if ( a1 != 13 ) /*0x1014b6d4*/
return -2; /*0x1014b6de*/
v4 = 1; /*0x1014b6df*/
}
if ( a2 != 1 ) /*0x1014b6ea*/
return -2; /*0x1014b6ec*/
v5 = 40 * v4; /*0x1014b6f9*/
if ( byte_1077F991[40 * v4] != 1 ) /*0x1014b703*/
return -1; /*0x1014b706*/
v6[2] = dword_1077F97C[10 * v4]; /*0x1014b71b*/
v6[3] = dword_1077F980[10 * v4]; /*0x1014b725*/
v6[4] = sub_1014B570; /*0x1014b733*/
v6[1] = a1 != 1 ? 0 : 5;
v6[0] = a3 & 0xFFF0; /*0x1014b745*/
v6[5] = 0; /*0x1014b749*/
if ( v4 == 1 ) /*0x1014b751*/
v7 = &unk_1077F9BC; /*0x1014b753*/
else
v7 = (void *)dword_1077F988[10 * v4]; /*0x1014b763*/
result = sub_10164210(a1: dword_104FD1AC[2 * v4], a2: (int)v6); /*0x1014b774*/
if ( result >= 0 ) /*0x1014b77e*/
byte_1077F991[v5] = 2; /*0x1014b780*/
return result; /*0x1014b6db*/
}
