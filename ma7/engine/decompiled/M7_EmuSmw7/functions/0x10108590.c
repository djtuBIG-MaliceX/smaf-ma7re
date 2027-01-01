// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10108590
// address: 0x10108590
// end: 0x101087b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10108590()
{
unsigned int v0; // ebp
unsigned int v1; // esi
int v2; // edi
int v3; // eax
_BYTE *v4; // eax
int v5; // eax
unsigned __int16 v6; // cx
unsigned int v8; // [esp+10h] [ebp-4h] BYREF

v0 = (unsigned __int8)byte_1077C59C; /*0x10108593*/
v1 = 0; /*0x1010859e*/
v2 = 0; /*0x101085a0*/
v8 = 0; /*0x101085a4*/
byte_1077C590 = 0; /*0x101085a8*/
if ( byte_1077C59C != 0 ) /*0x101085ad*/
{
while ( 1 ) /*0x101085c3*/
{
v3 = sub_10107EA0(a1: &byte_1077C59D[v2], a2: v0 - v1, a3: &v8); /*0x101085c3*/
if ( v3 < 0 ) /*0x101085cd*/
break; /*0x101085cd*/
if ( (unsigned __int8)byte_1077C590 < 2u ) /*0x101085d8*/
{
v4 = (_BYTE *)(*(_DWORD *)dword_1077C684 + v3); /*0x101085e6*/
dword_1077C594[(unsigned __int8)byte_1077C590] = (((v4[12] & 0x7F) /*0x10108619*/
+ (((v4[11] & 0x7F) + ((v4[10] & 0x7F) << 7)) << 7)) << 7)
+ (v4[13] & 0x7F);
v2 += v8; /*0x1010862b*/
v1 += v8; /*0x1010862d*/
if ( (unsigned __int8)++byte_1077C590 < 2u && v1 < v0 ) /*0x1010863a*/
continue; /*0x1010863a*/
}
goto LABEL_9; /*0x1010863a*/
}
if ( (unsigned __int8)byte_1077C590 < 2u ) /*0x10108649*/
dword_1077C594[(unsigned __int8)byte_1077C590++] = 0; /*0x1010864e*/
}
LABEL_9:
if ( byte_1077C589 == 0 ) /*0x10108668*/
dword_1077C58C = 8; /*0x1010866a*/
if ( dword_1077BB4C <= (unsigned int)dword_1077BB64 ) /*0x10108681*/
dword_1077BB50 = 0; /*0x1010868c*/
else
dword_1077BB50 = dword_1077BB4C - dword_1077BB64; /*0x10108685*/
if ( dword_1077C594[0] != 0 ) /*0x1010869a*/
{
word_1077C688 = ((*(_BYTE *)(dword_1077C594[0] + *(_DWORD *)dword_1077C684) & 0x7F) << 7) /*0x101086ce*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 1) & 0x7F);
word_1077C68A = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 2) & 0x7F) << 7) /*0x101086f5*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 4) & 0x7F) << 7) /*0x10108717*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 4 + 1) & 0x7F);
word_1077C68C = v6; /*0x10108719*/
word_1077C68E = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 6) & 0x7F) << 7) /*0x1010873b*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 6 + 1) & 0x7F);
word_1077C690 = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 8) & 0x7F) << 7) /*0x1010875c*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C594[0] + 8 + 1) & 0x7F);
dword_1077C694 = *(_DWORD *)dword_1077C684 + dword_1077C594[0] + 8 + 2; /*0x1010876e*/
if ( word_1077C688 != 0 ) /*0x10108773*/
v5 = 0; /*0x1010877a*/
else
v5 = v6; /*0x10108775*/
}
else
{
v5 = dword_1077BB54; /*0x1010869c*/
dword_1077C694 = 0; /*0x101086a1*/
}
dword_1077BB54 = dword_1077BB50 + v5; /*0x10108790*/
if ( dword_1077BB50 + v5 >= (unsigned int)(unsigned __int16)word_1077C68E ) /*0x10108795*/
{
if ( word_1077C68E != 0 ) /*0x1010879a*/
{
dword_1077BB54 = (unsigned __int16)word_1077C68E - 1; /*0x101087a0*/
return 0; /*0x101087aa*/
}
dword_1077BB54 = 0; /*0x101087ab*/
}
return 0; /*0x1010879c*/
}
