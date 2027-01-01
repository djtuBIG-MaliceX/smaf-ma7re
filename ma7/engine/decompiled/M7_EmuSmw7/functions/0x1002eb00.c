// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002EB00
// address: 0x1002eb00
// end: 0x1002ed29
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1002EB00()
{
unsigned int v0; // ebp
unsigned int v1; // esi
int v2; // edi
int v3; // eax
_BYTE *v4; // eax
int v5; // eax
unsigned __int16 v6; // cx
unsigned int v8; // [esp+10h] [ebp-4h] BYREF

v0 = (unsigned __int8)byte_1076BFEC; /*0x1002eb03*/
v1 = 0; /*0x1002eb0e*/
v2 = 0; /*0x1002eb10*/
v8 = 0; /*0x1002eb14*/
byte_1076BFE0 = 0; /*0x1002eb18*/
if ( byte_1076BFEC != 0 ) /*0x1002eb1d*/
{
while ( 1 ) /*0x1002eb33*/
{
v3 = sub_1002E410(a1: &byte_1076BFED[v2], a2: v0 - v1, a3: &v8); /*0x1002eb33*/
if ( v3 < 0 ) /*0x1002eb3d*/
break; /*0x1002eb3d*/
if ( (unsigned __int8)byte_1076BFE0 < 2u ) /*0x1002eb48*/
{
v4 = (_BYTE *)(*(_DWORD *)dword_1076C0D4 + v3); /*0x1002eb56*/
dword_1076BFE4[(unsigned __int8)byte_1076BFE0] = (((v4[12] & 0x7F) /*0x1002eb89*/
+ (((v4[11] & 0x7F) + ((v4[10] & 0x7F) << 7)) << 7)) << 7)
+ (v4[13] & 0x7F);
v2 += v8; /*0x1002eb9b*/
v1 += v8; /*0x1002eb9d*/
if ( (unsigned __int8)++byte_1076BFE0 < 2u && v1 < v0 ) /*0x1002ebaa*/
continue; /*0x1002ebaa*/
}
goto LABEL_9; /*0x1002ebaa*/
}
if ( (unsigned __int8)byte_1076BFE0 < 2u ) /*0x1002ebb9*/
dword_1076BFE4[(unsigned __int8)byte_1076BFE0++] = 0; /*0x1002ebbe*/
}
LABEL_9:
if ( byte_1076BFD9 == 0 ) /*0x1002ebd8*/
dword_1076BFDC = 8; /*0x1002ebda*/
if ( dword_1076B59C <= (unsigned int)dword_1076B5B4 ) /*0x1002ebf1*/
dword_1076B5A0 = 0; /*0x1002ebfc*/
else
dword_1076B5A0 = dword_1076B59C - dword_1076B5B4; /*0x1002ebf5*/
if ( dword_1076BFE4[0] != 0 ) /*0x1002ec0a*/
{
word_1076C0D8 = ((*(_BYTE *)(dword_1076BFE4[0] + *(_DWORD *)dword_1076C0D4) & 0x7F) << 7) /*0x1002ec3e*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 1) & 0x7F);
word_1076C0DA = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 2) & 0x7F) << 7) /*0x1002ec65*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 4) & 0x7F) << 7) /*0x1002ec87*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 4 + 1) & 0x7F);
word_1076C0DC = v6; /*0x1002ec89*/
word_1076C0DE = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 6) & 0x7F) << 7) /*0x1002ecab*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 6 + 1) & 0x7F);
word_1076C0E0 = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 8) & 0x7F) << 7) /*0x1002eccc*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 8 + 1) & 0x7F);
dword_1076C0E4 = *(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 8 + 2; /*0x1002ecde*/
if ( word_1076C0D8 != 0 ) /*0x1002ece3*/
v5 = 0; /*0x1002ecea*/
else
v5 = v6; /*0x1002ece5*/
}
else
{
v5 = dword_1076B5A4; /*0x1002ec0c*/
dword_1076C0E4 = 0; /*0x1002ec11*/
}
dword_1076B5A4 = dword_1076B5A0 + v5; /*0x1002ed00*/
if ( dword_1076B5A0 + v5 >= (unsigned int)(unsigned __int16)word_1076C0DE ) /*0x1002ed05*/
{
if ( word_1076C0DE != 0 ) /*0x1002ed0a*/
{
dword_1076B5A4 = (unsigned __int16)word_1076C0DE - 1; /*0x1002ed10*/
return 0; /*0x1002ed1a*/
}
dword_1076B5A4 = 0; /*0x1002ed1b*/
}
return 0; /*0x1002ed0c*/
}
