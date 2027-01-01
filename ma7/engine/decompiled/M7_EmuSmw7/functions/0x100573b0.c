// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100573B0
// address: 0x100573b0
// end: 0x10057579
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100573B0(unsigned int a1, int a2, int a3, char a4, char a5)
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
char v14; // [esp+4h] [ebp-8h] BYREF
char v15; // [esp+5h] [ebp-7h]
char v16; // [esp+6h] [ebp-6h]
char v17; // [esp+7h] [ebp-5h]
char v18; // [esp+8h] [ebp-4h]
char v19; // [esp+9h] [ebp-3h]
char v20; // [esp+Ah] [ebp-2h]
char v21; // [esp+Bh] [ebp-1h]

result = &dword_107EB1B0[128 * a2 + 4 * a3]; /*0x100573c4*/
if ( result[2] != 0 ) /*0x100573ce*/
{
v6 = 112 * a1 + dword_107EB9B0; /*0x100573e5*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x100573eb*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x100573f1*/
v7 = *((_BYTE *)result + 12); /*0x100573f4*/
*(_BYTE *)(v6 + 56) = a2; /*0x100573f7*/
*(_BYTE *)(v6 + 59) = a5; /*0x100573fe*/
*(_BYTE *)(v6 + 64) = a4; /*0x10057405*/
*(_BYTE *)(v6 + 58) = v7; /*0x10057408*/
*(_DWORD *)(v6 + 4) = 1; /*0x10057414*/
*(_DWORD *)(v6 + 28) = 1; /*0x1005741b*/
*(_BYTE *)(v6 + 63) = a3; /*0x10057422*/
v15 = a1 | 0x80; /*0x10057429*/
v8 = *((_BYTE *)result + 14) == 1; /*0x1005742d*/
v14 = -35; /*0x10057431*/
v16 = -28; /*0x10057436*/
v17 = -96; /*0x1005743b*/
v18 = -28; /*0x10057440*/
v19 = -80; /*0x10057445*/
if ( v8 ) /*0x1005744a*/
{
v20 = -32; /*0x1005744c*/
v21 = 0x80; /*0x10057451*/
v9 = 8; /*0x10057456*/
}
else
{
v9 = 6; /*0x1005745d*/
}
result = (int *)sub_10024530(a1: (int)&v14, a2: v9); /*0x10057468*/
if ( (int)result >= 0 ) /*0x10057472*/
{
result = (int *)sub_101661C0(a1); /*0x10057479*/
if ( (int)result >= 0 ) /*0x10057483*/
{
sub_10025610(a1: 1 << a1, a2: 0); /*0x10057498*/
if ( *(_DWORD *)(v6 + 16) > 0x400u ) /*0x100574a8*/
{
sub_10024E60(a1, a2: *(_DWORD *)(v6 + 52), a3: 1024); /*0x100574c9*/
sub_10025570(a1, a2: 1 << a1, a3: 0); /*0x100574d5*/
v11 = *(_DWORD *)(v6 + 16); /*0x100574dd*/
*(_DWORD *)(v6 + 52) += 1024; /*0x100574e9*/
v10 = v11 - 1024; /*0x100574ec*/
}
else
{
sub_10024E60(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x100574b0*/
v10 = 0; /*0x100574b8*/
*(_DWORD *)(v6 + 52) = 0; /*0x100574ba*/
}
*(_DWORD *)(v6 + 20) = v10; /*0x100574f5*/
v14 = -35; /*0x10057501*/
v15 = a1 | 0x80; /*0x10057506*/
v16 = -28; /*0x1005750a*/
v17 = a4 | 0xE0; /*0x1005750f*/
if ( a1 != 0 ) /*0x10057518*/
{
if ( a1 == 1 ) /*0x1005751b*/
{
v12 = 0; /*0x1005752b*/
}
else if ( a1 == 2 ) /*0x1005751e*/
{
v12 = 3; /*0x10057524*/
}
else
{
v12 = 2; /*0x10057520*/
}
}
else
{
v12 = 1; /*0x1005752f*/
}
v21 = a4 | 0xE0; /*0x10057536*/
v18 = -35; /*0x10057544*/
v19 = v12 | 0x80; /*0x10057549*/
v20 = -28; /*0x1005754d*/
sub_10024530(a1: (int)&v14, a2: 8u); /*0x10057552*/
v13 = dword_107EB9B0; /*0x1005755a*/
*(_DWORD *)(112 * a1 + dword_107EB9B0 + 68) = 2; /*0x10057563*/
result = (int *)(112 * v12 + v13); /*0x1005756a*/
result[17] = 2; /*0x1005756c*/
*((_BYTE *)result + 64) = a4; /*0x1005756f*/
}
}
}
return result; /*0x10057574*/
}
