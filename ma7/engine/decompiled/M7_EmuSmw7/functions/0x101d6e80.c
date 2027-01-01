// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D6E80
// address: 0x101d6e80
// end: 0x101d70a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101D6E80()
{
unsigned int v0; // ebp
unsigned int v1; // esi
int v2; // edi
int v3; // eax
_BYTE *v4; // eax
int v5; // eax
unsigned __int16 v6; // cx
unsigned int v8; // [esp+10h] [ebp-4h] BYREF

v0 = (unsigned __int8)byte_1078CB4C; /*0x101d6e83*/
v1 = 0; /*0x101d6e8e*/
v2 = 0; /*0x101d6e90*/
v8 = 0; /*0x101d6e94*/
byte_1078CB40 = 0; /*0x101d6e98*/
if ( byte_1078CB4C != 0 ) /*0x101d6e9d*/
{
while ( 1 ) /*0x101d6eb3*/
{
v3 = sub_101D6790(a1: &byte_1078CB4D[v2], a2: v0 - v1, a3: &v8); /*0x101d6eb3*/
if ( v3 < 0 ) /*0x101d6ebd*/
break; /*0x101d6ebd*/
if ( (unsigned __int8)byte_1078CB40 < 2u ) /*0x101d6ec8*/
{
v4 = (_BYTE *)(*(_DWORD *)dword_1078CC34 + v3); /*0x101d6ed6*/
dword_1078CB44[(unsigned __int8)byte_1078CB40] = (((v4[12] & 0x7F) /*0x101d6f09*/
+ (((v4[11] & 0x7F) + ((v4[10] & 0x7F) << 7)) << 7)) << 7)
+ (v4[13] & 0x7F);
v2 += v8; /*0x101d6f1b*/
v1 += v8; /*0x101d6f1d*/
if ( (unsigned __int8)++byte_1078CB40 < 2u && v1 < v0 ) /*0x101d6f2a*/
continue; /*0x101d6f2a*/
}
goto LABEL_9; /*0x101d6f2a*/
}
if ( (unsigned __int8)byte_1078CB40 < 2u ) /*0x101d6f39*/
dword_1078CB44[(unsigned __int8)byte_1078CB40++] = 0; /*0x101d6f3e*/
}
LABEL_9:
if ( byte_1078CB39 == 0 ) /*0x101d6f58*/
dword_1078CB3C = 8; /*0x101d6f5a*/
if ( dword_1078C0FC <= (unsigned int)dword_1078C114 ) /*0x101d6f71*/
dword_1078C100 = 0; /*0x101d6f7c*/
else
dword_1078C100 = dword_1078C0FC - dword_1078C114; /*0x101d6f75*/
if ( dword_1078CB44[0] != 0 ) /*0x101d6f8a*/
{
word_1078CC38 = ((*(_BYTE *)(dword_1078CB44[0] + *(_DWORD *)dword_1078CC34) & 0x7F) << 7) /*0x101d6fbe*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 1) & 0x7F);
word_1078CC3A = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 2) & 0x7F) << 7) /*0x101d6fe5*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 4) & 0x7F) << 7) /*0x101d7007*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 4 + 1) & 0x7F);
word_1078CC3C = v6; /*0x101d7009*/
word_1078CC3E = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 6) & 0x7F) << 7) /*0x101d702b*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 6 + 1) & 0x7F);
word_1078CC40 = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 8) & 0x7F) << 7) /*0x101d704c*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 8 + 1) & 0x7F);
dword_1078CC44 = *(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 8 + 2; /*0x101d705e*/
if ( word_1078CC38 != 0 ) /*0x101d7063*/
v5 = 0; /*0x101d706a*/
else
v5 = v6; /*0x101d7065*/
}
else
{
v5 = dword_1078C104; /*0x101d6f8c*/
dword_1078CC44 = 0; /*0x101d6f91*/
}
dword_1078C104 = dword_1078C100 + v5; /*0x101d7080*/
if ( dword_1078C100 + v5 >= (unsigned int)(unsigned __int16)word_1078CC3E ) /*0x101d7085*/
{
if ( word_1078CC3E != 0 ) /*0x101d708a*/
{
dword_1078C104 = (unsigned __int16)word_1078CC3E - 1; /*0x101d7090*/
return 0; /*0x101d709a*/
}
dword_1078C104 = 0; /*0x101d709b*/
}
return 0; /*0x101d708c*/
}
