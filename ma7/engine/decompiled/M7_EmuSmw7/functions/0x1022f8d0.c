// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022F8D0
// address: 0x1022f8d0
// end: 0x1022fc95
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1022F8D0(char a1, int a2, int a3, int a4)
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

v25 = (unsigned __int8)byte_10698120[a2]; /*0x1022f8ed*/
v5 = dword_10A8CC70 + 552 * v25; /*0x1022f8fd*/
v7 = (char *)dword_10A8CC74 + 140 * v25; /*0x1022f90d*/
if ( *(_DWORD *)(v5 + 4) != 0 && *((_DWORD *)v7 + 24) != 0 && *((_DWORD *)v7 + 27) != 0 ) /*0x1022f927*/
{
if ( *(_BYTE *)(v5 + 29) == 0xFF ) /*0x1022f931*/
goto LABEL_7; /*0x1022f931*/
v27 = (_DWORD *)((char *)dword_10A8CC74 + 2616); /*0x1022f939*/
sub_10265D80(a1: (char *)dword_10A8CC74 + 2616); /*0x1022f93d*/
if ( *v27 != 0 ) /*0x1022f94d*/
{
sub_1023B800(a1: 29, a2: 127); /*0x1022f957*/
LABEL_7:
sub_1023B800(a1: 1, a2: 80); /*0x1022f95f*/
sub_1023B800(a1: 1, a2: 0); /*0x1022f96c*/
sub_1023B800(a1: 11, a2: 16); /*0x1022f975*/
sub_1023B800(a1: 8, a2: 4); /*0x1022f97e*/
v8 = *(_BYTE *)(v5 + 31); /*0x1022f983*/
if ( v8 == -1 ) /*0x1022f98b*/
{
if ( v7[44] == 5 ) /*0x1022f991*/
{
sub_1025C360(a1: a2, a2: 2, a3: 0, a4: a1, a5: 0); /*0x1022f99b*/
}
else if ( (a4 & 0x2000000) != 0 ) /*0x1022f9ab*/
{
sub_1025C360(a1: a2, a2: 4, a3: 0, a4: a1, a5: 1); /*0x1022f9b5*/
}
else if ( (a4 & 0x1000000) != 0 ) /*0x1022f9c1*/
{
sub_1025C360(a1: a2, a2: 5, a3: 0, a4: a1, a5: 1); /*0x1022f9cb*/
}
else if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x1022f9d7*/
{
sub_1025C360(a1: a2, a2: 0, a3: 0, a4: a1, a5: 1); /*0x1022f9e1*/
}
else
{
sub_1025C360(a1: a2, a2: 0, a3: 0, a4: a1, a5: 0); /*0x1022f9f0*/
}
}
else
{
if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x1022f9ff*/
sub_1025C360(a1: a2, a2: 3, a3: v8, a4: a1, a5: 1); /*0x1022fa08*/
else
sub_1025C360(a1: a2, a2: 3, a3: v8, a4: a1, a5: 0); /*0x1022fa14*/
v7[44] = 3; /*0x1022fa19*/
}
sub_1022EC90(a1: a2); /*0x1022fa20*/
sub_10265A70(a1: (unsigned __int8)v7[44]); /*0x1022fa2a*/
sub_10259CA0(a1: a2); /*0x1022fa30*/
v9 = off_10699824[10 * a3]; /*0x1022fa3f*/
if ( v9 != nullptr ) /*0x1022fa4a*/
{
result = ((int (__cdecl *)(int *))v9)(a1: &dword_10A8CC78[2 * v25]); /*0x1022fa58*/
if ( result < 0 ) /*0x1022fa5f*/
return result; /*0x1022fa5f*/
}
v11 = off_10699828[10 * a3]; /*0x1022fa65*/
v12 = 0; /*0x1022fa6b*/
if ( v11 != nullptr ) /*0x1022fa6f*/
v12 = ((int (__cdecl *)(int *))v11)(a1: &dword_10A8CC78[2 * v25]); /*0x1022fa7d*/
v13 = v12 - 4; /*0x1022fa82*/
if ( v13 != 0 ) /*0x1022fa85*/
{
v14 = v13 - 1; /*0x1022fa87*/
if ( v14 == 0 ) /*0x1022fa88*/
{
sub_1023B800(a1: 9, a2: 18); /*0x1022fb4d*/
sub_1023B800(a1: 10, a2: 0); /*0x1022fb56*/
v26 = 5; /*0x1022fb5b*/
goto LABEL_31; /*0x1022fb63*/
}
if ( v14 == 5 ) /*0x1022fa91*/
{
sub_1023B800(a1: 9, a2: 36); /*0x1022fb31*/
sub_1023B800(a1: 10, a2: 0); /*0x1022fb3a*/
v26 = 10; /*0x1022fb3f*/
goto LABEL_31; /*0x1022fb47*/
}
v15 = off_1069982C[10 * a3]; /*0x1022fa97*/
if ( v15 != nullptr ) /*0x1022fa9f*/
((void (__cdecl *)(int *, int))v15)(a1: &dword_10A8CC78[2 * v25], a2: 4); /*0x1022faaf*/
}
sub_1023B800(a1: 9, a2: 14); /*0x1022fab8*/
sub_1023B800(a1: 10, a2: 102); /*0x1022fac1*/
v26 = 4; /*0x1022fac6*/
LABEL_31:
result = sub_1023B900(a1: &unk_10698AB8, a2: 384); /*0x1022face*/
if ( result < 0 ) /*0x1022fae5*/
return result; /*0x1022fae5*/
if ( v7[54] >= 0 ) /*0x1022faf0*/
{
v16 = sub_10259FD0(a1: a2, a2: 0, a3: *((_DWORD *)v7 + 24)); /*0x1022fb6f*/
}
else
{
v29 = a2; /*0x1022faf4*/
result = sub_10260BF0(a1: 1, a2: 179, a3: v7[54] & 3, a4: &v29); /*0x1022fb0b*/
if ( result < 0 ) /*0x1022fb15*/
return result; /*0x1022fb15*/
v16 = sub_10259FD0(a1: a2, a2: (v7[54] & 3) + 2, a3: *((_DWORD *)v7 + 24)); /*0x1022fb2b*/
}
result = sub_1023B900(a1: *((_DWORD *)v7 + 24), a2: v16); /*0x1022fb7c*/
if ( result >= 0 ) /*0x1022fb86*/
{
v17 = sub_1022D100(a1: 100, a2: 127); /*0x1022fb9b*/
v18 = *(_DWORD *)(v5 + 36); /*0x1022fb9d*/
v28 = v17; /*0x1022fba2*/
if ( v18 == 0 ) /*0x1022fba6*/
goto LABEL_49; /*0x1022fba6*/
v19 = 0; /*0x1022fba8*/
v20 = (unsigned __int8 *)(v18 + 24); /*0x1022fbaa*/
for ( i = 2; i != 0; --i ) /*0x1022fbad*/
{
v22 = *v20; /*0x1022fbb2*/
if ( *v20 < 4u ) /*0x1022fbb6*/
{
v23 = v17 & 0xFFFFFF7C; /*0x1022fbbc*/
if ( (a4 & 0x13000000) != 0 ) /*0x1022fbc8*/
sub_1023B800(a1: v22 + 168, a2: v23); /*0x1022fbe4*/
else
sub_1023B800(a1: v22 + 168, a2: v23 | 2); /*0x1022fbd8*/
v24 = sub_100B5AC0(a1: *v20 + 4, a2: 64, a3: &v30[v19]); /*0x1022fbfa*/
v17 = v28; /*0x1022fbff*/
v19 += v24; /*0x1022fc06*/
}
v20 += 20; /*0x1022fc08*/
}
if ( v19 <= 0 || (result = sub_1023B900(a1: v30, a2: v19)) >= 0 ) /*0x1022fc22*/
{
LABEL_49:
if ( (a4 & 0x13000000) != 0 ) /*0x1022fc2c*/
sub_1023B800(a1: 27, a2: 124); /*0x1022fc36*/
else
sub_1023B800(a1: 27, a2: 126); /*0x1022fc30*/
sub_1023B800(a1: 12, a2: 0); /*0x1022fc42*/
sub_1023B800(a1: 13, a2: 0); /*0x1022fc4b*/
sub_1023B800(a1: 14, a2: 0); /*0x1022fc54*/
sub_1023B800(a1: 15, a2: 0); /*0x1022fc5d*/
*((_DWORD *)v7 + 15) = v26; /*0x1022fc6c*/
return 0; /*0x1022fc6f*/
}
}
return result; /*0x1022fc69*/
}
}
return -3; /*0x1022fc7f*/
}
