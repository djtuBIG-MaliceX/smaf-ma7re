// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_Generate
// address: 0x100041b0
// end: 0x1000468b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl Hw_Generate(int a1, int a2, unsigned int a3)
{
int v3; // edi
unsigned int v4; // ebp
int result; // eax
unsigned int v6; // ebx
unsigned int v7; // ecx
char v8; // al
unsigned int i; // eax
char v10; // al
int v11; // esi
char v12; // al
int v13; // esi
int v14; // ebp
unsigned int j; // ecx
int v16; // edi
int v17; // edi
int v18; // esi
unsigned int k; // eax
int v20; // eax
int v21; // edx
unsigned int v22; // ebx
int v23; // edx
int v24; // ebx
__int16 v25; // [esp+Ch] [ebp-24h]
unsigned int v26; // [esp+10h] [ebp-20h]
int v27; // [esp+14h] [ebp-1Ch]
int v28; // [esp+18h] [ebp-18h]
int v29; // [esp+1Ch] [ebp-14h]
int v30; // [esp+20h] [ebp-10h]
int v31; // [esp+24h] [ebp-Ch]

v3 = a1; /*0x100041b5*/
v4 = a3; /*0x100041bd*/
result = (unsigned __int8)byte_101FE040; /*0x100041c1*/
if ( (unsigned __int8)byte_101FE040 != 255 ) /*0x100041cd*/
{
if ( a3 != 0 ) /*0x100041d5*/
{
if ( a1 == 0 || a2 == 0 ) /*0x100041e8*/
return result; /*0x100041e8*/
result = 0; /*0x100041ee*/
}
else
{
result = 1; /*0x100041d7*/
}
v28 = a2; /*0x100041f0*/
v30 = 0; /*0x100041fe*/
v31 = 0; /*0x10004204*/
while ( v4 != 0 || result != 0 ) /*0x10004671*/
{
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10004215*/
v6 = dword_102214EC; /*0x1000421b*/
if ( v4 < dword_102214EC ) /*0x10004223*/
v6 = v4; /*0x10004225*/
qword_102214B0 += v6; /*0x10004239*/
qword_102214B8 = 1000 * qword_102214B0 / (unsigned int)dword_101FE044; /*0x1000425f*/
word_102214F0 |= (32 * (unsigned __int8)sub_100095AC(a1: qword_102214B8, a2: HIDWORD(qword_102214B8))) & 0x60; /*0x10004283*/
v7 = sub_100080F4(a1: qword_102214B8, a2: HIDWORD(qword_102214B8)); /*0x10004292*/
word_102214F0 |= (v7 >> 1) & 0x80 | ((_WORD)v7 << 14) & 0x4000; /*0x100042b4*/
if ( (v7 & 2) == 2 ) /*0x100042c2*/
{
v25 = v7; /*0x100042c9*/
v8 = sub_10008934(a1: 61440); /*0x100042cd*/
LOWORD(v7) = v25; /*0x100042d2*/
byte_102214F4 |= v8; /*0x100042df*/
}
if ( (v7 & 0x200) == 0x200 ) /*0x100042f1*/
byte_102214F4 |= sub_10008934(a1: 61441); /*0x100042fe*/
if ( v6 != 0 ) /*0x10004306*/
{
for ( i = 0; i < v6; ++i ) /*0x10004310*/
{
*(_WORD *)(v3 + 2 * i) = 0; /*0x10004314*/
*(_WORD *)(v28 + 2 * i) = 0; /*0x10004318*/
*((_DWORD *)lpMem + i) = 0; /*0x10004322*/
*((_DWORD *)dword_10221540 + i) = 0; /*0x1000432b*/
*((_DWORD *)dword_10221544 + i) = 0; /*0x10004334*/
*((_DWORD *)dword_10221548 + i) = 0; /*0x1000433d*/
*((_DWORD *)dword_1022154C + i) = 0; /*0x10004346*/
*((_DWORD *)dword_10221550 + i) = 0; /*0x1000434f*/
*((_DWORD *)dword_10221554 + i) = 0; /*0x10004358*/
*((_DWORD *)dword_10221558 + i) = 0; /*0x10004361*/
*((_DWORD *)dword_1022155C + i) = 0; /*0x1000436a*/
*((_DWORD *)dword_10221560 + i) = 0; /*0x10004373*/
*((_DWORD *)dword_10221564 + i) = 0; /*0x1000437c*/
*((_DWORD *)dword_10221568 + i) = 0; /*0x10004385*/
*((_DWORD *)dword_1022156C + i) = 0; /*0x1000438e*/
}
}
sub_100026AC(a1: v6, a2: (int)&lpMem); /*0x100043a2*/
sub_1003998C(a1: v6, a2: &lpMem); /*0x100043ad*/
word_102214F0 |= sub_10008A4C(a1: v6, a2: &lpMem) & 0xF; /*0x100043c6*/
sub_10002E90(a1: v6, a2: (int)&lpMem); /*0x100043cd*/
sub_10001768(a1: v6, a2: (int)&lpMem); /*0x100043d8*/
sub_100023C8(a1: v6, a2: (int)&lpMem); /*0x100043e3*/
v10 = sub_100327B4(a1: 0, a2: 24); /*0x100043ec*/
v11 = *(int *)((char *)&dword_100456E0 + (v10 & 0x7C)) << (v10 & 3); /*0x10004406*/
v12 = sub_100327B4(a1: 0, a2: 25); /*0x10004408*/
sub_100022D0(a1: v11, a2: *(int *)((char *)&dword_100456E0 + (v12 & 0x7C)) << (v12 & 3)); /*0x10004422*/
sub_10001D04(a1: v6, a2: (int)&lpMem, a3: 0); /*0x1000442f*/
if ( v6 != 0 ) /*0x10004439*/
{
v13 = v30; /*0x10004446*/
v26 = v4; /*0x1000444a*/
v14 = v31; /*0x1000444e*/
v27 = v3; /*0x10004452*/
for ( j = 0; j < v6; ++j ) /*0x10004456*/
{
v16 = *((_DWORD *)lpMem + j); /*0x10004458*/
if ( v16 < 0 ) /*0x1000445d*/
v16 = -v16 - 1; /*0x10004461*/
if ( v13 < v16 ) /*0x10004466*/
v13 = v16; /*0x10004468*/
v17 = *((_DWORD *)dword_10221540 + j); /*0x1000446a*/
if ( v17 < 0 ) /*0x1000446f*/
v17 = -v17 - 1; /*0x10004473*/
if ( v14 < v17 ) /*0x10004478*/
v14 = v17; /*0x1000447a*/
}
v3 = v27; /*0x10004483*/
v31 = v14; /*0x10004487*/
v4 = v26; /*0x1000448b*/
v30 = v13; /*0x1000448f*/
}
v29 = (unsigned __int8)(v30 >> 7); /*0x100044a1*/
v18 = (unsigned __int8)(v31 >> 7); /*0x100044af*/
if ( (unsigned __int8)sub_100327B4(a1: 0, a2: 252) < v29 ) /*0x100044c6*/
sub_10032794(a1: 0, a2: 252, a3: v29); /*0x100044d2*/
if ( (unsigned __int8)sub_100327B4(a1: 0, a2: 253) < v18 ) /*0x100044ee*/
sub_10032794(a1: 0, a2: 253, a3: v18); /*0x100044f8*/
if ( v6 != 0 ) /*0x10004502*/
{
for ( k = 0; k < v6; ++k ) /*0x10004508*/
{
*(_WORD *)(v3 + 2 * k) = *((_DWORD *)lpMem + k); /*0x10004513*/
*(_WORD *)(v28 + 2 * k) = *((_DWORD *)dword_10221540 + k); /*0x10004520*/
}
}
v28 += 2 * v6; /*0x10004534*/
v3 += 2 * v6; /*0x10004538*/
v20 = dword_102214FC; /*0x1000453a*/
v4 -= v6; /*0x1000453f*/
v21 = v6 + dword_102214F8; /*0x10004541*/
if ( v6 + dword_102214F8 < dword_102214FC ) /*0x10004545*/
{
dword_102214F8 += v6; /*0x10004664*/
}
else
{
do /*0x10004586*/
{
dword_102214DC = 1 - dword_102214DC; /*0x10004556*/
dword_102214F8 = v21 - v20; /*0x10004563*/
if ( ((sub_1000468C() >> 7) & 1) != 0 ) /*0x10004573*/
{
if ( (((int)(unsigned __int8)sub_1000468C() >> byte_102214E4) & 1) != 0 ) /*0x10004648*/
byte_102214E4 = 0; /*0x1000464a*/
else
++byte_102214E4; /*0x10004659*/
}
v21 = dword_102214F8; /*0x10004579*/
v20 = dword_102214FC; /*0x1000457f*/
}
while ( dword_102214F8 >= (unsigned int)dword_102214FC ); /*0x10004586*/
}
v22 = dword_102214E8 + v6; /*0x10004588*/
if ( v22 < dword_10221500 ) /*0x10004595*/
{
dword_102214E8 = v22; /*0x10004628*/
}
else
{
v23 = dword_102214E0; /*0x1000459b*/
do /*0x100045aa*/
{
v23 = 1 - v23; /*0x100045a3*/
v22 -= dword_10221500; /*0x100045a6*/
}
while ( v22 >= dword_10221500 ); /*0x100045aa*/
dword_102214E0 = v23; /*0x100045ac*/
dword_102214E8 = v22; /*0x100045b2*/
}
if ( byte_102214F4 < 0 ) /*0x100045c4*/
{
sub_10004904(); /*0x100045c6*/
v24 = (unsigned __int16)(word_101FE048 & word_10221504 & word_102214F0); /*0x100045e9*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100045ec*/
if ( v24 != 0 ) /*0x100045f4*/
{
if ( dword_102214D8 != nullptr ) /*0x100045fd*/
dword_102214D8(); /*0x100045ff*/
result = 0; /*0x10004601*/
}
else
{
result = 0; /*0x1000460f*/
}
}
else
{
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x1000461b*/
result = 0; /*0x10004621*/
}
}
}
return result; /*0x1000467f*/
}
