// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A340
// address: 0x1001a340
// end: 0x1001a5e4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_1001A340(unsigned int this, unsigned int a2, int a3)
{
unsigned int result; // eax
unsigned int v4; // edi
int v5; // esi
unsigned int v6; // ebp
int v7; // eax
int v8; // ebx
int v9; // eax
_DWORD *v10; // ecx
int v11; // edx
int v12; // eax
_DWORD *v13; // ebx
unsigned int v14; // eax
int v15; // edx
int v16; // ecx
unsigned int j; // ecx
unsigned int v18; // ebp
int v19; // ebx
unsigned int i; // eax
unsigned int v21; // edx
int v22; // ebx
int v23; // ebx
__int64 v24; // [esp-8h] [ebp-3Ch]
int v25; // [esp-4h] [ebp-38h]
int v26; // [esp+18h] [ebp-1Ch]
int v28; // [esp+20h] [ebp-14h]
unsigned int v29; // [esp+24h] [ebp-10h]
int v30; // [esp+28h] [ebp-Ch]
int v31; // [esp+30h] [ebp-4h]

result = a2; /*0x1001a343*/
if ( *(_DWORD *)(this + 68) != 0 && a2 != 0 ) /*0x1001a354*/
{
v4 = a2; /*0x1001a369*/
v5 = 0; /*0x1001a371*/
do /*0x1001a373*/
{
if ( v4 <= 0x40 ) /*0x1001a376*/
{
result = this; /*0x1001a398*/
v6 = v4; /*0x1001a39f*/
if ( *(_DWORD *)(this + 48) == 1 ) /*0x1001a3a4*/
{
v4 = 0; /*0x1001a3ad*/
goto LABEL_11; /*0x1001a3ad*/
}
v4 = 0; /*0x1001a3a6*/
}
else
{
v4 -= 64; /*0x1001a37f*/
if ( *(_DWORD *)(this + 48) == 1 ) /*0x1001a385*/
{
v6 = 64; /*0x1001a391*/
LABEL_11:
v7 = sub_10033284(a1: *(_DWORD *)(this + 56)); /*0x1001a3af*/
v8 = *(_DWORD *)(this + 64); /*0x1001a3c0*/
dword_10222B80 = v7; /*0x1001a3c3*/
if ( v8 != 0 ) /*0x1001a3ca*/
{
v28 = 0x7FFF; /*0x1001a3d1*/
dword_10222B84 = 0x7FFF; /*0x1001a3da*/
dword_10222B88 = 0x7FFF; /*0x1001a3e0*/
}
else
{
v9 = sub_10007B60(a1: *(_DWORD *)(this + 60)); /*0x1001a3f0*/
v25 = *(_DWORD *)(this + 60); /*0x1001a3f5*/
dword_10222B88 = v9; /*0x1001a3fb*/
v28 = sub_10007B7C(a1: v25); /*0x1001a405*/
dword_10222B84 = v28; /*0x1001a40b*/
}
v10 = (_DWORD *)this; /*0x1001a411*/
v11 = *(_DWORD *)(this + 4); /*0x1001a415*/
if ( (v11 & 6) != 0 ) /*0x1001a41b*/
{
if ( *(_BYTE *)(this + 52) != 0 ) /*0x1001a423*/
{
v12 = *(_DWORD *)(this + 48); /*0x1001a439*/
}
else
{
v12 = *(_DWORD *)(this + 48); /*0x1001a425*/
if ( v12 == 1 ) /*0x1001a42b*/
{
*(_DWORD *)(this + 12) = 0; /*0x1001a431*/
*(_DWORD *)(this + 32) = 0; /*0x1001a434*/
}
}
v10 = (_DWORD *)this; /*0x1001a43c*/
v26 = (unsigned __int8)v12; /*0x1001a443*/
*(_BYTE *)(this + 52) = v12; /*0x1001a447*/
}
else
{
v26 = *(unsigned __int8 *)(this + 52); /*0x1001a450*/
}
if ( (v11 & 8) != 0 ) /*0x1001a457*/
{
v13 = v10; /*0x1001a459*/
v14 = 0xBB80000u / *v10; /*0x1001a464*/
v15 = v10[5] << v10[4]; /*0x1001a46c*/
v16 = v10[9]; /*0x1001a46e*/
v13[2] = v14 * v15; /*0x1001a474*/
v13[7] = v14 * (v13[10] << v16); /*0x1001a47f*/
}
*(_DWORD *)(this + 4) = 0; /*0x1001a48a*/
if ( v26 == 1 ) /*0x1001a494*/
{
for ( i = 0; i < v6; ++i ) /*0x1001a587*/
{
v21 = *(_DWORD *)(this + 32); /*0x1001a5a2*/
v22 = (*(_DWORD *)(this + 24) * word_10057260[*(_DWORD *)(this + 12) >> 22]) >> 15; /*0x1001a5a5*/
*(_DWORD *)(this + 12) += *(_DWORD *)(this + 8); /*0x1001a5a8*/
v23 = ((*(_DWORD *)(this + 44) * word_10057260[v21 >> 22]) >> 15) + v22; /*0x1001a5bf*/
*(_DWORD *)(this + 32) = *(_DWORD *)(this + 28) + v21; /*0x1001a5c6*/
dword_10222A80[i] = v23; /*0x1001a5c9*/
}
}
else
{
for ( j = 0; j < v6; ++j ) /*0x1001a49e*/
dword_10222A80[j] = 0; /*0x1001a4a0*/
}
v31 = dword_10222B80; /*0x1001a4c4*/
v29 = v6; /*0x1001a4c9*/
v18 = 0; /*0x1001a4e1*/
v30 = dword_10222B88; /*0x1001a4e5*/
v19 = v5; /*0x1001a4e9*/
do /*0x1001a54e*/
{
v24 = (int)((dword_10222A80[v18] * (__int64)v31) >> 15); /*0x1001a519*/
*(_DWORD *)(*(_DWORD *)(a3 + 36) + 4 * v19) = (v30 * v24) >> 15; /*0x1001a522*/
result = (unsigned int)(v28 * v24) >> 15; /*0x1001a53e*/
*(_DWORD *)(*(_DWORD *)(a3 + 40) + 4 * v19++) = (v28 * v24) >> 15; /*0x1001a543*/
++v18; /*0x1001a549*/
}
while ( v18 < v29 ); /*0x1001a54e*/
v6 = v29; /*0x1001a550*/
goto LABEL_29; /*0x1001a550*/
}
v6 = 64; /*0x1001a387*/
}
LABEL_29:
v5 += v6; /*0x1001a55a*/
}
while ( v4 != 0 ); /*0x1001a373*/
}
return result; /*0x1001a573*/
}
