// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268D80
// address: 0x10268d80
// end: 0x1026907d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10268D80()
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

v0 = dword_107951F8; /*0x10268d81*/
v1 = dword_107951F4; /*0x10268d88*/
v2 = dword_107951FC; /*0x10268d8f*/
v3 = 0; /*0x10268d95*/
while ( 1 ) /*0x10268d97*/
{
if ( v0 >= v2 ) /*0x10268d99*/
return -1; /*0x10268d99*/
v4 = *(unsigned __int8 *)(v1 + v0); /*0x10268d9b*/
if ( v4 < 0x61 || v4 > 0x7A ) /*0x10268da7*/
break; /*0x10268da7*/
if ( v3 < 7 ) /*0x10268dac*/
{
byte_10AB23DC[v3] = v4; /*0x10268dae*/
dword_107951F8 = ++v0; /*0x10268dbb*/
++dword_10795D08; /*0x10268dc1*/
}
if ( ++v3 >= 8 ) /*0x10268dca*/
return -1; /*0x10268dca*/
}
if ( v4 < 0x30 ) /*0x10268dd6*/
return -1; /*0x10268dd6*/
if ( v4 > 0x34 ) /*0x10268ddb*/
return -1; /*0x10268ddb*/
v12 = v4 - 48; /*0x10268deb*/
v6 = v3; /*0x10268def*/
dword_107951F8 = v0 + 1; /*0x10268df1*/
++dword_10795D08; /*0x10268df7*/
if ( v3 == 0 ) /*0x10268e01*/
return -1; /*0x10268dd2*/
if ( byte_10AB23DB[v3] != 114 ) /*0x10268e10*/
goto LABEL_18; /*0x10268e10*/
if ( v3 <= 2 ) /*0x10268e15*/
{
if ( v3 == 2 && byte_10AB23DC[0] != 101 ) /*0x10268e27*/
{
v6 = 1; /*0x10268e29*/
v7 = 0; /*0x10268e2e*/
goto LABEL_19; /*0x10268e30*/
}
LABEL_18:
v7 = 1; /*0x10268e32*/
goto LABEL_19; /*0x10268e32*/
}
v6 = v3 - 1; /*0x10268e17*/
v7 = 0; /*0x10268e1a*/
LABEL_19:
v8 = sub_10268CE0(a1: byte_10AB23DC, a2: v6); /*0x10268e37*/
v9 = v8; /*0x10268e42*/
if ( v8 > 0x199 || v7 == 0 && byte_10737D7F[32 * v8] == 0 ) /*0x10268e5f*/
return -1; /*0x10268e64*/
if ( (unsigned __int8)byte_1079520C < 0x64u )
{
dword_10795D14 = (int)&unk_10795214 + 28 * (unsigned __int8)byte_1079520C; /*0x10268e82*/
sub_10268430(a1: dword_10795D14); /*0x10268e87*/
if ( byte_10795D05 == 1 ) /*0x10268e98*/
v10 = (unsigned __int16)word_10737D68[16 * v9]; /*0x10268e9f*/
else
v10 = 200; /*0x10268ea8*/
v11 = v10 + word_1079520E; /*0x10268eb4*/
if ( v11 < dword_107951EC ) /*0x10268ebe*/
v11 = dword_107951EC; /*0x10268ec0*/
*(_DWORD *)(dword_10795D14 + 8) = v11; /*0x10268ec8*/
*(_BYTE *)(dword_10795D14 + 5) = byte_10795209; /*0x10268ed6*/
*(_BYTE *)(dword_10795D14 + 4) = byte_10795210; /*0x10268ee4*/
*(_WORD *)(dword_10795D14 + 12) = v9; /*0x10268ef3*/
if ( v12 != 0 )
{
if ( v12 == 2 )
{
*(_BYTE *)(dword_10795D14 + 14) = 8 * (byte_10795D0C == 1) + 2; /*0x10268f68*/
}
else if ( v12 == 4 )
{
*(_BYTE *)(dword_10795D14 + 14) = byte_10795D0C != 3 ? 4 : 11;
}
else
{
*(_BYTE *)(dword_10795D14 + 14) = v12; /*0x10268f96*/
}
}
else
{
switch ( byte_10795D0C )
{
case 1:
*(_BYTE *)(dword_10795D14 + 14) = 6; /*0x10268f0b*/
break;
case 2:
*(_BYTE *)(dword_10795D14 + 14) = 7; /*0x10268f1e*/
break;
case 3:
*(_BYTE *)(dword_10795D14 + 14) = 8; /*0x10268f2f*/
break;
default:
*(_BYTE *)(dword_10795D14 + 14) = byte_10795D0C != 4 ? 0 : 9;
break;
}
}
byte_10795D0C = v12; /*0x10268fa1*/
if ( dword_10795D10 != 0 ) /*0x10268fa6*/
*(_BYTE *)dword_10795D10 = v12; /*0x10268fa8*/
*(_BYTE *)(dword_10795D14 + 16) = v7 == 1; /*0x10268fb5*/
*(_DWORD *)(dword_10795D14 + 24) = dword_10795200; /*0x10268fc3*/
*(_DWORD *)dword_10795D14 = 0; /*0x10268fcb*/
*(_BYTE *)(dword_10795D14 + 17) = byte_10795D18; /*0x10268fdc*/
*(_BYTE *)(dword_10795D14 + 18) = byte_10795D19; /*0x10268fea*/
*(_BYTE *)(dword_10795D14 + 19) = byte_10795D1A; /*0x10268ff8*/
*(_BYTE *)(dword_10795D14 + 20) = byte_10795D1B; /*0x10269006*/
*(_BYTE *)(dword_10795D14 + 21) = byte_10795D06; /*0x10269014*/
*(_BYTE *)(dword_10795D14 + 22) = byte_10795D07; /*0x10269022*/
++byte_1079520C; /*0x10269032*/
byte_10795D18 = 7; /*0x10269043*/
byte_10795D19 = 0; /*0x1026904a*/
byte_10795D1A = 6; /*0x10269051*/
byte_10795D1B = 0; /*0x10269057*/
byte_10795D06 = 1; /*0x1026905e*/
byte_10795D07 = 1; /*0x10269064*/
++byte_10795D04; /*0x1026906a*/
dword_10795D10 = dword_10795D14 + 15; /*0x1026906f*/
}
return 0; /*0x10268dcc*/
}
