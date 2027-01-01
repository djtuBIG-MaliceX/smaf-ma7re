// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262FB0
// address: 0x10262fb0
// end: 0x10263144
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_10262FB0(unsigned int a1, int a2, int a3, char a4, char a5)
{
int *result; // eax
int v6; // esi
char v7; // dl
bool v8; // zf
unsigned int v9; // eax
unsigned int v10; // edi
char v11; // [esp+4h] [ebp-Ch] BYREF
char v12; // [esp+5h] [ebp-Bh]
char v13; // [esp+6h] [ebp-Ah]
char v14; // [esp+7h] [ebp-9h]
char v15; // [esp+8h] [ebp-8h]
char v16; // [esp+9h] [ebp-7h]
char v17; // [esp+Ah] [ebp-6h]
char v18; // [esp+Bh] [ebp-5h]

result = &dword_10AABCA8[128 * a2 + 4 * a3]; /*0x10262fcd*/
if ( result[2] != 0 )
{
v6 = dword_10AAC4A8 + 112 * a1; /*0x10262feb*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x10262ff1*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x10262ff7*/
v7 = *((_BYTE *)result + 12); /*0x10262ffa*/
*(_BYTE *)(v6 + 56) = a2; /*0x10262ffd*/
*(_BYTE *)(v6 + 59) = a5; /*0x10263004*/
*(_BYTE *)(v6 + 58) = v7; /*0x1026300b*/
*(_BYTE *)(v6 + 64) = a4; /*0x10263013*/
*(_DWORD *)(v6 + 4) = 1; /*0x10263016*/
*(_DWORD *)(v6 + 28) = 1; /*0x10263019*/
*(_BYTE *)(v6 + 63) = a3; /*0x10263025*/
v12 = a1 | 0x80; /*0x1026302c*/
v8 = *((_BYTE *)result + 14) == 1; /*0x10263030*/
v11 = -35; /*0x10263034*/
v13 = -28; /*0x10263039*/
v14 = -96; /*0x1026303e*/
v15 = -28; /*0x10263043*/
v16 = -80; /*0x10263048*/
if ( v8 ) /*0x1026304d*/
{
v17 = -32; /*0x1026304f*/
v18 = 0x80; /*0x10263054*/
v9 = 8; /*0x10263059*/
}
else
{
v9 = 6; /*0x10263060*/
}
result = (int *)sub_1023B900(a1: (int)&v11, a2: v9); /*0x1026306b*/
if ( (int)result >= 0 )
{
result = (int *)sub_101661C0(a1); /*0x1026307c*/
if ( (int)result >= 0 )
{
sub_1023CAF0(); /*0x1026309b*/
v10 = (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( *(_DWORD *)(v6 + 16) > v10 )
{
sub_1023C340(a1, a2: *(_DWORD *)(v6 + 52), a3: (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_1023CA50(); /*0x102630ef*/
*(_DWORD *)(v6 + 52) += v10; /*0x102630f4*/
*(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 16) - v10; /*0x102630ff*/
}
else
{
sub_1023C340(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x102630c5*/
*(_DWORD *)(v6 + 52) = 0; /*0x102630cd*/
*(_DWORD *)(v6 + 20) = 0; /*0x102630d4*/
}
v14 = a4 | 0xE0; /*0x1026310c*/
v11 = -35; /*0x10263117*/
v12 = a1 | 0x80; /*0x1026311c*/
v13 = -28; /*0x10263120*/
result = (int *)sub_1023B900(a1: (int)&v11, a2: 4u); /*0x10263125*/
*(_DWORD *)(v6 + 68) = 2; /*0x1026312d*/
}
}
}
return result; /*0x10263136*/
}
