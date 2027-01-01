// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10158F70
// address: 0x10158f70
// end: 0x10159321
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10158F70@<eax>(char a1@<al>, int a2@<ecx>, int a3, int a4)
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
int v25; // [esp+10h] [ebp-1Ch]
int v26; // [esp+10h] [ebp-1Ch]
_DWORD *v27; // [esp+14h] [ebp-18h]
int v28; // [esp+14h] [ebp-18h]
int v29; // [esp+18h] [ebp-14h] BYREF
_BYTE v30[16]; // [esp+1Ch] [ebp-10h] BYREF

v25 = (unsigned __int8)byte_104FD520[a2]; /*0x10158f88*/
v5 = dword_109F20E8 + 552 * v25; /*0x10158f9c*/
v7 = (char *)dword_109F20EC + 140 * v25; /*0x10158fa5*/
if ( *(_DWORD *)(v5 + 4) != 0 && *((_DWORD *)v7 + 24) != 0 && *((_DWORD *)v7 + 27) != 0 ) /*0x10158fbf*/
{
if ( *(_BYTE *)(v5 + 29) == 0xFF ) /*0x10158fc9*/
goto LABEL_7; /*0x10158fc9*/
v27 = (_DWORD *)((char *)dword_109F20EC + 2616); /*0x10158fd1*/
sub_10190120(a1: (char *)dword_109F20EC + 2616); /*0x10158fd5*/
if ( *v27 != 0 ) /*0x10158fe5*/
{
sub_10165080(a1: 29, a2: 127); /*0x10158fef*/
LABEL_7:
sub_10165080(a1: 1, a2: 80); /*0x10158ff7*/
sub_10165080(a1: 1, a2: 0); /*0x10159004*/
sub_10165080(a1: 11, a2: 16); /*0x1015900d*/
sub_10165080(a1: 8, a2: 4); /*0x10159016*/
v8 = *(_BYTE *)(v5 + 31); /*0x1015901b*/
if ( v8 == -1 ) /*0x10159023*/
{
if ( v7[44] == 5 ) /*0x10159029*/
{
sub_10186A90(a1: a2, a2: 2, a3: 0, a4: a1, a5: 0); /*0x10159033*/
}
else if ( (a4 & 0x2000000) != 0 ) /*0x10159043*/
{
sub_10186A90(a1: a2, a2: 4, a3: 0, a4: a1, a5: 1); /*0x1015904d*/
}
else if ( (a4 & 0x1000000) != 0 ) /*0x10159059*/
{
sub_10186A90(a1: a2, a2: 5, a3: 0, a4: a1, a5: 1); /*0x10159063*/
}
else if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x1015906f*/
{
sub_10186A90(a1: a2, a2: 0, a3: 0, a4: a1, a5: 1); /*0x10159079*/
}
else
{
sub_10186A90(a1: a2, a2: 0, a3: 0, a4: a1, a5: 0); /*0x10159088*/
}
}
else
{
if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x10159097*/
sub_10186A90(a1: a2, a2: 3, a3: v8, a4: a1, a5: 1); /*0x101590a0*/
else
sub_10186A90(a1: a2, a2: 3, a3: v8, a4: a1, a5: 0); /*0x101590ac*/
v7[44] = 3; /*0x101590b1*/
}
sub_10158330(a1: a2); /*0x101590b8*/
sub_1018FE10(a1: (unsigned __int8)v7[44]); /*0x101590c2*/
sub_101843D0(a1: a2); /*0x101590c8*/
v9 = off_104FEC24[10 * a3]; /*0x101590d7*/
if ( v9 != nullptr ) /*0x101590e2*/
{
result = ((int (__cdecl *)(int *))v9)(a1: &dword_109F20F0[2 * v25]); /*0x101590f0*/
if ( result < 0 ) /*0x101590f7*/
return result; /*0x101590f7*/
}
v11 = off_104FEC28[10 * a3]; /*0x101590fd*/
v12 = 0; /*0x10159103*/
if ( v11 != nullptr ) /*0x10159107*/
v12 = ((int (__cdecl *)(int *))v11)(a1: &dword_109F20F0[2 * v25]); /*0x10159115*/
v13 = v12 - 4; /*0x1015911a*/
if ( v13 != 0 ) /*0x1015911d*/
{
v14 = v13 - 1; /*0x1015911f*/
if ( v14 == 0 ) /*0x10159120*/
{
sub_10165080(a1: 9, a2: 18); /*0x101591e5*/
sub_10165080(a1: 10, a2: 0); /*0x101591ee*/
v26 = 5; /*0x101591f3*/
goto LABEL_31; /*0x101591fb*/
}
if ( v14 == 5 ) /*0x10159129*/
{
sub_10165080(a1: 9, a2: 36); /*0x101591c9*/
sub_10165080(a1: 10, a2: 0); /*0x101591d2*/
v26 = 10; /*0x101591d7*/
goto LABEL_31; /*0x101591df*/
}
v15 = off_104FEC2C[10 * a3]; /*0x1015912f*/
if ( v15 != nullptr ) /*0x10159137*/
((void (__cdecl *)(int *, int))v15)(a1: &dword_109F20F0[2 * v25], a2: 4); /*0x10159147*/
}
sub_10165080(a1: 9, a2: 14); /*0x10159150*/
sub_10165080(a1: 10, a2: 102); /*0x10159159*/
v26 = 4; /*0x1015915e*/
LABEL_31:
result = sub_10165180(a1: &unk_104FDEB8, a2: 384); /*0x10159166*/
if ( result < 0 ) /*0x1015917d*/
return result; /*0x1015917d*/
if ( v7[54] >= 0 ) /*0x10159188*/
{
v16 = sub_10184700(a1: a2, a2: 0, a3: *((_DWORD *)v7 + 24)); /*0x10159207*/
}
else
{
v29 = a2; /*0x1015918c*/
result = sub_1018B260(a1: 1, a2: 179, a3: v7[54] & 3, a4: &v29); /*0x101591a3*/
if ( result < 0 ) /*0x101591ad*/
return result; /*0x101591ad*/
v16 = sub_10184700(a1: a2, a2: (v7[54] & 3) + 2, a3: *((_DWORD *)v7 + 24)); /*0x101591c3*/
}
result = sub_10165180(a1: *((_DWORD *)v7 + 24), a2: v16); /*0x10159214*/
if ( result >= 0 ) /*0x1015921e*/
{
v17 = sub_101567A0(a1: 100, a2: 127); /*0x10159233*/
v18 = *(_DWORD *)(v5 + 36); /*0x10159235*/
v28 = v17; /*0x1015923a*/
if ( v18 == 0 ) /*0x1015923e*/
goto LABEL_49; /*0x1015923e*/
v19 = 0; /*0x10159244*/
v20 = (unsigned __int8 *)(v18 + 24); /*0x10159246*/
for ( i = 2; i != 0; --i ) /*0x10159249*/
{
v22 = *v20; /*0x10159250*/
if ( *v20 < 4u ) /*0x10159254*/
{
v23 = v17 & 0xFFFFFF7C; /*0x1015925a*/
if ( (a4 & 0x13000000) != 0 ) /*0x10159266*/
sub_10165080(a1: v22 + 168, a2: v23); /*0x10159282*/
else
sub_10165080(a1: v22 + 168, a2: v23 | 2); /*0x10159276*/
v24 = sub_100B5AC0(a1: *v20 + 4, a2: 64, a3: &v30[v19]); /*0x10159298*/
v17 = v28; /*0x1015929d*/
v19 += v24; /*0x101592a4*/
}
v20 += 20; /*0x101592a6*/
}
if ( v19 <= 0 || (result = sub_10165180(a1: v30, a2: v19)) >= 0 ) /*0x101592c0*/
{
LABEL_49:
if ( (a4 & 0x13000000) != 0 ) /*0x101592ca*/
sub_10165080(a1: 27, a2: 124); /*0x101592d4*/
else
sub_10165080(a1: 27, a2: 126); /*0x101592ce*/
sub_10165080(a1: 12, a2: 0); /*0x101592e0*/
sub_10165080(a1: 13, a2: 0); /*0x101592e9*/
sub_10165080(a1: 14, a2: 0); /*0x101592f2*/
sub_10165080(a1: 15, a2: 0); /*0x101592fb*/
*((_DWORD *)v7 + 15) = v26; /*0x1015930a*/
return 0; /*0x1015930d*/
}
}
return result; /*0x10159307*/
}
}
return -3; /*0x10159314*/
}
