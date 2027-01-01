// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10271620
// address: 0x10271620
// end: 0x1027177f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10271620(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 <= 2 ) /*0x1027162e*/
{
v1 = 1; /*0x10271639*/
if ( a1 >= 1 ) /*0x1027163b*/
v1 = a1; /*0x1027163d*/
}
else
{
v1 = 2; /*0x10271630*/
}
if ( (unsigned __int8)byte_1079673D < 0x64u ) /*0x10271646*/
{
v2 = (_DWORD *)((char *)&unk_10796748 + 32 * (unsigned __int8)byte_1079673D); /*0x1027164e*/
*v2 = 2; /*0x10271653*/
v2[2] = 0; /*0x10271659*/
v3 = v1 * (word_1079673E + 200); /*0x1027166d*/
if ( v3 >= dword_1079671C ) /*0x10271678*/
v2[2] = v3; /*0x1027167f*/
else
v2[2] = dword_1079671C; /*0x1027167a*/
v2[7] = dword_10796730; /*0x10271688*/
++byte_1079673D; /*0x1027168b*/
}
if ( a1 == 4 ) /*0x10271694*/
{
*(_BYTE *)(dword_107973D0 + 20) = 1; /*0x1027169c*/
*(_BYTE *)(dword_107973D0 + 22) = 1; /*0x102716a4*/
*(_BYTE *)(dword_107973D0 + 21) = 1; /*0x102716ad*/
*(_BYTE *)(dword_107973D0 + 23) = 1; /*0x102716b6*/
*(_BYTE *)(dword_107973D0 + 24) = byte_107973CA; /*0x102716c4*/
*(_BYTE *)(dword_107973D0 + 25) = byte_107973CB; /*0x102716d2*/
}
else
{
if ( a1 != 3 ) /*0x10271710*/
return 0; /*0x10271710*/
*(_BYTE *)(dword_107973D0 + 20) = 2; /*0x10271718*/
*(_BYTE *)(dword_107973D0 + 22) = 2; /*0x10271722*/
*(_BYTE *)(dword_107973D0 + 21) = 1; /*0x1027172b*/
*(_BYTE *)(dword_107973D0 + 23) = 1; /*0x10271734*/
*(_BYTE *)(dword_107973D0 + 24) = byte_107973CA; /*0x10271742*/
*(_BYTE *)(dword_107973D0 + 25) = byte_107973CB; /*0x10271751*/
}
byte_107973CA = 1; /*0x102716d7*/
byte_107973CB = 1; /*0x102716dd*/
v4 = sub_10270E60(a1: 2u); /*0x102716e3*/
if ( v4 > 1 ) /*0x102716ed*/
{
v5 = -1; /*0x102716ff*/
if ( v4 + *(unsigned __int8 *)(dword_107973D0 + 21) <= 255 ) /*0x10271706*/
*(_BYTE *)(dword_107973D0 + 21) += v4 - 1; /*0x1027175d*/
else
*(_BYTE *)(dword_107973D0 + 21) = -1; /*0x10271708*/
if ( v4 + *(unsigned __int8 *)(dword_107973D0 + 23) <= 255 ) /*0x1027176e*/
v5 = v4 - 1 + *(_BYTE *)(dword_107973D0 + 23); /*0x10271775*/
*(_BYTE *)(dword_107973D0 + 23) = v5; /*0x10271777*/
}
return 0; /*0x1027177a*/
}
