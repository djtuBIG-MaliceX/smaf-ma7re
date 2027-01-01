// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D1CF0
// address: 0x101d1cf0
// end: 0x101d1f6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101D1CF0()
{
int v0; // eax
unsigned __int16 v1; // di
int v2; // ebp
unsigned int v3; // ebx
int v4; // eax
signed int v5; // esi
int v6; // edi
int v7; // ecx
int v8; // esi
unsigned int v9; // edi
unsigned int v10; // edx
unsigned int v11; // esi
unsigned int v12; // eax
int v13; // ecx
int v14; // esi
unsigned int v16; // [esp+10h] [ebp-4h] BYREF

v0 = sub_101D15E0(a1: byte_1078B225, a2: (unsigned __int8)byte_1078B224, a3: &v16); /*0x101d1d07*/
if ( v0 < 0 ) /*0x101d1d13*/
{
dword_1078B220 = 0; /*0x101d1d62*/
dword_1078B328 = 0; /*0x101d1d68*/
}
else
{
dword_1078B220 = (*(_BYTE *)(*(_DWORD *)dword_1078B318 + v0 + 13) & 0x7F) /*0x101d1d4f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1078B318 + v0 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1078B318 + v0 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1078B318 + v0 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( dword_1078B220 != 0 ) /*0x101d1d55*/
{
word_1078B31C = (*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 1) & 0x7F) /*0x101d1d8b*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220) & 0x7F) << 7);
v1 = ((*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 2) & 0x7F) << 7) /*0x101d1db0*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 2 + 1) & 0x7F);
word_1078B31E = v1; /*0x101d1db2*/
word_1078B320 = ((*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 4) & 0x7F) << 7) /*0x101d1dd6*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 4 + 1) & 0x7F);
word_1078B322 = ((*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 6) & 0x7F) << 7) /*0x101d1dfc*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 6 + 1) & 0x7F);
word_1078B324 = (*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 8 + 1) & 0x7F) /*0x101d1e1e*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1078B318 + dword_1078B220 + 8) & 0x7F) << 7);
dword_1078B328 = *(_DWORD *)dword_1078B318 + dword_1078B220 + 8 + 2; /*0x101d1e2b*/
if ( (unsigned __int16)word_1078B322 >= v1 ) /*0x101d1e30*/
word_1078B322 = v1 - 1; /*0x101d1e33*/
}
else
{
dword_1078B328 = 0; /*0x101d1d57*/
}
}
v16 = (unsigned __int16)word_1078B31E; /*0x101d1e4b*/
if ( dword_1078B21C <= (unsigned int)(unsigned __int16)word_1078B31E ) /*0x101d1e4f*/
{
dword_1078B2AC = 0; /*0x101d1f3d*/
dword_1078B2B0 = 0; /*0x101d1f43*/
dword_1078B2B4 = 0; /*0x101d1f49*/
v10 = dword_1078A7E4; /*0x101d1f4f*/
}
else
{
v2 = (unsigned __int16)word_1078B322; /*0x101d1e55*/
v3 = (unsigned __int16)word_1078B320; /*0x101d1e5c*/
v4 = (unsigned __int16)word_1078B322 - (unsigned __int16)word_1078B320; /*0x101d1e65*/
v5 = v4 - (unsigned __int16)word_1078B31E + dword_1078B21C + 1; /*0x101d1e6b*/
v6 = v4 + 1; /*0x101d1e71*/
if ( v5 <= 0 ) /*0x101d1e74*/
{
v7 = 0; /*0x101d1e8d*/
}
else if ( v6 <= 0 ) /*0x101d1e78*/
{
v7 = (unsigned __int16)word_1078B322 /*0x101d1e89*/
- (unsigned __int16)word_1078B320
- (unsigned __int16)word_1078B31E
+ dword_1078B21C
+ 1;
}
else
{
v7 = sub_101D12F0(a1: v4 + 1, a2: v5); /*0x101d1e83*/
}
dword_1078B2AC = v7; /*0x101d1e91*/
if ( v6 <= 0 || (v8 = v5 - v6 * v7) <= 0 || v6 < v8 || v2 < v8 ) /*0x101d1eaa*/
v9 = 0; /*0x101d1eb3*/
else
v9 = v2 - v8 + 1; /*0x101d1eb0*/
dword_1078B2B0 = v9; /*0x101d1ebd*/
if ( dword_1078A7E0 < v3 ) /*0x101d1ec3*/
{
v10 = dword_1078A7E0; /*0x101d1ec5*/
dword_1078A7E4 = dword_1078A7E0; /*0x101d1ec7*/
LABEL_21:
dword_1078B2B4 = 0; /*0x101d1ecd*/
goto LABEL_31; /*0x101d1ed7*/
}
if ( dword_1078B21C - dword_1078A7E0 >= v16 - v2 ) /*0x101d1eeb*/
{
v11 = dword_1078A7E0 - v3; /*0x101d1f01*/
v12 = sub_101D12F0(a1: v7, a2: dword_1078A7E0 - v3); /*0x101d1f05*/
v10 = v3 + v12; /*0x101d1f0a*/
v14 = v11 - v12 * v13; /*0x101d1f12*/
dword_1078A7E4 = v3 + v12; /*0x101d1f16*/
if ( v9 != 0 && v10 >= v9 ) /*0x101d1f20*/
{
v14 += v9 - v10; /*0x101d1f24*/
dword_1078B2AC = ++v13; /*0x101d1f27*/
}
if ( v14 <= 0 || v14 >= v13 ) /*0x101d1f33*/
goto LABEL_21; /*0x101d1f33*/
dword_1078B2B4 = v14; /*0x101d1f35*/
}
else
{
v10 = dword_1078A7E0 + v16 - dword_1078B21C; /*0x101d1ef7*/
dword_1078A7E4 = v10; /*0x101d1ef9*/
}
}
LABEL_31:
if ( v10 >= v16 ) /*0x101d1f5f*/
dword_1078A7E4 = v16 - 1; /*0x101d1f62*/
return 0; /*0x101d1f5b*/
}
