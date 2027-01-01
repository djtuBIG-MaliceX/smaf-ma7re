// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008A670
// address: 0x1008a670
// end: 0x1008aa35
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1008A670(char a1, int a2, int a3, int a4)
{
int v5; // ebp
char *v7; // ebx
char v8; // al
int (*v9)(); // eax
int result; // eax
int (*v11)(); // ecx
int v12; // eax
int v13; // eax
int v14; // eax
int (*v15)(); // esi
int v16; // eax
int v17; // ecx
int v18; // eax
int v19; // edi
unsigned __int8 *v20; // esi
int i; // ebp
unsigned __int8 v22; // al
unsigned int v23; // ecx
int v24; // eax
int v25; // [esp+10h] [ebp-20h]
int v26; // [esp+10h] [ebp-20h]
_DWORD *v27; // [esp+14h] [ebp-1Ch]
int v28; // [esp+14h] [ebp-1Ch]
int v29; // [esp+18h] [ebp-18h] BYREF
_BYTE v30[16]; // [esp+1Ch] [ebp-14h] BYREF

v25 = (unsigned __int8)byte_10363D90[a2]; /*0x1008a68d*/
v5 = dword_10971C18 + 552 * v25; /*0x1008a69d*/
v7 = (char *)dword_10971C1C + 140 * v25; /*0x1008a6ad*/
if ( *(_DWORD *)(v5 + 4) != 0 && *((_DWORD *)v7 + 24) != 0 && *((_DWORD *)v7 + 27) != 0 ) /*0x1008a6c7*/
{
if ( *(_BYTE *)(v5 + 29) == 0xFF ) /*0x1008a6d1*/
goto LABEL_7; /*0x1008a6d1*/
v27 = (_DWORD *)((char *)dword_10971C1C + 2616); /*0x1008a6d9*/
sub_100C1BD0(a1: (char *)dword_10971C1C + 2616); /*0x1008a6dd*/
if ( *v27 != 0 ) /*0x1008a6ed*/
{
sub_10096C00(a1: 29, a2: 127); /*0x1008a6f7*/
LABEL_7:
sub_10096C00(a1: 1, a2: 80); /*0x1008a6ff*/
sub_10096C00(a1: 1, a2: 0); /*0x1008a70c*/
sub_10096C00(a1: 11, a2: 16); /*0x1008a715*/
sub_10096C00(a1: 8, a2: 4); /*0x1008a71e*/
v8 = *(_BYTE *)(v5 + 31); /*0x1008a723*/
if ( v8 == -1 ) /*0x1008a72b*/
{
if ( v7[44] == 5 ) /*0x1008a731*/
{
sub_100B81B0(a1: a2, a2: 2, a3: 0, a4: a1, a5: 0); /*0x1008a73b*/
}
else if ( (a4 & 0x2000000) != 0 ) /*0x1008a74b*/
{
sub_100B81B0(a1: a2, a2: 4, a3: 0, a4: a1, a5: 1); /*0x1008a755*/
}
else if ( (a4 & 0x1000000) != 0 ) /*0x1008a761*/
{
sub_100B81B0(a1: a2, a2: 5, a3: 0, a4: a1, a5: 1); /*0x1008a76b*/
}
else if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x1008a777*/
{
sub_100B81B0(a1: a2, a2: 0, a3: 0, a4: a1, a5: 1); /*0x1008a781*/
}
else
{
sub_100B81B0(a1: a2, a2: 0, a3: 0, a4: a1, a5: 0); /*0x1008a790*/
}
}
else
{
if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x1008a79f*/
sub_100B81B0(a1: a2, a2: 3, a3: v8, a4: a1, a5: 1); /*0x1008a7a8*/
else
sub_100B81B0(a1: a2, a2: 3, a3: v8, a4: a1, a5: 0); /*0x1008a7b4*/
v7[44] = 3; /*0x1008a7b9*/
}
sub_10089A30(a1: a2); /*0x1008a7c0*/
sub_100C18C0(a1: (unsigned __int8)v7[44]); /*0x1008a7ca*/
sub_100B5AF0(a1: a2); /*0x1008a7d0*/
v9 = off_10365494[10 * a3]; /*0x1008a7df*/
if ( v9 != nullptr ) /*0x1008a7ea*/
{
result = ((int (__cdecl *)(int *))v9)(a1: &dword_10971C20[2 * v25]); /*0x1008a7f8*/
if ( result < 0 ) /*0x1008a7ff*/
return result; /*0x1008a7ff*/
}
v11 = off_10365498[10 * a3]; /*0x1008a805*/
v12 = 0; /*0x1008a80b*/
if ( v11 != nullptr ) /*0x1008a80f*/
v12 = ((int (__cdecl *)(int *))v11)(a1: &dword_10971C20[2 * v25]); /*0x1008a81d*/
v13 = v12 - 4; /*0x1008a822*/
if ( v13 != 0 ) /*0x1008a825*/
{
v14 = v13 - 1; /*0x1008a827*/
if ( v14 == 0 ) /*0x1008a828*/
{
sub_10096C00(a1: 9, a2: 18); /*0x1008a8ed*/
sub_10096C00(a1: 10, a2: 0); /*0x1008a8f6*/
v26 = 5; /*0x1008a8fb*/
goto LABEL_31; /*0x1008a903*/
}
if ( v14 == 5 ) /*0x1008a831*/
{
sub_10096C00(a1: 9, a2: 36); /*0x1008a8d1*/
sub_10096C00(a1: 10, a2: 0); /*0x1008a8da*/
v26 = 10; /*0x1008a8df*/
goto LABEL_31; /*0x1008a8e7*/
}
v15 = off_1036549C[10 * a3]; /*0x1008a837*/
if ( v15 != nullptr ) /*0x1008a83f*/
((void (__cdecl *)(int *, int))v15)(a1: &dword_10971C20[2 * v25], a2: 4); /*0x1008a84f*/
}
sub_10096C00(a1: 9, a2: 14); /*0x1008a858*/
sub_10096C00(a1: 10, a2: 102); /*0x1008a861*/
v26 = 4; /*0x1008a866*/
LABEL_31:
result = sub_10096D00(a1: &unk_10364728, a2: 384); /*0x1008a86e*/
if ( result < 0 ) /*0x1008a885*/
return result; /*0x1008a885*/
if ( v7[54] >= 0 ) /*0x1008a890*/
{
v16 = sub_100B5E20(a1: a2, a2: 0, a3: *((_DWORD *)v7 + 24)); /*0x1008a90f*/
}
else
{
v29 = a2; /*0x1008a894*/
result = sub_100BCA40(a1: 1, a2: 179, a3: v7[54] & 3, a4: &v29); /*0x1008a8ab*/
if ( result < 0 ) /*0x1008a8b5*/
return result; /*0x1008a8b5*/
v16 = sub_100B5E20(a1: a2, a2: (v7[54] & 3) + 2, a3: *((_DWORD *)v7 + 24)); /*0x1008a8cb*/
}
result = sub_10096D00(a1: *((_DWORD *)v7 + 24), a2: v16); /*0x1008a91c*/
if ( result >= 0 ) /*0x1008a926*/
{
v17 = sub_10087EA0(a1: 100, a2: 127); /*0x1008a93b*/
v18 = *(_DWORD *)(v5 + 36); /*0x1008a93d*/
v28 = v17; /*0x1008a942*/
if ( v18 == 0 ) /*0x1008a946*/
goto LABEL_49; /*0x1008a946*/
v19 = 0; /*0x1008a948*/
v20 = (unsigned __int8 *)(v18 + 24); /*0x1008a94a*/
for ( i = 2; i != 0; --i ) /*0x1008a94d*/
{
v22 = *v20; /*0x1008a952*/
if ( *v20 < 4u ) /*0x1008a956*/
{
v23 = v17 & 0xFFFFFF7C; /*0x1008a95c*/
if ( (a4 & 0x13000000) != 0 ) /*0x1008a968*/
sub_10096C00(a1: v22 + 168, a2: v23); /*0x1008a984*/
else
sub_10096C00(a1: v22 + 168, a2: v23 | 2); /*0x1008a978*/
v24 = sub_100B5AC0(a1: *v20 + 4, a2: 64, a3: &v30[v19]); /*0x1008a99a*/
v17 = v28; /*0x1008a99f*/
v19 += v24; /*0x1008a9a6*/
}
v20 += 20; /*0x1008a9a8*/
}
if ( v19 <= 0 || (result = sub_10096D00(a1: v30, a2: v19)) >= 0 ) /*0x1008a9c2*/
{
LABEL_49:
if ( (a4 & 0x13000000) != 0 ) /*0x1008a9cc*/
sub_10096C00(a1: 27, a2: 124); /*0x1008a9d6*/
else
sub_10096C00(a1: 27, a2: 126); /*0x1008a9d0*/
sub_10096C00(a1: 12, a2: 0); /*0x1008a9e2*/
sub_10096C00(a1: 13, a2: 0); /*0x1008a9eb*/
sub_10096C00(a1: 14, a2: 0); /*0x1008a9f4*/
sub_10096C00(a1: 15, a2: 0); /*0x1008a9fd*/
*((_DWORD *)v7 + 15) = v26; /*0x1008aa0c*/
return 0; /*0x1008aa0f*/
}
}
return result; /*0x1008aa09*/
}
}
return -3; /*0x1008aa1f*/
}
