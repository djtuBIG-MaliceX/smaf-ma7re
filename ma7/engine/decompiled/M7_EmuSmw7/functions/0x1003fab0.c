// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003FAB0
// address: 0x1003fab0
// end: 0x1003fefc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003FAB0@<eax>(_DWORD *a1@<eax>, int a2)
{
int v3; // eax
int v4; // eax
unsigned __int8 *v5; // edi
unsigned __int8 v6; // cl
int v7; // ebp
unsigned __int8 v8; // bp
int v9; // eax
int v10; // edx
int v11; // ecx
int v12; // edx
unsigned __int8 v13; // bl
int v14; // edi
int result; // eax
unsigned __int8 v16; // cl
int v17; // eax
int v18; // ecx
int v19; // edx
unsigned int v20; // ecx
int v21; // ecx
unsigned int v22; // edx
_BYTE *v23; // ecx
char v24; // dl
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // [esp+10h] [ebp-4h]

v3 = a1[7]; /*0x1003fab6*/
if ( v3 != 0 ) /*0x1003fabe*/
v4 = 4 * v3 - 4; /*0x1003fac4*/
else
v4 = 0; /*0x1003fac0*/
v5 = (unsigned __int8 *)(a1[6] + a1[5]); /*0x1003fad5*/
v6 = *v5; /*0x1003fad7*/
v7 = a2 + 5488; /*0x1003fad9*/
if ( *v5 != 0 ) /*0x1003fae1*/
{
if ( v6 != 0xFF ) /*0x1003faea*/
{
v8 = *v5; /*0x1003faec*/
v9 = (v6 >> 6) + v4; /*0x1003faf4*/
v10 = v6 >> 4; /*0x1003faf8*/
v11 = v5[1]; /*0x1003fafd*/
v12 = v10 & 3; /*0x1003fb00*/
if ( (unsigned __int8)v11 < 0x80u ) /*0x1003fb06*/
{
v14 = 1; /*0x1003fb23*/
}
else
{
v13 = v5[2]; /*0x1003fb0a*/
v14 = 2; /*0x1003fb14*/
v11 = (v13 & 0x7F) + (((v11 & 0x7F) + 1) << 7); /*0x1003fb1c*/
}
sub_1003F5A0(a1: v9, a2: v12, a3: a1, a4: a2, a5: a2 + 5488 + 32 * v9, a6: v8 & 0xF, a7: (_DWORD *)v11); /*0x1003fb47*/
result = v14 + 1 + a1[6]; /*0x1003fb57*/
a1[6] = result; /*0x1003fb59*/
return result; /*0x1003fb60*/
}
if ( v5[1] == 0xF0 ) /*0x1003fb65*/
{
result = sub_100A7870() + a1[6]; /*0x1003fba2*/
a1[6] = result; /*0x1003fba4*/
return result; /*0x1003fbab*/
}
v28 = 2; /*0x1003fb67*/
goto LABEL_12; /*0x1003fb67*/
}
v16 = v5[1]; /*0x1003fbac*/
v17 = (v16 >> 6) + v4; /*0x1003fbb8*/
if ( (v16 & 0x30) == 0x30 ) /*0x1003fbbd*/
{
v22 = v5[2]; /*0x1003fcdf*/
v28 = 3; /*0x1003fce8*/
switch ( v5[1] & 0xF ) /*0x1003fcfc*/
{
case 0: /*0x1003fcfc*/
v23 = (_BYTE *)(v7 + 32 * v17); /*0x1003fd08*/
v23[3] = v22; /*0x1003fd0a*/
sub_1003F760(a1: v23, a2: a1, a3: a2, a4: v17); /*0x1003fd15*/
result = a1[6] + 3; /*0x1003fd25*/
a1[6] = result; /*0x1003fd27*/
return result; /*0x1003fd2e*/
case 1: /*0x1003fcfc*/
*(_BYTE *)(32 * v17 + v7) = v22; /*0x1003fd32*/
goto LABEL_12; /*0x1003fd35*/
case 2: /*0x1003fcfc*/
if ( v22 > 4 ) /*0x1003fd3d*/
{
if ( v22 > 0x80 ) /*0x1003fd54*/
{
if ( v22 > 0x84 ) /*0x1003fd72*/
v24 = *(_BYTE *)(32 * v17 + v7 + 15); /*0x1003fd8e*/
else
v24 = -124 - v22; /*0x1003fd7b*/
*(_BYTE *)(32 * v17 + v7 + 15) = v24; /*0x1003fd80*/
}
else
{
*(_BYTE *)(32 * v17 + v7 + 15) = *(_BYTE *)(32 * v17 + v7 + 15); /*0x1003fd63*/
}
}
else
{
*(_BYTE *)(32 * v17 + v7 + 15) = v22 + 4; /*0x1003fd45*/
}
goto LABEL_12; /*0x1003fd49*/
case 3: /*0x1003fcfc*/
if ( v22 >= 0x80 ) /*0x1003fda5*/
goto LABEL_12; /*0x1003fda5*/
if ( v5[2] == 0 ) /*0x1003fdad*/
goto LABEL_20; /*0x1003fdad*/
if ( v22 <= 0x10 ) /*0x1003fdd6*/
goto LABEL_22; /*0x1003fdd6*/
a1[2] = v17; /*0x1003fe08*/
result = a1[6] + 3; /*0x1003fe14*/
a1[4] = 0; /*0x1003fe16*/
a1[1] = 3; /*0x1003fe19*/
if ( v22 > 0x30 ) /*0x1003fe02*/
a1[3] = (v22 > 0x50) + 3; /*0x1003fe50*/
else
a1[3] = 2; /*0x1003fe20*/
a1[6] = result; /*0x1003fe23*/
break; /*0x1003fe2a*/
case 7: /*0x1003fcfc*/
a1[4] = 0; /*0x1003fe61*/
if ( v22 >= 0x80 ) /*0x1003fe64*/
goto LABEL_49; /*0x1003fe64*/
a1[2] = v17; /*0x1003fe66*/
v25 = a1[6]; /*0x1003fe69*/
a1[3] = v22; /*0x1003fe6c*/
result = v25 + 3; /*0x1003fe74*/
a1[1] = 4; /*0x1003fe76*/
a1[6] = result; /*0x1003fe7d*/
return result; /*0x1003fe84*/
case 0xA: /*0x1003fcfc*/
a1[4] = 0; /*0x1003feaa*/
if ( v22 >= 0x80 ) /*0x1003fead*/
goto LABEL_49; /*0x1003fead*/
a1[2] = v17; /*0x1003feaf*/
v26 = a1[6]; /*0x1003feb2*/
a1[3] = v22; /*0x1003feb5*/
result = v26 + 3; /*0x1003febd*/
a1[1] = 5; /*0x1003febf*/
a1[6] = result; /*0x1003fec6*/
return result; /*0x1003fecd*/
case 0xB: /*0x1003fcfc*/
if ( v22 >= 0x80 ) /*0x1003fed4*/
goto LABEL_12; /*0x1003fed4*/
a1[2] = v17; /*0x1003feda*/
v27 = a1[6]; /*0x1003fedd*/
a1[3] = v22; /*0x1003fee0*/
result = v27 + 3; /*0x1003fee8*/
a1[4] = 0; /*0x1003feea*/
a1[1] = 6; /*0x1003feed*/
a1[6] = result; /*0x1003fef4*/
return result; /*0x1003fef4*/
default:
goto LABEL_13;
}
}
else
{
v18 = (v5[1] >> 4) & 3; /*0x1003fbcc*/
v19 = v5[1] & 0xF; /*0x1003fbcf*/
v28 = 2; /*0x1003fbd4*/
if ( v18 != 0 ) /*0x1003fbdc*/
{
if ( v18 != 2 || (v20 = (unsigned __int8)byte_10330968[v19]) >= 0x80 ) /*0x1003fbf4*/
{
LABEL_12:
a1[1] = 27; /*0x1003fb6f*/
a1[2] = 0; /*0x1003fb76*/
a1[3] = 0; /*0x1003fb79*/
a1[4] = 0; /*0x1003fb7c*/
LABEL_13:
result = v28 + a1[6]; /*0x1003fb7f*/
a1[6] = result; /*0x1003fb89*/
return result; /*0x1003fb90*/
}
if ( byte_10330968[v19] != 0 ) /*0x1003fbfc*/
{
if ( v20 > 0x10 ) /*0x1003fc25*/
{
a1[2] = v17; /*0x1003fc57*/
result = a1[6] + 2; /*0x1003fc63*/
a1[4] = 0; /*0x1003fc65*/
a1[1] = 3; /*0x1003fc68*/
if ( v20 > 0x30 ) /*0x1003fc51*/
a1[3] = (v20 > 0x50) + 3; /*0x1003fc9f*/
else
a1[3] = 2; /*0x1003fc6f*/
a1[6] = result; /*0x1003fc72*/
}
else
{
LABEL_22:
a1[2] = v17; /*0x1003fc27*/
result = v28 + a1[6]; /*0x1003fc37*/
a1[4] = 0; /*0x1003fc39*/
a1[1] = 3; /*0x1003fc3c*/
a1[3] = 1; /*0x1003fc43*/
a1[6] = result; /*0x1003fc46*/
}
}
else
{
LABEL_20:
a1[2] = v17; /*0x1003fbfe*/
result = v28 + a1[6]; /*0x1003fc0b*/
a1[4] = 0; /*0x1003fc0d*/
a1[1] = 3; /*0x1003fc10*/
a1[3] = 0; /*0x1003fc17*/
a1[6] = result; /*0x1003fc1a*/
}
}
else
{
v21 = (unsigned __int8)byte_10330958[v19]; /*0x1003fcaa*/
a1[4] = 0; /*0x1003fcb7*/
if ( v21 == 128 ) /*0x1003fcba*/
{
LABEL_49:
result = v28 + a1[6]; /*0x1003fe85*/
a1[2] = 0; /*0x1003fe8f*/
a1[3] = 0; /*0x1003fe92*/
a1[1] = 27; /*0x1003fe95*/
a1[6] = result; /*0x1003fe9c*/
}
else
{
a1[2] = v17; /*0x1003fcc4*/
result = a1[6] + 2; /*0x1003fccb*/
a1[1] = 6; /*0x1003fccd*/
a1[3] = v21; /*0x1003fcd4*/
a1[6] = result; /*0x1003fcd7*/
}
}
}
return result; /*0x1003fb56*/
}
