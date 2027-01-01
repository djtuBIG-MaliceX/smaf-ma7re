// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FDE20
// address: 0x101fde20
// end: 0x101fdffb
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_101FDE20(unsigned int a1, int a2, int a3, char a4, char a5)
{
int *result; // eax
int v6; // esi
char v7; // dl
bool v8; // zf
unsigned int v9; // eax
int v10; // eax
int v11; // eax
int v12; // ebx
int v13; // eax
char v14; // [esp+4h] [ebp-Ch] BYREF
char v15; // [esp+5h] [ebp-Bh]
char v16; // [esp+6h] [ebp-Ah]
char v17; // [esp+7h] [ebp-9h]
char v18; // [esp+8h] [ebp-8h]
char v19; // [esp+9h] [ebp-7h]
char v20; // [esp+Ah] [ebp-6h]
char v21; // [esp+Bh] [ebp-5h]

result = &dword_10A6BAF0[128 * a2 + 4 * a3]; /*0x101fde3d*/
if ( result[2] != 0 ) /*0x101fde47*/
{
v6 = 112 * a1 + dword_10A6C2F0; /*0x101fde5e*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x101fde64*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x101fde6a*/
v7 = *((_BYTE *)result + 12); /*0x101fde6d*/
*(_BYTE *)(v6 + 56) = a2; /*0x101fde70*/
*(_BYTE *)(v6 + 59) = a5; /*0x101fde77*/
*(_BYTE *)(v6 + 64) = a4; /*0x101fde7e*/
*(_BYTE *)(v6 + 58) = v7; /*0x101fde81*/
*(_DWORD *)(v6 + 4) = 1; /*0x101fde8d*/
*(_DWORD *)(v6 + 28) = 1; /*0x101fde94*/
*(_BYTE *)(v6 + 63) = a3; /*0x101fde9b*/
v15 = a1 | 0x80; /*0x101fdea2*/
v8 = *((_BYTE *)result + 14) == 1; /*0x101fdea6*/
v14 = -35; /*0x101fdeaa*/
v16 = -28; /*0x101fdeaf*/
v17 = -96; /*0x101fdeb4*/
v18 = -28; /*0x101fdeb9*/
v19 = -80; /*0x101fdebe*/
if ( v8 ) /*0x101fdec3*/
{
v20 = -32; /*0x101fdec5*/
v21 = 0x80; /*0x101fdeca*/
v9 = 8; /*0x101fdecf*/
}
else
{
v9 = 6; /*0x101fded6*/
}
result = (int *)sub_101CC8D0(a1: (int)&v14, a2: v9); /*0x101fdee1*/
if ( (int)result >= 0 ) /*0x101fdeeb*/
{
result = (int *)sub_101661C0(a1); /*0x101fdef2*/
if ( (int)result >= 0 ) /*0x101fdefc*/
{
sub_101CDAD0(); /*0x101fdf11*/
if ( *(_DWORD *)(v6 + 16) > 0x400u ) /*0x101fdf21*/
{
sub_101CD310(a1, a2: *(_DWORD *)(v6 + 52), a3: 0x400u); /*0x101fdf42*/
sub_101CDA30(); /*0x101fdf4e*/
v11 = *(_DWORD *)(v6 + 16); /*0x101fdf56*/
*(_DWORD *)(v6 + 52) += 1024; /*0x101fdf62*/
v10 = v11 - 1024; /*0x101fdf65*/
}
else
{
sub_101CD310(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x101fdf29*/
v10 = 0; /*0x101fdf31*/
*(_DWORD *)(v6 + 52) = 0; /*0x101fdf33*/
}
*(_DWORD *)(v6 + 20) = v10; /*0x101fdf6e*/
v14 = -35; /*0x101fdf7a*/
v15 = a1 | 0x80; /*0x101fdf7f*/
v16 = -28; /*0x101fdf83*/
v17 = a4 | 0xE0; /*0x101fdf88*/
if ( a1 != 0 ) /*0x101fdf91*/
{
if ( a1 == 1 ) /*0x101fdf94*/
{
v12 = 0; /*0x101fdfa4*/
}
else if ( a1 == 2 ) /*0x101fdf97*/
{
v12 = 3; /*0x101fdf9d*/
}
else
{
v12 = 2; /*0x101fdf99*/
}
}
else
{
v12 = 1; /*0x101fdfa8*/
}
v21 = a4 | 0xE0; /*0x101fdfaf*/
v18 = -35; /*0x101fdfbd*/
v19 = v12 | 0x80; /*0x101fdfc2*/
v20 = -28; /*0x101fdfc6*/
sub_101CC8D0(a1: (int)&v14, a2: 8u); /*0x101fdfcb*/
v13 = dword_10A6C2F0; /*0x101fdfd3*/
*(_DWORD *)(112 * a1 + dword_10A6C2F0 + 68) = 2; /*0x101fdfdc*/
result = (int *)(112 * v12 + v13); /*0x101fdfe3*/
result[17] = 2; /*0x101fdfe5*/
*((_BYTE *)result + 64) = a4; /*0x101fdfe8*/
}
}
}
return result; /*0x101fdfed*/
}
