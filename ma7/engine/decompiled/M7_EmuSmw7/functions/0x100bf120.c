// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BF120
// address: 0x100bf120
// end: 0x100bf2fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100BF120(unsigned int a1, int a2, int a3, char a4, char a5)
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

result = &dword_10990D00[128 * a2 + 4 * a3]; /*0x100bf13d*/
if ( result[2] != 0 ) /*0x100bf147*/
{
v6 = 112 * a1 + dword_10991500; /*0x100bf15e*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x100bf164*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x100bf16a*/
v7 = *((_BYTE *)result + 12); /*0x100bf16d*/
*(_BYTE *)(v6 + 56) = a2; /*0x100bf170*/
*(_BYTE *)(v6 + 59) = a5; /*0x100bf177*/
*(_BYTE *)(v6 + 64) = a4; /*0x100bf17e*/
*(_BYTE *)(v6 + 58) = v7; /*0x100bf181*/
*(_DWORD *)(v6 + 4) = 1; /*0x100bf18d*/
*(_DWORD *)(v6 + 28) = 1; /*0x100bf194*/
*(_BYTE *)(v6 + 63) = a3; /*0x100bf19b*/
v15 = a1 | 0x80; /*0x100bf1a2*/
v8 = *((_BYTE *)result + 14) == 1; /*0x100bf1a6*/
v14 = -35; /*0x100bf1aa*/
v16 = -28; /*0x100bf1af*/
v17 = -96; /*0x100bf1b4*/
v18 = -28; /*0x100bf1b9*/
v19 = -80; /*0x100bf1be*/
if ( v8 ) /*0x100bf1c3*/
{
v20 = -32; /*0x100bf1c5*/
v21 = 0x80; /*0x100bf1ca*/
v9 = 8; /*0x100bf1cf*/
}
else
{
v9 = 6; /*0x100bf1d6*/
}
result = (int *)sub_10096D00(a1: (int)&v14, a2: v9); /*0x100bf1e1*/
if ( (int)result >= 0 ) /*0x100bf1eb*/
{
result = (int *)sub_101661C0(a1); /*0x100bf1f2*/
if ( (int)result >= 0 ) /*0x100bf1fc*/
{
sub_10097EF0(a1: 1 << a1, a2: 0); /*0x100bf211*/
if ( *(_DWORD *)(v6 + 16) > 0x400u ) /*0x100bf221*/
{
sub_10097740(a1, a2: *(_DWORD *)(v6 + 52), a3: 1024); /*0x100bf242*/
sub_10097E50(a1, a2: 1 << a1, a3: 0); /*0x100bf24e*/
v11 = *(_DWORD *)(v6 + 16); /*0x100bf256*/
*(_DWORD *)(v6 + 52) += 1024; /*0x100bf262*/
v10 = v11 - 1024; /*0x100bf265*/
}
else
{
sub_10097740(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x100bf229*/
v10 = 0; /*0x100bf231*/
*(_DWORD *)(v6 + 52) = 0; /*0x100bf233*/
}
*(_DWORD *)(v6 + 20) = v10; /*0x100bf26e*/
v14 = -35; /*0x100bf27a*/
v15 = a1 | 0x80; /*0x100bf27f*/
v16 = -28; /*0x100bf283*/
v17 = a4 | 0xE0; /*0x100bf288*/
if ( a1 != 0 ) /*0x100bf291*/
{
if ( a1 == 1 ) /*0x100bf294*/
{
v12 = 0; /*0x100bf2a4*/
}
else if ( a1 == 2 ) /*0x100bf297*/
{
v12 = 3; /*0x100bf29d*/
}
else
{
v12 = 2; /*0x100bf299*/
}
}
else
{
v12 = 1; /*0x100bf2a8*/
}
v21 = a4 | 0xE0; /*0x100bf2af*/
v18 = -35; /*0x100bf2bd*/
v19 = v12 | 0x80; /*0x100bf2c2*/
v20 = -28; /*0x100bf2c6*/
sub_10096D00(a1: (int)&v14, a2: 8u); /*0x100bf2cb*/
v13 = dword_10991500; /*0x100bf2d3*/
*(_DWORD *)(112 * a1 + dword_10991500 + 68) = 2; /*0x100bf2dc*/
result = (int *)(112 * v12 + v13); /*0x100bf2e3*/
result[17] = 2; /*0x100bf2e5*/
*((_BYTE *)result + 64) = a4; /*0x100bf2e8*/
}
}
}
return result; /*0x100bf2ed*/
}
