// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102632D0
// address: 0x102632d0
// end: 0x102634ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_102632D0(unsigned int a1, int a2, int a3, char a4, char a5)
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

result = &dword_10AABCA8[128 * a2 + 4 * a3]; /*0x102632ed*/
if ( result[2] != 0 ) /*0x102632f7*/
{
v6 = 112 * a1 + dword_10AAC4A8; /*0x1026330e*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x10263314*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x1026331a*/
v7 = *((_BYTE *)result + 12); /*0x1026331d*/
*(_BYTE *)(v6 + 56) = a2; /*0x10263320*/
*(_BYTE *)(v6 + 59) = a5; /*0x10263327*/
*(_BYTE *)(v6 + 64) = a4; /*0x1026332e*/
*(_BYTE *)(v6 + 58) = v7; /*0x10263331*/
*(_DWORD *)(v6 + 4) = 1; /*0x1026333d*/
*(_DWORD *)(v6 + 28) = 1; /*0x10263344*/
*(_BYTE *)(v6 + 63) = a3; /*0x1026334b*/
v15 = a1 | 0x80; /*0x10263352*/
v8 = *((_BYTE *)result + 14) == 1; /*0x10263356*/
v14 = -35; /*0x1026335a*/
v16 = -28; /*0x1026335f*/
v17 = -96; /*0x10263364*/
v18 = -28; /*0x10263369*/
v19 = -80; /*0x1026336e*/
if ( v8 ) /*0x10263373*/
{
v20 = -32; /*0x10263375*/
v21 = 0x80; /*0x1026337a*/
v9 = 8; /*0x1026337f*/
}
else
{
v9 = 6; /*0x10263386*/
}
result = (int *)sub_1023B900(a1: (int)&v14, a2: v9); /*0x10263391*/
if ( (int)result >= 0 ) /*0x1026339b*/
{
result = (int *)sub_101661C0(a1); /*0x102633a2*/
if ( (int)result >= 0 ) /*0x102633ac*/
{
sub_1023CAF0(); /*0x102633c1*/
if ( *(_DWORD *)(v6 + 16) > 0x400u ) /*0x102633d1*/
{
sub_1023C340(a1, a2: *(_DWORD *)(v6 + 52), a3: 0x400u); /*0x102633f2*/
sub_1023CA50(); /*0x102633fe*/
v11 = *(_DWORD *)(v6 + 16); /*0x10263406*/
*(_DWORD *)(v6 + 52) += 1024; /*0x10263412*/
v10 = v11 - 1024; /*0x10263415*/
}
else
{
sub_1023C340(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x102633d9*/
v10 = 0; /*0x102633e1*/
*(_DWORD *)(v6 + 52) = 0; /*0x102633e3*/
}
*(_DWORD *)(v6 + 20) = v10; /*0x1026341e*/
v14 = -35; /*0x1026342a*/
v15 = a1 | 0x80; /*0x1026342f*/
v16 = -28; /*0x10263433*/
v17 = a4 | 0xE0; /*0x10263438*/
if ( a1 != 0 ) /*0x10263441*/
{
if ( a1 == 1 ) /*0x10263444*/
{
v12 = 0; /*0x10263454*/
}
else if ( a1 == 2 ) /*0x10263447*/
{
v12 = 3; /*0x1026344d*/
}
else
{
v12 = 2; /*0x10263449*/
}
}
else
{
v12 = 1; /*0x10263458*/
}
v21 = a4 | 0xE0; /*0x1026345f*/
v18 = -35; /*0x1026346d*/
v19 = v12 | 0x80; /*0x10263472*/
v20 = -28; /*0x10263476*/
sub_1023B900(a1: (int)&v14, a2: 8u); /*0x1026347b*/
v13 = dword_10AAC4A8; /*0x10263483*/
*(_DWORD *)(112 * a1 + dword_10AAC4A8 + 68) = 2; /*0x1026348c*/
result = (int *)(112 * v12 + v13); /*0x10263493*/
result[17] = 2; /*0x10263495*/
*((_BYTE *)result + 64) = a4; /*0x10263498*/
}
}
}
return result; /*0x1026349d*/
}
