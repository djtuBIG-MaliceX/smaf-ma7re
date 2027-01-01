// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5B20
// address: 0x101e5b20
// end: 0x101e5f6c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E5B20@<eax>(_DWORD *a1@<eax>, _DWORD *a2)
{
int v3; // eax
int v4; // eax
unsigned __int8 *v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // ebp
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

v3 = a1[7]; /*0x101e5b26*/
if ( v3 != 0 ) /*0x101e5b2e*/
v4 = 4 * v3 - 4; /*0x101e5b34*/
else
v4 = 0; /*0x101e5b30*/
v5 = (unsigned __int8 *)(a1[6] + a1[5]); /*0x101e5b45*/
v6 = *v5; /*0x101e5b47*/
v7 = a2 + 1372; /*0x101e5b49*/
if ( *v5 != 0 ) /*0x101e5b51*/
{
if ( v6 != 0xFF ) /*0x101e5b5a*/
{
v8 = *v5; /*0x101e5b5c*/
v9 = (v6 >> 6) + v4; /*0x101e5b64*/
v10 = v6 >> 4; /*0x101e5b68*/
v11 = v5[1]; /*0x101e5b6d*/
v12 = v10 & 3; /*0x101e5b70*/
if ( (unsigned __int8)v11 < 0x80u ) /*0x101e5b76*/
{
v14 = 1; /*0x101e5b93*/
}
else
{
v13 = v5[2]; /*0x101e5b7a*/
v14 = 2; /*0x101e5b84*/
v11 = (v13 & 0x7F) + (((v11 & 0x7F) + 1) << 7); /*0x101e5b8c*/
}
sub_101E5680(a1: v9, a2: v12, a3: a1, a4: a2, a5: (int)&a2[8 * v9 + 1372], a6: v8 & 0xF, a7: (_DWORD *)v11); /*0x101e5bb7*/
result = v14 + 1 + a1[6]; /*0x101e5bc7*/
a1[6] = result; /*0x101e5bc9*/
return result; /*0x101e5bd0*/
}
if ( v5[1] == 0xF0 ) /*0x101e5bd5*/
{
result = sub_100A7870(a1: (int)(a2 + 1372), a2: a1) + a1[6]; /*0x101e5c12*/
a1[6] = result; /*0x101e5c14*/
return result; /*0x101e5c1b*/
}
v28 = 2; /*0x101e5bd7*/
goto LABEL_12; /*0x101e5bd7*/
}
v16 = v5[1]; /*0x101e5c1c*/
v17 = (v16 >> 6) + v4; /*0x101e5c28*/
if ( (v16 & 0x30) == 0x30 ) /*0x101e5c2d*/
{
v22 = v5[2]; /*0x101e5d4f*/
v28 = 3; /*0x101e5d58*/
switch ( v5[1] & 0xF ) /*0x101e5d6c*/
{
case 0: /*0x101e5d6c*/
v23 = &v7[8 * v17]; /*0x101e5d78*/
v23[3] = v22; /*0x101e5d7a*/
sub_1003F760(a1: v23, a2: a1, a3: (int)a2, a4: v17); /*0x101e5d85*/
result = a1[6] + 3; /*0x101e5d95*/
a1[6] = result; /*0x101e5d97*/
return result; /*0x101e5d9e*/
case 1: /*0x101e5d6c*/
LOBYTE(v7[8 * v17]) = v22; /*0x101e5da2*/
goto LABEL_12; /*0x101e5da5*/
case 2: /*0x101e5d6c*/
if ( v22 > 4 ) /*0x101e5dad*/
{
if ( v22 > 0x80 ) /*0x101e5dc4*/
{
if ( v22 > 0x84 ) /*0x101e5de2*/
v24 = HIBYTE(v7[8 * v17 + 3]); /*0x101e5dfe*/
else
v24 = -124 - v22; /*0x101e5deb*/
HIBYTE(v7[8 * v17 + 3]) = v24; /*0x101e5df0*/
}
else
{
HIBYTE(v7[8 * v17 + 3]) = HIBYTE(v7[8 * v17 + 3]); /*0x101e5dd3*/
}
}
else
{
HIBYTE(v7[8 * v17 + 3]) = v22 + 4; /*0x101e5db5*/
}
goto LABEL_12; /*0x101e5db9*/
case 3: /*0x101e5d6c*/
if ( v22 >= 0x80 ) /*0x101e5e15*/
goto LABEL_12; /*0x101e5e15*/
if ( v5[2] == 0 ) /*0x101e5e1d*/
goto LABEL_20; /*0x101e5e1d*/
if ( v22 <= 0x10 ) /*0x101e5e46*/
goto LABEL_22; /*0x101e5e46*/
a1[2] = v17; /*0x101e5e78*/
result = a1[6] + 3; /*0x101e5e84*/
a1[4] = 0; /*0x101e5e86*/
a1[1] = 3; /*0x101e5e89*/
if ( v22 > 0x30 ) /*0x101e5e72*/
a1[3] = (v22 > 0x50) + 3; /*0x101e5ec0*/
else
a1[3] = 2; /*0x101e5e90*/
a1[6] = result; /*0x101e5e93*/
break; /*0x101e5e9a*/
case 7: /*0x101e5d6c*/
a1[4] = 0; /*0x101e5ed1*/
if ( v22 >= 0x80 ) /*0x101e5ed4*/
goto LABEL_49; /*0x101e5ed4*/
a1[2] = v17; /*0x101e5ed6*/
v25 = a1[6]; /*0x101e5ed9*/
a1[3] = v22; /*0x101e5edc*/
result = v25 + 3; /*0x101e5ee4*/
a1[1] = 4; /*0x101e5ee6*/
a1[6] = result; /*0x101e5eed*/
return result; /*0x101e5ef4*/
case 0xA: /*0x101e5d6c*/
a1[4] = 0; /*0x101e5f1a*/
if ( v22 >= 0x80 ) /*0x101e5f1d*/
goto LABEL_49; /*0x101e5f1d*/
a1[2] = v17; /*0x101e5f1f*/
v26 = a1[6]; /*0x101e5f22*/
a1[3] = v22; /*0x101e5f25*/
result = v26 + 3; /*0x101e5f2d*/
a1[1] = 5; /*0x101e5f2f*/
a1[6] = result; /*0x101e5f36*/
return result; /*0x101e5f3d*/
case 0xB: /*0x101e5d6c*/
if ( v22 >= 0x80 ) /*0x101e5f44*/
goto LABEL_12; /*0x101e5f44*/
a1[2] = v17; /*0x101e5f4a*/
v27 = a1[6]; /*0x101e5f4d*/
a1[3] = v22; /*0x101e5f50*/
result = v27 + 3; /*0x101e5f58*/
a1[4] = 0; /*0x101e5f5a*/
a1[1] = 6; /*0x101e5f5d*/
a1[6] = result; /*0x101e5f64*/
return result; /*0x101e5f64*/
default:
goto LABEL_13;
}
}
else
{
v18 = (v5[1] >> 4) & 3; /*0x101e5c3c*/
v19 = v5[1] & 0xF; /*0x101e5c3f*/
v28 = 2; /*0x101e5c44*/
if ( v18 != 0 ) /*0x101e5c4c*/
{
if ( v18 != 2 || (v20 = (unsigned __int8)byte_10664D00[v19]) >= 0x80 ) /*0x101e5c64*/
{
LABEL_12:
a1[1] = 27; /*0x101e5bdf*/
a1[2] = 0; /*0x101e5be6*/
a1[3] = 0; /*0x101e5be9*/
a1[4] = 0; /*0x101e5bec*/
LABEL_13:
result = v28 + a1[6]; /*0x101e5bef*/
a1[6] = result; /*0x101e5bf9*/
return result; /*0x101e5c00*/
}
if ( byte_10664D00[v19] != 0 ) /*0x101e5c6c*/
{
if ( v20 > 0x10 ) /*0x101e5c95*/
{
a1[2] = v17; /*0x101e5cc7*/
result = a1[6] + 2; /*0x101e5cd3*/
a1[4] = 0; /*0x101e5cd5*/
a1[1] = 3; /*0x101e5cd8*/
if ( v20 > 0x30 ) /*0x101e5cc1*/
a1[3] = (v20 > 0x50) + 3; /*0x101e5d0f*/
else
a1[3] = 2; /*0x101e5cdf*/
a1[6] = result; /*0x101e5ce2*/
}
else
{
LABEL_22:
a1[2] = v17; /*0x101e5c97*/
result = v28 + a1[6]; /*0x101e5ca7*/
a1[4] = 0; /*0x101e5ca9*/
a1[1] = 3; /*0x101e5cac*/
a1[3] = 1; /*0x101e5cb3*/
a1[6] = result; /*0x101e5cb6*/
}
}
else
{
LABEL_20:
a1[2] = v17; /*0x101e5c6e*/
result = v28 + a1[6]; /*0x101e5c7b*/
a1[4] = 0; /*0x101e5c7d*/
a1[1] = 3; /*0x101e5c80*/
a1[3] = 0; /*0x101e5c87*/
a1[6] = result; /*0x101e5c8a*/
}
}
else
{
v21 = (unsigned __int8)byte_10664CF0[v19]; /*0x101e5d1a*/
a1[4] = 0; /*0x101e5d27*/
if ( v21 == 128 ) /*0x101e5d2a*/
{
LABEL_49:
result = v28 + a1[6]; /*0x101e5ef5*/
a1[2] = 0; /*0x101e5eff*/
a1[3] = 0; /*0x101e5f02*/
a1[1] = 27; /*0x101e5f05*/
a1[6] = result; /*0x101e5f0c*/
}
else
{
a1[2] = v17; /*0x101e5d34*/
result = a1[6] + 2; /*0x101e5d3b*/
a1[1] = 6; /*0x101e5d3d*/
a1[3] = v21; /*0x101e5d44*/
a1[6] = result; /*0x101e5d47*/
}
}
}
return result; /*0x101e5bc6*/
}
