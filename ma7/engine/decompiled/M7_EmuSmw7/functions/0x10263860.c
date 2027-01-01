// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10263860
// address: 0x10263860
// end: 0x10263b5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10263860(char a1, unsigned int a2)
{
int v2; // esi
int result; // eax
unsigned int v4; // ebp
int v5; // ebx
unsigned int v6; // edi
unsigned int v7; // ebx
unsigned int v8; // ecx
unsigned int v9; // eax
unsigned int v10; // eax
unsigned int v11; // edi
unsigned int v12; // eax
unsigned int v13; // edx
unsigned int v14; // eax
unsigned int v15; // ebp
unsigned int v16; // edi
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int v20; // eax
int v21; // edx
unsigned int v22; // ecx
unsigned int v23; // eax
int v24; // [esp+8h] [ebp-18h]
int v25; // [esp+Ch] [ebp-14h]
char v26; // [esp+14h] [ebp-Ch] BYREF
char v27; // [esp+15h] [ebp-Bh]
char v28; // [esp+16h] [ebp-Ah]
char v29; // [esp+17h] [ebp-9h]
char v30; // [esp+18h] [ebp-8h]
char v31; // [esp+19h] [ebp-7h]
int v32; // [esp+24h] [ebp+4h]

v32 = a1 & 3; /*0x10263876*/
v2 = dword_10AAC4A8 + 112 * v32; /*0x10263881*/
if ( a2 > *(_DWORD *)(v2 + 28) ) /*0x1026388d*/
return -2; /*0x1026388f*/
v25 = *(_DWORD *)(v2 + 8); /*0x102638a6*/
v4 = 0; /*0x102638af*/
v5 = -1; /*0x102638b1*/
v24 = 0; /*0x102638b7*/
switch ( *(_BYTE *)(v2 + 58) )
{
case 0:
case 0x40:
if ( a2 == 0 ) /*0x102638eb*/
goto LABEL_11; /*0x102638eb*/
return -2; /*0x10263901*/
case 1:
case 0x42:
case 0x43:
v4 = 2 * *(_DWORD *)v2; /*0x10263908*/
v5 = -2; /*0x1026390a*/
goto LABEL_11; /*0x1026390f*/
case 2:
case 3:
v4 = *(_DWORD *)v2; /*0x10263902*/
goto LABEL_11; /*0x10263904*/
case 0x10:
v4 = *(_DWORD *)v2 >> 1; /*0x102638d1*/
v24 = 4; /*0x102638d3*/
goto LABEL_11; /*0x102638db*/
case 0x41:
v4 = 4 * *(_DWORD *)v2; /*0x10263913*/
v5 = -4; /*0x10263916*/
goto LABEL_11; /*0x10263916*/
case 0x50:
v4 = *(_DWORD *)v2; /*0x102638dd*/
v24 = 8; /*0x102638df*/
LABEL_11:
v26 = -35; /*0x1026391b*/
v28 = -28; /*0x1026392c*/
v29 = -96; /*0x10263931*/
v30 = -28; /*0x10263936*/
v31 = -80; /*0x1026393b*/
v6 = v5 /*0x10263956*/
& (v4 * (a2 / 0x3E8)
+ ((unsigned int)((v4 * (a2 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6));
v27 = v32 | 0x80; /*0x10263969*/
result = sub_1023B900(a1: (int)&v26, a2: 6u); /*0x1026396d*/
if ( result >= 0 )
{
result = sub_101661C0(a1: v32); /*0x1026397e*/
if ( result >= 0 )
{
*(_DWORD *)(v2 + 12) = 0; /*0x10263998*/
sub_1023CAF0(); /*0x102639a4*/
v7 = (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( (*(_BYTE *)(v2 + 58) & 0x10) != 0 )
{
v8 = v25 - v24; /*0x102639d6*/
v9 = v6 / (v25 - v24); /*0x102639dc*/
if ( v6 % (v25 - v24) <= (unsigned int)(v25 - v24) >> 1 ) /*0x102639e4*/
v10 = v8 * v9; /*0x102639f0*/
else
v10 = v8 * (v9 + 1); /*0x102639e7*/
*(_DWORD *)(v2 + 36) = 1000 * (v10 / v4) + 1000 * (v10 % v4) / v4; /*0x10263a13*/
v11 = v25 * (v10 / v8); /*0x10263a1e*/
v12 = *(_DWORD *)(v2 + 16); /*0x10263a23*/
if ( v11 > v12 ) /*0x10263a28*/
v11 = *(_DWORD *)(v2 + 16); /*0x10263a2a*/
v13 = v11 + *(_DWORD *)(v2 + 48); /*0x10263a31*/
*(_DWORD *)(v2 + 20) = v12 - v11; /*0x10263a33*/
*(_DWORD *)(v2 + 52) = v13; /*0x10263a3c*/
sub_10262C50(a1: v32, a2: 1); /*0x10263a3f*/
v14 = sub_10262DA0(a1: v32, a2: v7, a3: v24); /*0x10263a4f*/
v15 = v14; /*0x10263a54*/
if ( v14 >= v7 ) /*0x10263a5b*/
{
v16 = v14 + v11; /*0x10263a74*/
sub_1023CA50(); /*0x10263a76*/
v17 = v16 + *(_DWORD *)(v2 + 48); /*0x10263a81*/
*(_DWORD *)(v2 + 20) = *(_DWORD *)(v2 + 16) - v16; /*0x10263a88*/
*(_DWORD *)(v2 + 52) = v17; /*0x10263a8b*/
}
else
{
*(_DWORD *)(v2 + 20) = 0; /*0x10263a5f*/
*(_DWORD *)(v2 + 52) = 0; /*0x10263a62*/
}
*(_DWORD *)(v2 + 44) = v15; /*0x10263a65*/
}
else
{
v18 = *(_DWORD *)(v2 + 16); /*0x10263a93*/
if ( v6 < v18 )
{
v20 = v18 - v6; /*0x10263aa7*/
v21 = v6 + *(_DWORD *)(v2 + 48); /*0x10263aa9*/
if ( v20 > v7 )
{
sub_1023C340(a1: v32, a2: v21, a3: (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_1023CA50(); /*0x10263ae0*/
v23 = *(_DWORD *)(v2 + 16) - v7; /*0x10263aef*/
*(_DWORD *)(v2 + 52) = v6 + v7 + *(_DWORD *)(v2 + 48); /*0x10263af4*/
v19 = v23 - v6; /*0x10263af7*/
*(_DWORD *)(v2 + 44) = v7; /*0x10263af9*/
}
else
{
sub_1023C340(a1: v32, a2: v21, a3: v20); /*0x10263ab6*/
v19 = 0; /*0x10263abe*/
v22 = *(_DWORD *)(v2 + 16) - v6; /*0x10263ac3*/
*(_DWORD *)(v2 + 52) = 0; /*0x10263ac5*/
*(_DWORD *)(v2 + 44) = v22; /*0x10263ac8*/
}
}
else
{
v19 = 0; /*0x10263a9a*/
*(_DWORD *)(v2 + 52) = 0; /*0x10263a9c*/
*(_DWORD *)(v2 + 44) = 0; /*0x10263a9f*/
}
*(_DWORD *)(v2 + 20) = v19; /*0x10263b00*/
*(_DWORD *)(v2 + 36) = a2; /*0x10263b03*/
}
v26 = -35; /*0x10263b11*/
v27 = v32 | 0x80; /*0x10263b16*/
v28 = -28; /*0x10263b1a*/
v29 = -32; /*0x10263b1f*/
result = sub_1023B900(a1: (int)&v26, a2: 4u); /*0x10263b24*/
if ( result >= 0 ) /*0x10263b2e*/
{
*(_DWORD *)(v2 + 68) = 1; /*0x10263b30*/
result = 0; /*0x10263b37*/
}
}
}
break; /*0x10263b37*/
default:
result = -1; /*0x10263b50*/
break; /*0x10263b50*/
}
return result; /*0x10263894*/
}
