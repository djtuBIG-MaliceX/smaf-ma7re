// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263150
// address: 0x10263150
// end: 0x102632d0
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10263150(int a1, int a2, int a3, int a4, char a5)
{
int *v5; // eax
unsigned int v6; // ebx
int v7; // esi
char v8; // cl
unsigned int v9; // eax
_BYTE v10[8]; // [esp+0h] [ebp-Ch] BYREF

v5 = &dword_10AABCA8[128 * a2 + 4 * a3]; /*0x1026316e*/
if ( v5[2] != 0 ) /*0x10263178*/
{
if ( a1 != 0 ) /*0x10263186*/
{
if ( a1 == 1 ) /*0x10263189*/
{
v6 = 0; /*0x1026319c*/
}
else if ( a1 == 2 ) /*0x1026318c*/
{
v6 = 3; /*0x10263195*/
}
else
{
v6 = 2; /*0x1026318e*/
}
}
else
{
v6 = 1; /*0x102631a0*/
}
v7 = dword_10AAC4A8 + 112 * v6; /*0x102631b1*/
*(_DWORD *)(v7 + 16) = v5[1]; /*0x102631b6*/
*(_DWORD *)(v7 + 52) = v5[2]; /*0x102631bc*/
*(_BYTE *)(v7 + 58) = *((_BYTE *)v5 + 12); /*0x102631c2*/
*(_BYTE *)(v7 + 56) = a2; /*0x102631c5*/
*(_DWORD *)(v7 + 4) = 1; /*0x102631d1*/
*(_DWORD *)(v7 + 28) = 1; /*0x102631d4*/
*(_BYTE *)(v7 + 63) = a3; /*0x102631db*/
*(_BYTE *)(v7 + 59) = a5; /*0x102631de*/
v10[2] = -28; /*0x102631e5*/
v10[4] = -28; /*0x102631e9*/
v8 = *((_BYTE *)v5 + 14); /*0x102631ed*/
v10[0] = -35; /*0x102631f6*/
v10[1] = v6 | 0x80; /*0x102631fb*/
v10[3] = -96; /*0x102631ff*/
v10[5] = -80; /*0x10263204*/
if ( v8 == 1 ) /*0x10263209*/
{
v10[6] = -32; /*0x1026320b*/
v10[7] = 0x80; /*0x10263210*/
v9 = 8; /*0x10263215*/
}
else
{
v9 = 6; /*0x1026321c*/
}
if ( sub_1023B900(a1: (int)v10, a2: v9) >= 0 && sub_101661C0(a1: v6) >= 0 ) /*0x10263242*/
{
sub_1023CAF0(); /*0x10263253*/
if ( *(_DWORD *)(v7 + 16) > 0x400u ) /*0x10263263*/
{
sub_1023C340(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: 0x400u); /*0x1026329a*/
sub_1023CA50(); /*0x102632a6*/
*(_DWORD *)(v7 + 52) += 1024; /*0x102632ab*/
*(_DWORD *)(v7 + 20) = *(_DWORD *)(v7 + 16) - 1024; /*0x102632be*/
}
else
{
sub_1023C340(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: *(_DWORD *)(v7 + 16)); /*0x1026326b*/
*(_DWORD *)(v7 + 52) = 0; /*0x10263273*/
*(_DWORD *)(v7 + 20) = 0; /*0x1026327a*/
}
}
}
}
