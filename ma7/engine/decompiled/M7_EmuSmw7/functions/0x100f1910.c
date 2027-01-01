// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F1910
// address: 0x100f1910
// end: 0x100f1cd5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100F1910(char a1, int a2, int a3, int a4)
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

v25 = (unsigned __int8)byte_10430958[a2]; /*0x100f192d*/
v5 = dword_109B1E80 + 552 * v25; /*0x100f193d*/
v7 = (char *)dword_109B1E84 + 140 * v25; /*0x100f194d*/
if ( *(_DWORD *)(v5 + 4) != 0 && *((_DWORD *)v7 + 24) != 0 && *((_DWORD *)v7 + 27) != 0 ) /*0x100f1967*/
{
if ( *(_BYTE *)(v5 + 29) == 0xFF ) /*0x100f1971*/
goto LABEL_7; /*0x100f1971*/
v27 = (_DWORD *)((char *)dword_109B1E84 + 2616); /*0x100f1979*/
sub_10128F80(a1: (char *)dword_109B1E84 + 2616); /*0x100f197d*/
if ( *v27 != 0 ) /*0x100f198d*/
{
sub_100FDEA0(a1: 29, a2: 127); /*0x100f1997*/
LABEL_7:
sub_100FDEA0(a1: 1, a2: 80); /*0x100f199f*/
sub_100FDEA0(a1: 1, a2: 0); /*0x100f19ac*/
sub_100FDEA0(a1: 11, a2: 16); /*0x100f19b5*/
sub_100FDEA0(a1: 8, a2: 4); /*0x100f19be*/
v8 = *(_BYTE *)(v5 + 31); /*0x100f19c3*/
if ( v8 == -1 ) /*0x100f19cb*/
{
if ( v7[44] == 5 ) /*0x100f19d1*/
{
sub_1011F560(a1: a2, a2: 2, a3: 0, a4: a1, a5: 0); /*0x100f19db*/
}
else if ( (a4 & 0x2000000) != 0 ) /*0x100f19eb*/
{
sub_1011F560(a1: a2, a2: 4, a3: 0, a4: a1, a5: 1); /*0x100f19f5*/
}
else if ( (a4 & 0x1000000) != 0 ) /*0x100f1a01*/
{
sub_1011F560(a1: a2, a2: 5, a3: 0, a4: a1, a5: 1); /*0x100f1a0b*/
}
else if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x100f1a17*/
{
sub_1011F560(a1: a2, a2: 0, a3: 0, a4: a1, a5: 1); /*0x100f1a21*/
}
else
{
sub_1011F560(a1: a2, a2: 0, a3: 0, a4: a1, a5: 0); /*0x100f1a30*/
}
}
else
{
if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x100f1a3f*/
sub_1011F560(a1: a2, a2: 3, a3: v8, a4: a1, a5: 1); /*0x100f1a48*/
else
sub_1011F560(a1: a2, a2: 3, a3: v8, a4: a1, a5: 0); /*0x100f1a54*/
v7[44] = 3; /*0x100f1a59*/
}
sub_100F0CD0(a1: a2); /*0x100f1a60*/
sub_10128C70(a1: (unsigned __int8)v7[44]); /*0x100f1a6a*/
sub_1011CEA0(a1: a2); /*0x100f1a70*/
v9 = off_1043205C[10 * a3]; /*0x100f1a7f*/
if ( v9 != nullptr ) /*0x100f1a8a*/
{
result = ((int (__cdecl *)(int *))v9)(a1: &dword_109B1E88[2 * v25]); /*0x100f1a98*/
if ( result < 0 ) /*0x100f1a9f*/
return result; /*0x100f1a9f*/
}
v11 = off_10432060[10 * a3]; /*0x100f1aa5*/
v12 = 0; /*0x100f1aab*/
if ( v11 != nullptr ) /*0x100f1aaf*/
v12 = ((int (__cdecl *)(int *))v11)(a1: &dword_109B1E88[2 * v25]); /*0x100f1abd*/
v13 = v12 - 4; /*0x100f1ac2*/
if ( v13 != 0 ) /*0x100f1ac5*/
{
v14 = v13 - 1; /*0x100f1ac7*/
if ( v14 == 0 ) /*0x100f1ac8*/
{
sub_100FDEA0(a1: 9, a2: 18); /*0x100f1b8d*/
sub_100FDEA0(a1: 10, a2: 0); /*0x100f1b96*/
v26 = 5; /*0x100f1b9b*/
goto LABEL_31; /*0x100f1ba3*/
}
if ( v14 == 5 ) /*0x100f1ad1*/
{
sub_100FDEA0(a1: 9, a2: 36); /*0x100f1b71*/
sub_100FDEA0(a1: 10, a2: 0); /*0x100f1b7a*/
v26 = 10; /*0x100f1b7f*/
goto LABEL_31; /*0x100f1b87*/
}
v15 = off_10432064[10 * a3]; /*0x100f1ad7*/
if ( v15 != nullptr ) /*0x100f1adf*/
((void (__cdecl *)(int *, int))v15)(a1: &dword_109B1E88[2 * v25], a2: 4); /*0x100f1aef*/
}
sub_100FDEA0(a1: 9, a2: 14); /*0x100f1af8*/
sub_100FDEA0(a1: 10, a2: 102); /*0x100f1b01*/
v26 = 4; /*0x100f1b06*/
LABEL_31:
result = sub_100FDFA0(a1: &unk_104312F0, a2: 384); /*0x100f1b0e*/
if ( result < 0 ) /*0x100f1b25*/
return result; /*0x100f1b25*/
if ( v7[54] >= 0 ) /*0x100f1b30*/
{
v16 = sub_1011D1D0(a1: a2, a2: 0, a3: *((_DWORD *)v7 + 24)); /*0x100f1baf*/
}
else
{
v29 = a2; /*0x100f1b34*/
result = sub_10123DF0(a1: 1, a2: 179, a3: v7[54] & 3, a4: &v29); /*0x100f1b4b*/
if ( result < 0 ) /*0x100f1b55*/
return result; /*0x100f1b55*/
v16 = sub_1011D1D0(a1: a2, a2: (v7[54] & 3) + 2, a3: *((_DWORD *)v7 + 24)); /*0x100f1b6b*/
}
result = sub_100FDFA0(a1: *((_DWORD *)v7 + 24), a2: v16); /*0x100f1bbc*/
if ( result >= 0 ) /*0x100f1bc6*/
{
v17 = sub_100EF140(a1: 100, a2: 127); /*0x100f1bdb*/
v18 = *(_DWORD *)(v5 + 36); /*0x100f1bdd*/
v28 = v17; /*0x100f1be2*/
if ( v18 == 0 ) /*0x100f1be6*/
goto LABEL_49; /*0x100f1be6*/
v19 = 0; /*0x100f1be8*/
v20 = (unsigned __int8 *)(v18 + 24); /*0x100f1bea*/
for ( i = 2; i != 0; --i ) /*0x100f1bed*/
{
v22 = *v20; /*0x100f1bf2*/
if ( *v20 < 4u ) /*0x100f1bf6*/
{
v23 = v17 & 0xFFFFFF7C; /*0x100f1bfc*/
if ( (a4 & 0x13000000) != 0 ) /*0x100f1c08*/
sub_100FDEA0(a1: v22 + 168, a2: v23); /*0x100f1c24*/
else
sub_100FDEA0(a1: v22 + 168, a2: v23 | 2); /*0x100f1c18*/
v24 = sub_100B5AC0(a1: *v20 + 4, a2: 64, a3: &v30[v19]); /*0x100f1c3a*/
v17 = v28; /*0x100f1c3f*/
v19 += v24; /*0x100f1c46*/
}
v20 += 20; /*0x100f1c48*/
}
if ( v19 <= 0 || (result = sub_100FDFA0(a1: v30, a2: v19)) >= 0 ) /*0x100f1c62*/
{
LABEL_49:
if ( (a4 & 0x13000000) != 0 ) /*0x100f1c6c*/
sub_100FDEA0(a1: 27, a2: 124); /*0x100f1c76*/
else
sub_100FDEA0(a1: 27, a2: 126); /*0x100f1c70*/
sub_100FDEA0(a1: 12, a2: 0); /*0x100f1c82*/
sub_100FDEA0(a1: 13, a2: 0); /*0x100f1c8b*/
sub_100FDEA0(a1: 14, a2: 0); /*0x100f1c94*/
sub_100FDEA0(a1: 15, a2: 0); /*0x100f1c9d*/
*((_DWORD *)v7 + 15) = v26; /*0x100f1cac*/
return 0; /*0x100f1caf*/
}
}
return result; /*0x100f1ca9*/
}
}
return -3; /*0x100f1cbf*/
}
