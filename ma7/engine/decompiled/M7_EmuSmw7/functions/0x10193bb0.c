// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193BB0
// address: 0x10193bb0
// end: 0x10193ead
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193BB0()
{
unsigned int v0; // edx
int v1; // esi
unsigned int v2; // edi
unsigned int v3; // ecx
unsigned int v4; // eax
unsigned int v6; // edi
int v7; // ebp
unsigned int v8; // eax
unsigned int v9; // esi
int v10; // ecx
int v11; // eax
unsigned int v12; // [esp+8h] [ebp-4h]

v0 = dword_10784C50; /*0x10193bb1*/
v1 = dword_10784C4C; /*0x10193bb8*/
v2 = dword_10784C54; /*0x10193bbf*/
v3 = 0; /*0x10193bc5*/
while ( 1 ) /*0x10193bc7*/
{
if ( v0 >= v2 ) /*0x10193bc9*/
return -1; /*0x10193bc9*/
v4 = *(unsigned __int8 *)(v1 + v0); /*0x10193bcb*/
if ( v4 < 0x61 || v4 > 0x7A ) /*0x10193bd7*/
break; /*0x10193bd7*/
if ( v3 < 7 ) /*0x10193bdc*/
{
byte_10A17954[v3] = v4; /*0x10193bde*/
dword_10784C50 = ++v0; /*0x10193beb*/
++dword_10785760; /*0x10193bf1*/
}
if ( ++v3 >= 8 ) /*0x10193bfa*/
return -1; /*0x10193bfa*/
}
if ( v4 < 0x30 ) /*0x10193c06*/
return -1; /*0x10193c06*/
if ( v4 > 0x34 ) /*0x10193c0b*/
return -1; /*0x10193c0b*/
v12 = v4 - 48; /*0x10193c1b*/
v6 = v3; /*0x10193c1f*/
dword_10784C50 = v0 + 1; /*0x10193c21*/
++dword_10785760; /*0x10193c27*/
if ( v3 == 0 ) /*0x10193c31*/
return -1; /*0x10193c02*/
if ( byte_10A17953[v3] != 114 ) /*0x10193c40*/
goto LABEL_18; /*0x10193c40*/
if ( v3 <= 2 ) /*0x10193c45*/
{
if ( v3 == 2 && byte_10A17954[0] != 101 ) /*0x10193c57*/
{
v6 = 1; /*0x10193c59*/
v7 = 0; /*0x10193c5e*/
goto LABEL_19; /*0x10193c60*/
}
LABEL_18:
v7 = 1; /*0x10193c62*/
goto LABEL_19; /*0x10193c62*/
}
v6 = v3 - 1; /*0x10193c47*/
v7 = 0; /*0x10193c4a*/
LABEL_19:
v8 = sub_10193B10(a1: byte_10A17954, a2: v6); /*0x10193c67*/
v9 = v8; /*0x10193c72*/
if ( v8 > 0x199 || v7 == 0 && byte_105A117F[32 * v8] == 0 ) /*0x10193c8f*/
return -1; /*0x10193c94*/
if ( (unsigned __int8)byte_10784C64 < 0x64u )
{
dword_1078576C = (int)&unk_10784C6C + 28 * (unsigned __int8)byte_10784C64; /*0x10193cb2*/
sub_10193260(a1: dword_1078576C); /*0x10193cb7*/
if ( byte_1078575D == 1 ) /*0x10193cc8*/
v10 = (unsigned __int16)word_105A1168[16 * v9]; /*0x10193ccf*/
else
v10 = 200; /*0x10193cd8*/
v11 = v10 + word_10784C66; /*0x10193ce4*/
if ( v11 < dword_10784C44 ) /*0x10193cee*/
v11 = dword_10784C44; /*0x10193cf0*/
*(_DWORD *)(dword_1078576C + 8) = v11; /*0x10193cf8*/
*(_BYTE *)(dword_1078576C + 5) = byte_10784C61; /*0x10193d06*/
*(_BYTE *)(dword_1078576C + 4) = byte_10784C68; /*0x10193d14*/
*(_WORD *)(dword_1078576C + 12) = v9; /*0x10193d23*/
if ( v12 != 0 )
{
if ( v12 == 2 )
{
*(_BYTE *)(dword_1078576C + 14) = 8 * (byte_10785764 == 1) + 2; /*0x10193d98*/
}
else if ( v12 == 4 )
{
*(_BYTE *)(dword_1078576C + 14) = byte_10785764 != 3 ? 4 : 11;
}
else
{
*(_BYTE *)(dword_1078576C + 14) = v12; /*0x10193dc6*/
}
}
else
{
switch ( byte_10785764 )
{
case 1:
*(_BYTE *)(dword_1078576C + 14) = 6; /*0x10193d3b*/
break;
case 2:
*(_BYTE *)(dword_1078576C + 14) = 7; /*0x10193d4e*/
break;
case 3:
*(_BYTE *)(dword_1078576C + 14) = 8; /*0x10193d5f*/
break;
default:
*(_BYTE *)(dword_1078576C + 14) = byte_10785764 != 4 ? 0 : 9;
break;
}
}
byte_10785764 = v12; /*0x10193dd1*/
if ( dword_10785768 != 0 ) /*0x10193dd6*/
*(_BYTE *)dword_10785768 = v12; /*0x10193dd8*/
*(_BYTE *)(dword_1078576C + 16) = v7 == 1; /*0x10193de5*/
*(_DWORD *)(dword_1078576C + 24) = dword_10784C58; /*0x10193df3*/
*(_DWORD *)dword_1078576C = 0; /*0x10193dfb*/
*(_BYTE *)(dword_1078576C + 17) = byte_10785770; /*0x10193e0c*/
*(_BYTE *)(dword_1078576C + 18) = byte_10785771; /*0x10193e1a*/
*(_BYTE *)(dword_1078576C + 19) = byte_10785772; /*0x10193e28*/
*(_BYTE *)(dword_1078576C + 20) = byte_10785773; /*0x10193e36*/
*(_BYTE *)(dword_1078576C + 21) = byte_1078575E; /*0x10193e44*/
*(_BYTE *)(dword_1078576C + 22) = byte_1078575F; /*0x10193e52*/
++byte_10784C64; /*0x10193e62*/
byte_10785770 = 7; /*0x10193e73*/
byte_10785771 = 0; /*0x10193e7a*/
byte_10785772 = 6; /*0x10193e81*/
byte_10785773 = 0; /*0x10193e87*/
byte_1078575E = 1; /*0x10193e8e*/
byte_1078575F = 1; /*0x10193e94*/
++byte_1078575C; /*0x10193e9a*/
dword_10785768 = dword_1078576C + 15; /*0x10193e9f*/
}
return 0; /*0x10193bfc*/
}
