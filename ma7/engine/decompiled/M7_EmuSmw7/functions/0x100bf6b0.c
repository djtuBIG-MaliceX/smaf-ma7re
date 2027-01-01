// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BF6B0
// address: 0x100bf6b0
// end: 0x100bf9ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BF6B0(char a1, unsigned int a2)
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
unsigned __int8 v26; // [esp+10h] [ebp-10h]
char v27; // [esp+14h] [ebp-Ch] BYREF
char v28; // [esp+15h] [ebp-Bh]
char v29; // [esp+16h] [ebp-Ah]
char v30; // [esp+17h] [ebp-9h]
char v31; // [esp+18h] [ebp-8h]
char v32; // [esp+19h] [ebp-7h]
int v33; // [esp+24h] [ebp+4h]

v33 = a1 & 3; /*0x100bf6c6*/
v2 = dword_10991500 + 112 * v33; /*0x100bf6d1*/
if ( a2 > *(_DWORD *)(v2 + 28) ) /*0x100bf6dd*/
return -2; /*0x100bf6df*/
v25 = *(_DWORD *)(v2 + 8); /*0x100bf6f6*/
v4 = 0; /*0x100bf6ff*/
v5 = -1; /*0x100bf701*/
v24 = 0; /*0x100bf707*/
switch ( *(_BYTE *)(v2 + 58) )
{
case 0:
case 0x40:
if ( a2 == 0 ) /*0x100bf73b*/
goto LABEL_11; /*0x100bf73b*/
return -2; /*0x100bf751*/
case 1:
case 0x42:
case 0x43:
v4 = 2 * *(_DWORD *)v2; /*0x100bf758*/
v5 = -2; /*0x100bf75a*/
goto LABEL_11; /*0x100bf75f*/
case 2:
case 3:
v4 = *(_DWORD *)v2; /*0x100bf752*/
goto LABEL_11; /*0x100bf754*/
case 0x10:
v4 = *(_DWORD *)v2 >> 1; /*0x100bf721*/
v24 = 4; /*0x100bf723*/
goto LABEL_11; /*0x100bf72b*/
case 0x41:
v4 = 4 * *(_DWORD *)v2; /*0x100bf763*/
v5 = -4; /*0x100bf766*/
goto LABEL_11; /*0x100bf766*/
case 0x50:
v4 = *(_DWORD *)v2; /*0x100bf72d*/
v24 = 8; /*0x100bf72f*/
LABEL_11:
v27 = -35; /*0x100bf76b*/
v29 = -28; /*0x100bf77c*/
v30 = -96; /*0x100bf781*/
v31 = -28; /*0x100bf786*/
v32 = -80; /*0x100bf78b*/
v6 = v5 /*0x100bf7a6*/
& (v4 * (a2 / 0x3E8)
+ ((unsigned int)((v4 * (a2 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6));
v28 = v33 | 0x80; /*0x100bf7b9*/
result = sub_10096D00(a1: (int)&v27, a2: 6u); /*0x100bf7bd*/
if ( result >= 0 )
{
result = sub_101661C0(a1: v33); /*0x100bf7ce*/
if ( result >= 0 )
{
*(_DWORD *)(v2 + 12) = 0; /*0x100bf7e8*/
v26 = 1 << v33; /*0x100bf7ef*/
sub_10097EF0(a1: 1 << v33, a2: 0); /*0x100bf7f4*/
v7 = (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( (*(_BYTE *)(v2 + 58) & 0x10) != 0 )
{
v8 = v25 - v24; /*0x100bf826*/
v9 = v6 / (v25 - v24); /*0x100bf82c*/
if ( v6 % (v25 - v24) <= (unsigned int)(v25 - v24) >> 1 ) /*0x100bf834*/
v10 = v8 * v9; /*0x100bf840*/
else
v10 = v8 * (v9 + 1); /*0x100bf837*/
*(_DWORD *)(v2 + 36) = 1000 * (v10 / v4) + 1000 * (v10 % v4) / v4; /*0x100bf863*/
v11 = v25 * (v10 / v8); /*0x100bf86e*/
v12 = *(_DWORD *)(v2 + 16); /*0x100bf873*/
if ( v11 > v12 ) /*0x100bf878*/
v11 = *(_DWORD *)(v2 + 16); /*0x100bf87a*/
v13 = v11 + *(_DWORD *)(v2 + 48); /*0x100bf881*/
*(_DWORD *)(v2 + 20) = v12 - v11; /*0x100bf883*/
*(_DWORD *)(v2 + 52) = v13; /*0x100bf88c*/
sub_100BEAA0(a1: v33, a2: 1); /*0x100bf88f*/
v14 = sub_100BEBF0(a1: v33, a2: v7, a3: v24); /*0x100bf89f*/
v15 = v14; /*0x100bf8a4*/
if ( v14 >= v7 ) /*0x100bf8ab*/
{
v16 = v14 + v11; /*0x100bf8c4*/
sub_10097E50(a1: v7, a2: v26, a3: 0); /*0x100bf8c6*/
v17 = v16 + *(_DWORD *)(v2 + 48); /*0x100bf8d1*/
*(_DWORD *)(v2 + 20) = *(_DWORD *)(v2 + 16) - v16; /*0x100bf8d8*/
*(_DWORD *)(v2 + 52) = v17; /*0x100bf8db*/
}
else
{
*(_DWORD *)(v2 + 20) = 0; /*0x100bf8af*/
*(_DWORD *)(v2 + 52) = 0; /*0x100bf8b2*/
}
*(_DWORD *)(v2 + 44) = v15; /*0x100bf8b5*/
}
else
{
v18 = *(_DWORD *)(v2 + 16); /*0x100bf8e3*/
if ( v6 < v18 )
{
v20 = v18 - v6; /*0x100bf8f7*/
v21 = v6 + *(_DWORD *)(v2 + 48); /*0x100bf8f9*/
if ( v20 > v7 )
{
sub_10097740(a1: v33, a2: v21, a3: (*(_BYTE *)(v2 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_10097E50(a1: v7, a2: v26, a3: 0); /*0x100bf930*/
v23 = *(_DWORD *)(v2 + 16) - v7; /*0x100bf93f*/
*(_DWORD *)(v2 + 52) = v6 + v7 + *(_DWORD *)(v2 + 48); /*0x100bf944*/
v19 = v23 - v6; /*0x100bf947*/
*(_DWORD *)(v2 + 44) = v7; /*0x100bf949*/
}
else
{
sub_10097740(a1: v33, a2: v21, a3: v20); /*0x100bf906*/
v19 = 0; /*0x100bf90e*/
v22 = *(_DWORD *)(v2 + 16) - v6; /*0x100bf913*/
*(_DWORD *)(v2 + 52) = 0; /*0x100bf915*/
*(_DWORD *)(v2 + 44) = v22; /*0x100bf918*/
}
}
else
{
v19 = 0; /*0x100bf8ea*/
*(_DWORD *)(v2 + 52) = 0; /*0x100bf8ec*/
*(_DWORD *)(v2 + 44) = 0; /*0x100bf8ef*/
}
*(_DWORD *)(v2 + 20) = v19; /*0x100bf950*/
*(_DWORD *)(v2 + 36) = a2; /*0x100bf953*/
}
v27 = -35; /*0x100bf961*/
v28 = v33 | 0x80; /*0x100bf966*/
v29 = -28; /*0x100bf96a*/
v30 = -32; /*0x100bf96f*/
result = sub_10096D00(a1: (int)&v27, a2: 4u); /*0x100bf974*/
if ( result >= 0 ) /*0x100bf97e*/
{
*(_DWORD *)(v2 + 68) = 1; /*0x100bf980*/
result = 0; /*0x100bf987*/
}
}
}
break; /*0x100bf987*/
default:
result = -1; /*0x100bf9a0*/
break; /*0x100bf9a0*/
}
return result; /*0x100bf6e4*/
}
