// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C0010
// address: 0x101c0010
// end: 0x101c03d5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101C0010(char a1, int a2, int a3, int a4)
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

v25 = (unsigned __int8)byte_105CA0E8[a2]; /*0x101c002d*/
v5 = dword_10A4C4E0 + 552 * v25; /*0x101c003d*/
v7 = (char *)dword_10A4C4E4 + 140 * v25; /*0x101c004d*/
if ( *(_DWORD *)(v5 + 4) != 0 && *((_DWORD *)v7 + 24) != 0 && *((_DWORD *)v7 + 27) != 0 ) /*0x101c0067*/
{
if ( *(_BYTE *)(v5 + 29) == 0xFF ) /*0x101c0071*/
goto LABEL_7; /*0x101c0071*/
v27 = (_DWORD *)((char *)dword_10A4C4E4 + 2616); /*0x101c0079*/
sub_102009B0(a1: (char *)dword_10A4C4E4 + 2616); /*0x101c007d*/
if ( *v27 != 0 ) /*0x101c008d*/
{
sub_101CC7D0(a1: 29, a2: 127); /*0x101c0097*/
LABEL_7:
sub_101CC7D0(a1: 1, a2: 80); /*0x101c009f*/
sub_101CC7D0(a1: 1, a2: 0); /*0x101c00ac*/
sub_101CC7D0(a1: 11, a2: 16); /*0x101c00b5*/
sub_101CC7D0(a1: 8, a2: 4); /*0x101c00be*/
v8 = *(_BYTE *)(v5 + 31); /*0x101c00c3*/
if ( v8 == -1 ) /*0x101c00cb*/
{
if ( v7[44] == 5 ) /*0x101c00d1*/
{
sub_101F6EB0(a1: a2, a2: 2, a3: 0, a4: a1, a5: 0); /*0x101c00db*/
}
else if ( (a4 & 0x2000000) != 0 ) /*0x101c00eb*/
{
sub_101F6EB0(a1: a2, a2: 4, a3: 0, a4: a1, a5: 1); /*0x101c00f5*/
}
else if ( (a4 & 0x1000000) != 0 ) /*0x101c0101*/
{
sub_101F6EB0(a1: a2, a2: 5, a3: 0, a4: a1, a5: 1); /*0x101c010b*/
}
else if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x101c0117*/
{
sub_101F6EB0(a1: a2, a2: 0, a3: 0, a4: a1, a5: 1); /*0x101c0121*/
}
else
{
sub_101F6EB0(a1: a2, a2: 0, a3: 0, a4: a1, a5: 0); /*0x101c0130*/
}
}
else
{
if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x101c013f*/
sub_101F6EB0(a1: a2, a2: 3, a3: v8, a4: a1, a5: 1); /*0x101c0148*/
else
sub_101F6EB0(a1: a2, a2: 3, a3: v8, a4: a1, a5: 0); /*0x101c0154*/
v7[44] = 3; /*0x101c0159*/
}
sub_101BF390(a1: a2); /*0x101c0160*/
sub_102006A0(a1: (unsigned __int8)v7[44]); /*0x101c016a*/
sub_101F4770(a1: a2); /*0x101c0170*/
v9 = off_105CB86C[10 * a3]; /*0x101c017f*/
if ( v9 != nullptr ) /*0x101c018a*/
{
result = ((int (__cdecl *)(int *))v9)(a1: &dword_10A4C4E8[2 * v25]); /*0x101c0198*/
if ( result < 0 ) /*0x101c019f*/
return result; /*0x101c019f*/
}
v11 = off_105CB870[10 * a3]; /*0x101c01a5*/
v12 = 0; /*0x101c01ab*/
if ( v11 != nullptr ) /*0x101c01af*/
v12 = ((int (__cdecl *)(int *))v11)(a1: &dword_10A4C4E8[2 * v25]); /*0x101c01bd*/
v13 = v12 - 4; /*0x101c01c2*/
if ( v13 != 0 ) /*0x101c01c5*/
{
v14 = v13 - 1; /*0x101c01c7*/
if ( v14 == 0 ) /*0x101c01c8*/
{
sub_101CC7D0(a1: 9, a2: 18); /*0x101c028d*/
sub_101CC7D0(a1: 10, a2: 0); /*0x101c0296*/
v26 = 5; /*0x101c029b*/
goto LABEL_31; /*0x101c02a3*/
}
if ( v14 == 5 ) /*0x101c01d1*/
{
sub_101CC7D0(a1: 9, a2: 36); /*0x101c0271*/
sub_101CC7D0(a1: 10, a2: 0); /*0x101c027a*/
v26 = 10; /*0x101c027f*/
goto LABEL_31; /*0x101c0287*/
}
v15 = off_105CB874[10 * a3]; /*0x101c01d7*/
if ( v15 != nullptr ) /*0x101c01df*/
((void (__cdecl *)(int *, int))v15)(a1: &dword_10A4C4E8[2 * v25], a2: 4); /*0x101c01ef*/
}
sub_101CC7D0(a1: 9, a2: 14); /*0x101c01f8*/
sub_101CC7D0(a1: 10, a2: 102); /*0x101c0201*/
v26 = 4; /*0x101c0206*/
LABEL_31:
result = sub_101CC8D0(a1: &unk_105CAA80, a2: 384); /*0x101c020e*/
if ( result < 0 ) /*0x101c0225*/
return result; /*0x101c0225*/
if ( v7[54] >= 0 ) /*0x101c0230*/
{
v16 = sub_101F4B20(a1: a2, a2: 0, a3: *((_DWORD *)v7 + 24)); /*0x101c02af*/
}
else
{
v29 = a2; /*0x101c0234*/
result = sub_101FB740(a1: 1, a2: 179, a3: v7[54] & 3, a4: &v29); /*0x101c024b*/
if ( result < 0 ) /*0x101c0255*/
return result; /*0x101c0255*/
v16 = sub_101F4B20(a1: a2, a2: (v7[54] & 3) + 2, a3: *((_DWORD *)v7 + 24)); /*0x101c026b*/
}
result = sub_101CC8D0(a1: *((_DWORD *)v7 + 24), a2: v16); /*0x101c02bc*/
if ( result >= 0 ) /*0x101c02c6*/
{
v17 = sub_101BD800(a1: 100, a2: 127); /*0x101c02db*/
v18 = *(_DWORD *)(v5 + 36); /*0x101c02dd*/
v28 = v17; /*0x101c02e2*/
if ( v18 == 0 ) /*0x101c02e6*/
goto LABEL_49; /*0x101c02e6*/
v19 = 0; /*0x101c02e8*/
v20 = (unsigned __int8 *)(v18 + 24); /*0x101c02ea*/
for ( i = 2; i != 0; --i ) /*0x101c02ed*/
{
v22 = *v20; /*0x101c02f2*/
if ( *v20 < 4u ) /*0x101c02f6*/
{
v23 = v17 & 0xFFFFFF7C; /*0x101c02fc*/
if ( (a4 & 0x13000000) != 0 ) /*0x101c0308*/
sub_101CC7D0(a1: v22 + 168, a2: v23); /*0x101c0324*/
else
sub_101CC7D0(a1: v22 + 168, a2: v23 | 2); /*0x101c0318*/
v24 = sub_100B5AC0(a1: *v20 + 4, a2: 64, a3: &v30[v19]); /*0x101c033a*/
v17 = v28; /*0x101c033f*/
v19 += v24; /*0x101c0346*/
}
v20 += 20; /*0x101c0348*/
}
if ( v19 <= 0 || (result = sub_101CC8D0(a1: v30, a2: v19)) >= 0 ) /*0x101c0362*/
{
LABEL_49:
if ( (a4 & 0x13000000) != 0 ) /*0x101c036c*/
sub_101CC7D0(a1: 27, a2: 124); /*0x101c0376*/
else
sub_101CC7D0(a1: 27, a2: 126); /*0x101c0370*/
sub_101CC7D0(a1: 12, a2: 0); /*0x101c0382*/
sub_101CC7D0(a1: 13, a2: 0); /*0x101c038b*/
sub_101CC7D0(a1: 14, a2: 0); /*0x101c0394*/
sub_101CC7D0(a1: 15, a2: 0); /*0x101c039d*/
*((_DWORD *)v7 + 15) = v26; /*0x101c03ac*/
return 0; /*0x101c03af*/
}
}
return result; /*0x101c03a9*/
}
}
return -3; /*0x101c03bf*/
}
