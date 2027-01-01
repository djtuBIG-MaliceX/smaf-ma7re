// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7D00
// address: 0x100a7d00
// end: 0x100a814c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A7D00@<eax>(_DWORD *a1@<eax>, int a2)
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

v3 = a1[7]; /*0x100a7d06*/
if ( v3 != 0 ) /*0x100a7d0e*/
v4 = 4 * v3 - 4; /*0x100a7d14*/
else
v4 = 0; /*0x100a7d10*/
v5 = (unsigned __int8 *)(a1[6] + a1[5]); /*0x100a7d25*/
v6 = *v5; /*0x100a7d27*/
v7 = a2 + 5488; /*0x100a7d29*/
if ( *v5 != 0 ) /*0x100a7d31*/
{
if ( v6 != 0xFF ) /*0x100a7d3a*/
{
v8 = *v5; /*0x100a7d3c*/
v9 = (v6 >> 6) + v4; /*0x100a7d44*/
v10 = v6 >> 4; /*0x100a7d48*/
v11 = v5[1]; /*0x100a7d4d*/
v12 = v10 & 3; /*0x100a7d50*/
if ( (unsigned __int8)v11 < 0x80u ) /*0x100a7d56*/
{
v14 = 1; /*0x100a7d73*/
}
else
{
v13 = v5[2]; /*0x100a7d5a*/
v14 = 2; /*0x100a7d64*/
v11 = (v13 & 0x7F) + (((v11 & 0x7F) + 1) << 7); /*0x100a7d6c*/
}
sub_100A76B0(a1: v9, a2: v12, a3: a1, a4: a2, a5: a2 + 5488 + 32 * v9, a6: v8 & 0xF, a7: (_DWORD *)v11); /*0x100a7d97*/
result = v14 + 1 + a1[6]; /*0x100a7da7*/
a1[6] = result; /*0x100a7da9*/
return result; /*0x100a7db0*/
}
if ( v5[1] == 0xF0 ) /*0x100a7db5*/
{
result = sub_100A7870(a1: a2 + 5488, a2: a1) + a1[6]; /*0x100a7df2*/
a1[6] = result; /*0x100a7df4*/
return result; /*0x100a7dfb*/
}
v28 = 2; /*0x100a7db7*/
goto LABEL_12; /*0x100a7db7*/
}
v16 = v5[1]; /*0x100a7dfc*/
v17 = (v16 >> 6) + v4; /*0x100a7e08*/
if ( (v16 & 0x30) == 0x30 ) /*0x100a7e0d*/
{
v22 = v5[2]; /*0x100a7f2f*/
v28 = 3; /*0x100a7f38*/
switch ( v5[1] & 0xF ) /*0x100a7f4c*/
{
case 0: /*0x100a7f4c*/
v23 = (_BYTE *)(v7 + 32 * v17); /*0x100a7f58*/
v23[3] = v22; /*0x100a7f5a*/
sub_1003F760(a1: v23, a2: a1, a3: a2, a4: v17); /*0x100a7f65*/
result = a1[6] + 3; /*0x100a7f75*/
a1[6] = result; /*0x100a7f77*/
return result; /*0x100a7f7e*/
case 1: /*0x100a7f4c*/
*(_BYTE *)(32 * v17 + v7) = v22; /*0x100a7f82*/
goto LABEL_12; /*0x100a7f85*/
case 2: /*0x100a7f4c*/
if ( v22 > 4 ) /*0x100a7f8d*/
{
if ( v22 > 0x80 ) /*0x100a7fa4*/
{
if ( v22 > 0x84 ) /*0x100a7fc2*/
v24 = *(_BYTE *)(32 * v17 + v7 + 15); /*0x100a7fde*/
else
v24 = -124 - v22; /*0x100a7fcb*/
*(_BYTE *)(32 * v17 + v7 + 15) = v24; /*0x100a7fd0*/
}
else
{
*(_BYTE *)(32 * v17 + v7 + 15) = *(_BYTE *)(32 * v17 + v7 + 15); /*0x100a7fb3*/
}
}
else
{
*(_BYTE *)(32 * v17 + v7 + 15) = v22 + 4; /*0x100a7f95*/
}
goto LABEL_12; /*0x100a7f99*/
case 3: /*0x100a7f4c*/
if ( v22 >= 0x80 ) /*0x100a7ff5*/
goto LABEL_12; /*0x100a7ff5*/
if ( v5[2] == 0 ) /*0x100a7ffd*/
goto LABEL_20; /*0x100a7ffd*/
if ( v22 <= 0x10 ) /*0x100a8026*/
goto LABEL_22; /*0x100a8026*/
a1[2] = v17; /*0x100a8058*/
result = a1[6] + 3; /*0x100a8064*/
a1[4] = 0; /*0x100a8066*/
a1[1] = 3; /*0x100a8069*/
if ( v22 > 0x30 ) /*0x100a8052*/
a1[3] = (v22 > 0x50) + 3; /*0x100a80a0*/
else
a1[3] = 2; /*0x100a8070*/
a1[6] = result; /*0x100a8073*/
break; /*0x100a807a*/
case 7: /*0x100a7f4c*/
a1[4] = 0; /*0x100a80b1*/
if ( v22 >= 0x80 ) /*0x100a80b4*/
goto LABEL_49; /*0x100a80b4*/
a1[2] = v17; /*0x100a80b6*/
v25 = a1[6]; /*0x100a80b9*/
a1[3] = v22; /*0x100a80bc*/
result = v25 + 3; /*0x100a80c4*/
a1[1] = 4; /*0x100a80c6*/
a1[6] = result; /*0x100a80cd*/
return result; /*0x100a80d4*/
case 0xA: /*0x100a7f4c*/
a1[4] = 0; /*0x100a80fa*/
if ( v22 >= 0x80 ) /*0x100a80fd*/
goto LABEL_49; /*0x100a80fd*/
a1[2] = v17; /*0x100a80ff*/
v26 = a1[6]; /*0x100a8102*/
a1[3] = v22; /*0x100a8105*/
result = v26 + 3; /*0x100a810d*/
a1[1] = 5; /*0x100a810f*/
a1[6] = result; /*0x100a8116*/
return result; /*0x100a811d*/
case 0xB: /*0x100a7f4c*/
if ( v22 >= 0x80 ) /*0x100a8124*/
goto LABEL_12; /*0x100a8124*/
a1[2] = v17; /*0x100a812a*/
v27 = a1[6]; /*0x100a812d*/
a1[3] = v22; /*0x100a8130*/
result = v27 + 3; /*0x100a8138*/
a1[4] = 0; /*0x100a813a*/
a1[1] = 6; /*0x100a813d*/
a1[6] = result; /*0x100a8144*/
return result; /*0x100a8144*/
default:
goto LABEL_13;
}
}
else
{
v18 = (v5[1] >> 4) & 3; /*0x100a7e1c*/
v19 = v5[1] & 0xF; /*0x100a7e1f*/
v28 = 2; /*0x100a7e24*/
if ( v18 != 0 ) /*0x100a7e2c*/
{
if ( v18 != 2 || (v20 = (unsigned __int8)byte_103FD538[v19]) >= 0x80 ) /*0x100a7e44*/
{
LABEL_12:
a1[1] = 27; /*0x100a7dbf*/
a1[2] = 0; /*0x100a7dc6*/
a1[3] = 0; /*0x100a7dc9*/
a1[4] = 0; /*0x100a7dcc*/
LABEL_13:
result = v28 + a1[6]; /*0x100a7dcf*/
a1[6] = result; /*0x100a7dd9*/
return result; /*0x100a7de0*/
}
if ( byte_103FD538[v19] != 0 ) /*0x100a7e4c*/
{
if ( v20 > 0x10 ) /*0x100a7e75*/
{
a1[2] = v17; /*0x100a7ea7*/
result = a1[6] + 2; /*0x100a7eb3*/
a1[4] = 0; /*0x100a7eb5*/
a1[1] = 3; /*0x100a7eb8*/
if ( v20 > 0x30 ) /*0x100a7ea1*/
a1[3] = (v20 > 0x50) + 3; /*0x100a7eef*/
else
a1[3] = 2; /*0x100a7ebf*/
a1[6] = result; /*0x100a7ec2*/
}
else
{
LABEL_22:
a1[2] = v17; /*0x100a7e77*/
result = v28 + a1[6]; /*0x100a7e87*/
a1[4] = 0; /*0x100a7e89*/
a1[1] = 3; /*0x100a7e8c*/
a1[3] = 1; /*0x100a7e93*/
a1[6] = result; /*0x100a7e96*/
}
}
else
{
LABEL_20:
a1[2] = v17; /*0x100a7e4e*/
result = v28 + a1[6]; /*0x100a7e5b*/
a1[4] = 0; /*0x100a7e5d*/
a1[1] = 3; /*0x100a7e60*/
a1[3] = 0; /*0x100a7e67*/
a1[6] = result; /*0x100a7e6a*/
}
}
else
{
v21 = (unsigned __int8)byte_103FD528[v19]; /*0x100a7efa*/
a1[4] = 0; /*0x100a7f07*/
if ( v21 == 128 ) /*0x100a7f0a*/
{
LABEL_49:
result = v28 + a1[6]; /*0x100a80d5*/
a1[2] = 0; /*0x100a80df*/
a1[3] = 0; /*0x100a80e2*/
a1[1] = 27; /*0x100a80e5*/
a1[6] = result; /*0x100a80ec*/
}
else
{
a1[2] = v17; /*0x100a7f14*/
result = a1[6] + 2; /*0x100a7f1b*/
a1[1] = 6; /*0x100a7f1d*/
a1[3] = v21; /*0x100a7f24*/
a1[6] = result; /*0x100a7f27*/
}
}
}
return result; /*0x100a7da6*/
}
