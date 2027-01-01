// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101264D0
// address: 0x101264d0
// end: 0x101266ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_101264D0(unsigned int a1, int a2, int a3, char a4, char a5)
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

result = &dword_109D0F68[128 * a2 + 4 * a3]; /*0x101264ed*/
if ( result[2] != 0 ) /*0x101264f7*/
{
v6 = 112 * a1 + dword_109D1768; /*0x1012650e*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x10126514*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x1012651a*/
v7 = *((_BYTE *)result + 12); /*0x1012651d*/
*(_BYTE *)(v6 + 56) = a2; /*0x10126520*/
*(_BYTE *)(v6 + 59) = a5; /*0x10126527*/
*(_BYTE *)(v6 + 64) = a4; /*0x1012652e*/
*(_BYTE *)(v6 + 58) = v7; /*0x10126531*/
*(_DWORD *)(v6 + 4) = 1; /*0x1012653d*/
*(_DWORD *)(v6 + 28) = 1; /*0x10126544*/
*(_BYTE *)(v6 + 63) = a3; /*0x1012654b*/
v15 = a1 | 0x80; /*0x10126552*/
v8 = *((_BYTE *)result + 14) == 1; /*0x10126556*/
v14 = -35; /*0x1012655a*/
v16 = -28; /*0x1012655f*/
v17 = -96; /*0x10126564*/
v18 = -28; /*0x10126569*/
v19 = -80; /*0x1012656e*/
if ( v8 ) /*0x10126573*/
{
v20 = -32; /*0x10126575*/
v21 = 0x80; /*0x1012657a*/
v9 = 8; /*0x1012657f*/
}
else
{
v9 = 6; /*0x10126586*/
}
result = (int *)sub_100FDFA0(a1: (int)&v14, a2: v9); /*0x10126591*/
if ( (int)result >= 0 ) /*0x1012659b*/
{
result = (int *)sub_101661C0(a1); /*0x101265a2*/
if ( (int)result >= 0 ) /*0x101265ac*/
{
sub_100FF210(); /*0x101265c1*/
if ( *(_DWORD *)(v6 + 16) > 0x400u ) /*0x101265d1*/
{
sub_100FE9E0(a1, a2: *(_DWORD *)(v6 + 52), a3: 1024); /*0x101265f2*/
sub_100FF170(); /*0x101265fe*/
v11 = *(_DWORD *)(v6 + 16); /*0x10126606*/
*(_DWORD *)(v6 + 52) += 1024; /*0x10126612*/
v10 = v11 - 1024; /*0x10126615*/
}
else
{
sub_100FE9E0(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x101265d9*/
v10 = 0; /*0x101265e1*/
*(_DWORD *)(v6 + 52) = 0; /*0x101265e3*/
}
*(_DWORD *)(v6 + 20) = v10; /*0x1012661e*/
v14 = -35; /*0x1012662a*/
v15 = a1 | 0x80; /*0x1012662f*/
v16 = -28; /*0x10126633*/
v17 = a4 | 0xE0; /*0x10126638*/
if ( a1 != 0 ) /*0x10126641*/
{
if ( a1 == 1 ) /*0x10126644*/
{
v12 = 0; /*0x10126654*/
}
else if ( a1 == 2 ) /*0x10126647*/
{
v12 = 3; /*0x1012664d*/
}
else
{
v12 = 2; /*0x10126649*/
}
}
else
{
v12 = 1; /*0x10126658*/
}
v21 = a4 | 0xE0; /*0x1012665f*/
v18 = -35; /*0x1012666d*/
v19 = v12 | 0x80; /*0x10126672*/
v20 = -28; /*0x10126676*/
sub_100FDFA0(a1: (int)&v14, a2: 8u); /*0x1012667b*/
v13 = dword_109D1768; /*0x10126683*/
*(_DWORD *)(112 * a1 + dword_109D1768 + 68) = 2; /*0x1012668c*/
result = (int *)(112 * v12 + v13); /*0x10126693*/
result[17] = 2; /*0x10126695*/
*((_BYTE *)result + 64) = a4; /*0x10126698*/
}
}
}
return result; /*0x1012669d*/
}
