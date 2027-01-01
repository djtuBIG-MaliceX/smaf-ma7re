// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E4D0
// address: 0x1005e4d0
// end: 0x1005e7cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005E4D0()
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

v0 = dword_1076C3C8; /*0x1005e4d1*/
v1 = dword_1076C3C4; /*0x1005e4d8*/
v2 = dword_1076C3CC; /*0x1005e4df*/
v3 = 0; /*0x1005e4e5*/
while ( 1 ) /*0x1005e4e7*/
{
if ( v0 >= v2 ) /*0x1005e4e9*/
return -1; /*0x1005e4e9*/
v4 = *(unsigned __int8 *)(v1 + v0); /*0x1005e4eb*/
if ( v4 < 0x61 || v4 > 0x7A ) /*0x1005e4f7*/
break; /*0x1005e4f7*/
if ( v3 < 7 ) /*0x1005e4fc*/
{
byte_1095721C[v3] = v4; /*0x1005e4fe*/
dword_1076C3C8 = ++v0; /*0x1005e50b*/
++dword_1076CED8; /*0x1005e511*/
}
if ( ++v3 >= 8 ) /*0x1005e51a*/
return -1; /*0x1005e51a*/
}
if ( v4 < 0x30 ) /*0x1005e526*/
return -1; /*0x1005e526*/
if ( v4 > 0x34 ) /*0x1005e52b*/
return -1; /*0x1005e52b*/
v12 = v4 - 48; /*0x1005e53b*/
v6 = v3; /*0x1005e53f*/
dword_1076C3C8 = v0 + 1; /*0x1005e541*/
++dword_1076CED8; /*0x1005e547*/
if ( v3 == 0 ) /*0x1005e551*/
return -1; /*0x1005e522*/
if ( byte_1095721B[v3] != 114 ) /*0x1005e560*/
goto LABEL_18; /*0x1005e560*/
if ( v3 <= 2 ) /*0x1005e565*/
{
if ( v3 == 2 && byte_1095721C[0] != 101 ) /*0x1005e577*/
{
v6 = 1; /*0x1005e579*/
v7 = 0; /*0x1005e57e*/
goto LABEL_19; /*0x1005e580*/
}
LABEL_18:
v7 = 1; /*0x1005e582*/
goto LABEL_19; /*0x1005e582*/
}
v6 = v3 - 1; /*0x1005e567*/
v7 = 0; /*0x1005e56a*/
LABEL_19:
v8 = sub_1005E430(a1: byte_1095721C, a2: v6); /*0x1005e587*/
v9 = v8; /*0x1005e592*/
if ( v8 > 0x199 || v7 == 0 && byte_1033AE27[32 * v8] == 0 ) /*0x1005e5af*/
return -1; /*0x1005e5b4*/
if ( (unsigned __int8)byte_1076C3DC < 0x64u )
{
dword_1076CEE4 = (int)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076C3DC; /*0x1005e5d2*/
sub_1005DB80(a1: dword_1076CEE4); /*0x1005e5d7*/
if ( byte_1076CED5 == 1 ) /*0x1005e5e8*/
v10 = (unsigned __int16)word_1033AE10[16 * v9]; /*0x1005e5ef*/
else
v10 = 200; /*0x1005e5f8*/
v11 = v10 + word_1076C3DE; /*0x1005e604*/
if ( v11 < dword_1076C3BC ) /*0x1005e60e*/
v11 = dword_1076C3BC; /*0x1005e610*/
*(_DWORD *)(dword_1076CEE4 + 8) = v11; /*0x1005e618*/
*(_BYTE *)(dword_1076CEE4 + 5) = byte_1076C3D9; /*0x1005e626*/
*(_BYTE *)(dword_1076CEE4 + 4) = byte_1076C3E0; /*0x1005e634*/
*(_WORD *)(dword_1076CEE4 + 12) = v9; /*0x1005e643*/
if ( v12 != 0 )
{
if ( v12 == 2 )
{
*(_BYTE *)(dword_1076CEE4 + 14) = 8 * (byte_1076CEDC == 1) + 2; /*0x1005e6b8*/
}
else if ( v12 == 4 )
{
*(_BYTE *)(dword_1076CEE4 + 14) = byte_1076CEDC != 3 ? 4 : 11;
}
else
{
*(_BYTE *)(dword_1076CEE4 + 14) = v12; /*0x1005e6e6*/
}
}
else
{
switch ( byte_1076CEDC )
{
case 1:
*(_BYTE *)(dword_1076CEE4 + 14) = 6; /*0x1005e65b*/
break;
case 2:
*(_BYTE *)(dword_1076CEE4 + 14) = 7; /*0x1005e66e*/
break;
case 3:
*(_BYTE *)(dword_1076CEE4 + 14) = 8; /*0x1005e67f*/
break;
default:
*(_BYTE *)(dword_1076CEE4 + 14) = byte_1076CEDC != 4 ? 0 : 9;
break;
}
}
byte_1076CEDC = v12; /*0x1005e6f1*/
if ( dword_1076CEE0 != 0 ) /*0x1005e6f6*/
*(_BYTE *)dword_1076CEE0 = v12; /*0x1005e6f8*/
*(_BYTE *)(dword_1076CEE4 + 16) = v7 == 1; /*0x1005e705*/
*(_DWORD *)(dword_1076CEE4 + 24) = dword_1076C3D0; /*0x1005e713*/
*(_DWORD *)dword_1076CEE4 = 0; /*0x1005e71b*/
*(_BYTE *)(dword_1076CEE4 + 17) = byte_1076CEE8; /*0x1005e72c*/
*(_BYTE *)(dword_1076CEE4 + 18) = byte_1076CEE9; /*0x1005e73a*/
*(_BYTE *)(dword_1076CEE4 + 19) = byte_1076CEEA; /*0x1005e748*/
*(_BYTE *)(dword_1076CEE4 + 20) = byte_1076CEEB; /*0x1005e756*/
*(_BYTE *)(dword_1076CEE4 + 21) = byte_1076CED6; /*0x1005e764*/
*(_BYTE *)(dword_1076CEE4 + 22) = byte_1076CED7; /*0x1005e772*/
++byte_1076C3DC; /*0x1005e782*/
byte_1076CEE8 = 7; /*0x1005e793*/
byte_1076CEE9 = 0; /*0x1005e79a*/
byte_1076CEEA = 6; /*0x1005e7a1*/
byte_1076CEEB = 0; /*0x1005e7a7*/
byte_1076CED6 = 1; /*0x1005e7ae*/
byte_1076CED7 = 1; /*0x1005e7b4*/
++byte_1076CED4; /*0x1005e7ba*/
dword_1076CEE0 = dword_1076CEE4 + 15; /*0x1005e7bf*/
}
return 0; /*0x1005e51c*/
}
