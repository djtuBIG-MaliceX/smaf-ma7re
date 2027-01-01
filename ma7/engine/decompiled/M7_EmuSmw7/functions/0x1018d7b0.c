// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D7B0
// address: 0x1018d7b0
// end: 0x1018d979
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_1018D7B0(unsigned int a1, int a2, int a3, char a4, char a5)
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

result = &dword_10A111D0[128 * a2 + 4 * a3]; /*0x1018d7c4*/
if ( result[2] != 0 ) /*0x1018d7ce*/
{
v6 = 112 * a1 + dword_10A119D0; /*0x1018d7e5*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x1018d7eb*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x1018d7f1*/
v7 = *((_BYTE *)result + 12); /*0x1018d7f4*/
*(_BYTE *)(v6 + 56) = a2; /*0x1018d7f7*/
*(_BYTE *)(v6 + 59) = a5; /*0x1018d7fe*/
*(_BYTE *)(v6 + 64) = a4; /*0x1018d805*/
*(_BYTE *)(v6 + 58) = v7; /*0x1018d808*/
*(_DWORD *)(v6 + 4) = 1; /*0x1018d814*/
*(_DWORD *)(v6 + 28) = 1; /*0x1018d81b*/
*(_BYTE *)(v6 + 63) = a3; /*0x1018d822*/
v15 = a1 | 0x80; /*0x1018d829*/
v8 = *((_BYTE *)result + 14) == 1; /*0x1018d82d*/
v14 = -35; /*0x1018d831*/
v16 = -28; /*0x1018d836*/
v17 = -96; /*0x1018d83b*/
v18 = -28; /*0x1018d840*/
v19 = -80; /*0x1018d845*/
if ( v8 ) /*0x1018d84a*/
{
v20 = -32; /*0x1018d84c*/
v21 = 0x80; /*0x1018d851*/
v9 = 8; /*0x1018d856*/
}
else
{
v9 = 6; /*0x1018d85d*/
}
result = (int *)sub_10165180(a1: (int)&v14, a2: v9); /*0x1018d868*/
if ( (int)result >= 0 ) /*0x1018d872*/
{
result = (int *)sub_101661C0(a1); /*0x1018d879*/
if ( (int)result >= 0 ) /*0x1018d883*/
{
sub_10166280(); /*0x1018d898*/
if ( *(_DWORD *)(v6 + 16) > 0x400u ) /*0x1018d8a8*/
{
sub_10165AB0(a1, a2: *(_DWORD *)(v6 + 52), a3: 1024); /*0x1018d8c9*/
sub_101661E0(); /*0x1018d8d5*/
v11 = *(_DWORD *)(v6 + 16); /*0x1018d8dd*/
*(_DWORD *)(v6 + 52) += 1024; /*0x1018d8e9*/
v10 = v11 - 1024; /*0x1018d8ec*/
}
else
{
sub_10165AB0(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x1018d8b0*/
v10 = 0; /*0x1018d8b8*/
*(_DWORD *)(v6 + 52) = 0; /*0x1018d8ba*/
}
*(_DWORD *)(v6 + 20) = v10; /*0x1018d8f5*/
v14 = -35; /*0x1018d901*/
v15 = a1 | 0x80; /*0x1018d906*/
v16 = -28; /*0x1018d90a*/
v17 = a4 | 0xE0; /*0x1018d90f*/
if ( a1 != 0 ) /*0x1018d918*/
{
if ( a1 == 1 ) /*0x1018d91b*/
{
v12 = 0; /*0x1018d92b*/
}
else if ( a1 == 2 ) /*0x1018d91e*/
{
v12 = 3; /*0x1018d924*/
}
else
{
v12 = 2; /*0x1018d920*/
}
}
else
{
v12 = 1; /*0x1018d92f*/
}
v21 = a4 | 0xE0; /*0x1018d936*/
v18 = -35; /*0x1018d944*/
v19 = v12 | 0x80; /*0x1018d949*/
v20 = -28; /*0x1018d94d*/
sub_10165180(a1: (int)&v14, a2: 8u); /*0x1018d952*/
v13 = dword_10A119D0; /*0x1018d95a*/
*(_DWORD *)(112 * a1 + dword_10A119D0 + 68) = 2; /*0x1018d963*/
result = (int *)(112 * v12 + v13); /*0x1018d96a*/
result[17] = 2; /*0x1018d96c*/
*((_BYTE *)result + 64) = a4; /*0x1018d96f*/
}
}
}
return result; /*0x1018d974*/
}
