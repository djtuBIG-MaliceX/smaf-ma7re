// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C78C0
// address: 0x101c78c0
// end: 0x101c7f5e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C78C0@<eax>(__int16 a1@<ax>)
{
int v1; // edx
int v2; // edi
int v3; // ebp
int result; // eax
int v5; // eax
char *v6; // ecx
char *v7; // esi
int i; // ebx
char v9; // al
int v10; // esi
_DWORD *v11; // edx
int v12; // edi
_DWORD *v13; // ebp
unsigned int j; // ebx
unsigned int v15; // ecx
int v16; // esi
int v17; // eax
unsigned __int8 v18; // al
int v19; // eax
bool v20; // zf
int v21; // ecx
int v22; // eax
int v23; // esi
_DWORD *v24; // edx
int v25; // ebp
unsigned int k; // edi
unsigned int v27; // esi
int *v28; // esi
int v29; // eax
int v30; // edi
unsigned int m; // esi
bool v32; // cf
int v33; // eax
unsigned int v34; // edi
int v35; // eax
unsigned int v36; // [esp-14h] [ebp-34h]
unsigned int v37; // [esp-14h] [ebp-34h]
char *v38; // [esp+4h] [ebp-1Ch]
int v39; // [esp+8h] [ebp-18h]
int v40; // [esp+Ch] [ebp-14h]
char *v41; // [esp+Ch] [ebp-14h]
_DWORD *v42; // [esp+10h] [ebp-10h]
int v43; // [esp+14h] [ebp-Ch]
int v44; // [esp+18h] [ebp-8h]
int v45; // [esp+1Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x101c78c6*/
v2 = (unsigned __int8)a1; /*0x101c78c9*/
v40 = HIBYTE(a1); /*0x101c78d2*/
if ( (unsigned __int8)a1 < 4u && HIBYTE(a1) < 9u && (HIBYTE(a1) != 3 || (_BYTE)a1 == 0) ) /*0x101c78ec*/
{
v3 = (unsigned __int8)byte_105CA0E8[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x101c78f3*/
v45 = v3; /*0x101c7901*/
if ( v3 == 255 ) /*0x101c7905*/
return -2; /*0x101c7911*/
v5 = *((_DWORD *)dword_10A4C4E4 + 35 * v3); /*0x101c7921*/
v6 = (char *)dword_10A4C4E4 + 140 * v3; /*0x101c7924*/
v38 = v6; /*0x101c7929*/
if ( v5 != 3 && v5 != 4 ) /*0x101c7932*/
return -1; /*0x101c793d*/
v7 = v6 + 54; /*0x101c7942*/
for ( i = 4; i != 0; --i ) /*0x101c7944*/
{
v9 = *v7; /*0x101c7952*/
if ( *v7 != 0 ) /*0x101c7956*/
{
*(_DWORD *)dword_10A1B330 &= ~(256 << (v9 & 3)); /*0x101c796f*/
sub_101FB740(a1: 1, a2: 165, a3: v9 & 3, a4: 0); /*0x101c7978*/
v6 = v38; /*0x101c797d*/
v1 = v40; /*0x101c7981*/
}
++v7; /*0x101c7988*/
}
v10 = -1; /*0x101c798c*/
switch ( v1 ) /*0x101c7998*/
{
case 0: /*0x101c7998*/
sub_101CC7D0(a1: 11, a2: 0); /*0x101c79a3*/
sub_101CDAD0(a1: 16, a2: 64); /*0x101c79ac*/
sub_10025EE0(a1: 12, a2: 64); /*0x101c79b5*/
sub_10025EE0(a1: 11, a2: 16); /*0x101c79be*/
v11 = (_DWORD *)dword_10A1B330; /*0x101c79c8*/
v12 = 552 * v3; /*0x101c79d0*/
v13 = (_DWORD *)(552 * v3 + dword_10A4C4E0 + 36); /*0x101c79d6*/
if ( *v13 != 0 ) /*0x101c79e2*/
{
for ( j = 0; j < 0x28; j += 20 ) /*0x101c79e4*/
{
v15 = *(unsigned __int8 *)(j + *v13 + 24); /*0x101c79f3*/
if ( v15 < 4 ) /*0x101c79fb*/
{
v16 = 0x10000 << v15; /*0x101c7a04*/
if ( ((0x10000 << v15) & *v11) != 0 ) /*0x101c7a08*/
{
sub_101FE030(a1: *(unsigned __int8 *)(j + *v13 + 24)); /*0x101c7a0b*/
v17 = dword_10A1B330; /*0x101c7a10*/
*(_DWORD *)dword_10A1B330 &= ~v16; /*0x101c7a1d*/
*(_DWORD *)(v17 + 4) |= v16; /*0x101c7a27*/
sub_101CE260(); /*0x101c7a2a*/
v11 = (_DWORD *)dword_10A1B330; /*0x101c7a2f*/
}
}
}
}
v18 = byte_10A4C6A5[v12]; /*0x101c7a3d*/
if ( v18 != 0xFF ) /*0x101c7a45*/
{
if ( *((_DWORD *)dword_10A4C4E4 + 630) == 4 ) /*0x101c7a54*/
{
(*(&funcs_101BD886 + 5 * v18))(a1: 1, a2: 0, a3: 0); /*0x101c7a62*/
v11 = (_DWORD *)dword_10A1B330; /*0x101c7a69*/
}
if ( (*v11 & 0x1000) != 0 ) /*0x101c7a77*/
{
*v11 &= ~0x1000u; /*0x101c7a7e*/
v11[1] |= 0x1000u; /*0x101c7a80*/
sub_101CE260(); /*0x101c7a87*/
}
result = sub_101CC8D0(a1: &unk_105CA860, a2: 2); /*0x101c7a93*/
if ( result < 0 ) /*0x101c7a9d*/
return result; /*0x101c7a9d*/
}
if ( v38[44] == 5 ) /*0x101c7aa7*/
v19 = sub_101CC8D0(a1: &unk_105CA450, a2: 512); /*0x101c7aae*/
else
v19 = sub_101CC8D0(a1: &unk_105CA450, a2: 256); /*0x101c7aba*/
v10 = v19; /*0x101c7abf*/
if ( v19 < 0 ) /*0x101c7ac6*/
return v10; /*0x101c7ac6*/
if ( *(_DWORD *)v38 != 4 ) /*0x101c7acf*/
goto LABEL_94; /*0x101c7acf*/
if ( v38[54] == 0 && v38[55] == 0 && v38[56] == 0 ) /*0x101c7af0*/
{
v20 = v38[57] == 0; /*0x101c7af9*/
goto LABEL_92; /*0x101c7afb*/
}
goto LABEL_93; /*0x101c7af0*/
case 1: /*0x101c7998*/
if ( v6[41] < 0 ) /*0x101c7b05*/
return -1; /*0x101c7b07*/
sub_101CDAD0(a1: 32, a2: 0); /*0x101c7b18*/
v21 = 0; /*0x101c7b20*/
v39 = 0; /*0x101c7b22*/
v41 = (char *)&unk_105CA868; /*0x101c7b26*/
break; /*0x101c7b26*/
case 2: /*0x101c7998*/
case 6: /*0x101c7998*/
v33 = *(_DWORD *)(dword_10A4C4E0 + 552 * v3 + 36); /*0x101c7d6b*/
if ( v33 == 0 ) /*0x101c7d70*/
return v10; /*0x101c7d70*/
v34 = *(unsigned __int8 *)(v33 + 24); /*0x101c7d76*/
if ( v34 >= 4 ) /*0x101c7d7d*/
return v10; /*0x101c7d7d*/
*(_DWORD *)dword_10A1B330 &= ~(16 << v34); /*0x101c7d98*/
v10 = sub_101FEC70(a1: v34); /*0x101c7d9f*/
if ( v10 < 0 ) /*0x101c7da6*/
return v10; /*0x101c7da6*/
if ( *(_DWORD *)v38 == 4 ) /*0x101c7db3*/
{
sub_101CE260(); /*0x101c7db9*/
sub_101CDAD0(a1: 1 << v34, a2: 0); /*0x101c7dc9*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v34)); /*0x101c7dd1*/
}
goto LABEL_94; /*0x101c7dd9*/
case 3: /*0x101c7998*/
if ( (*(_DWORD *)dword_10A1B330 & 0x1000) != 0 ) /*0x101c7de9*/
{
*(_DWORD *)dword_10A1B330 &= ~0x1000u; /*0x101c7df0*/
sub_101CE260(); /*0x101c7df2*/
}
(*(&funcs_101BD886 + 5 * *(unsigned __int8 *)(dword_10A4C4E0 + 552 * v3 + 29)))(a1: 1, a2: 0, a3: 0); /*0x101c7e11*/
v10 = sub_101CC8D0(a1: &unk_105CA860, a2: 2); /*0x101c7e27*/
goto LABEL_94; /*0x101c7e29*/
case 4: /*0x101c7998*/
if ( v2 != 0 ) /*0x101c7e30*/
{
v37 = sub_101CC850(a1: 230) & 0xFFFFFFFE; /*0x101c7e50*/
sub_101CC7D0(a1: 230, a2: v37); /*0x101c7e56*/
}
else
{
v36 = sub_101CC850(a1: 92) & 0xFFFFFF7F; /*0x101c7e3e*/
sub_101CC7D0(a1: 92, a2: v36); /*0x101c7e41*/
}
v10 = 0; /*0x101c7e64*/
if ( *(_DWORD *)v38 != 4 || v38[54] == 0 ) /*0x101c7e77*/
goto LABEL_95; /*0x101c7e77*/
sub_101CE260(); /*0x101c7e7d*/
*(_DWORD *)v38 = 3; /*0x101c7e8b*/
return 0; /*0x101c7e95*/
case 5: /*0x101c7998*/
sub_101CC7D0(a1: 85, a2: 0); /*0x101c7e9a*/
*(_DWORD *)v38 = 3; /*0x101c7ead*/
return 0; /*0x101c7eb7*/
case 7: /*0x101c7998*/
v35 = sub_101CC850(a1: 241); /*0x101c7ebd*/
sub_101CC7D0(a1: 241, a2: v35 & 0xFFFFFFFE); /*0x101c7ecb*/
sub_10025EE0(a1: 12, a2: 32); /*0x101c7ed4*/
if ( (*(_DWORD *)dword_10A1B330 & 0x100000) != 0 ) /*0x101c7ee9*/
{
*(_DWORD *)dword_10A1B330 &= ~0x100000u; /*0x101c7ef0*/
sub_101CE260(); /*0x101c7ef2*/
}
sub_101CDAD0(a1: 0, a2: 32); /*0x101c7efb*/
goto LABEL_88; /*0x101c7efb*/
case 8: /*0x101c7998*/
v10 = sub_102015A0(a1: v6); /*0x101c7f1e*/
if ( v10 < 0 ) /*0x101c7f22*/
return v10; /*0x101c7f22*/
if ( *(_DWORD *)v38 == 4 ) /*0x101c7f2b*/
{
v20 = v38[54] == 0; /*0x101c7f33*/
LABEL_92:
if ( !v20 ) /*0x101c7f35*/
LABEL_93:
sub_101CE260(); /*0x101c7f37*/
}
LABEL_94:
if ( v10 == 0 ) /*0x101c7f3e*/
LABEL_95:
*(_DWORD *)v38 = 3; /*0x101c7f40*/
return v10; /*0x101c7f53*/
default:
LABEL_88:
*(_DWORD *)v38 = 3; /*0x101c7f03*/
return 0; /*0x101c7f18*/
}
while ( 1 ) /*0x101c7b3c*/
{
v22 = 1 << v21; /*0x101c7b3c*/
if ( ((unsigned __int8)v38[41] & (unsigned __int8)(1 << v21)) != 0 ) /*0x101c7b40*/
break; /*0x101c7b40*/
LABEL_67:
v21 = v39 + 1; /*0x101c7d1f*/
v32 = (unsigned int)++v39 < 4; /*0x101c7d2b*/
v41 += 64; /*0x101c7d32*/
if ( !v32 ) /*0x101c7d36*/
{
if ( *(_DWORD *)dword_10A1B330 != 0 ) /*0x101c7d44*/
sub_101CDA30(a1: 32, a2: 0); /*0x101c7d4e*/
goto LABEL_94; /*0x101c7d56*/
}
}
v23 = (unsigned __int8)byte_105CA0EC[v21]; /*0x101c7b46*/
v24 = (_DWORD *)dword_10A1B330; /*0x101c7b53*/
v25 = 140 * v23; /*0x101c7b5b*/
*((_DWORD *)dword_10A4C4E4 + 35 * v23) = 3; /*0x101c7b61*/
v43 = v23; /*0x101c7b6c*/
if ( (*v24 & v22) != 0 ) /*0x101c7b70*/
{
*v24 &= ~v22; /*0x101c7b76*/
sub_101CE260(); /*0x101c7b78*/
v24 = (_DWORD *)dword_10A1B330; /*0x101c7b7d*/
}
v44 = 552 * v23; /*0x101c7b8e*/
v42 = (_DWORD *)(552 * v23 + dword_10A4C4E0 + 36); /*0x101c7b99*/
if ( *v42 != 0 ) /*0x101c7b9d*/
{
for ( k = 0; k < 0x28; k += 20 ) /*0x101c7ba3*/
{
v27 = *(unsigned __int8 *)(*v42 + k + 24); /*0x101c7bab*/
if ( v27 < 4 && *(unsigned __int8 *)(k + *v42 + 16) == v43 ) /*0x101c7bbf*/
{
result = sub_101CC8D0(a1: (char *)&unk_105CA850 + 4 * v27, a2: 4); /*0x101c7bcb*/
if ( result < 0 ) /*0x101c7bd5*/
return result; /*0x101c7bd5*/
sub_101CDAD0(a1: 1 << v27, a2: 0); /*0x101c7be6*/
sub_10025EE0(a1: 11, a2: (unsigned __int8)(1 << v27)); /*0x101c7bee*/
v24 = (_DWORD *)dword_10A1B330; /*0x101c7bf3*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v27)) != 0 ) /*0x101c7c09*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v27); /*0x101c7c0f*/
sub_101CE260(); /*0x101c7c11*/
v24 = (_DWORD *)dword_10A1B330; /*0x101c7c16*/
}
}
}
}
if ( byte_10A4C6A5[v44] == -1 ) /*0x101c7c2f*/
{
LABEL_60:
if ( *(_DWORD *)((char *)dword_10A4C4E4 + v25 + 4) == 6 ) /*0x101c7cba*/
{
v10 = sub_101CC8D0(a1: v41, a2: 64); /*0x101c7ccb*/
}
else
{
v30 = 0; /*0x101c7cd3*/
for ( m = 0; m < 0x10; ++m ) /*0x101c7cd5*/
v30 += sub_101F6550(a1: v39, a2: -1, a3: m, a4: v30 + *(_DWORD *)((char *)dword_10A4C4E4 + v25 + 96)); /*0x101c7cf9*/
if ( v30 != 0 ) /*0x101c7d03*/
v10 = sub_101CC8D0(a1: *(_DWORD *)((char *)dword_10A4C4E4 + v25 + 96), a2: v30); /*0x101c7d19*/
else
v10 = 0; /*0x101c7d1d*/
}
goto LABEL_67; /*0x101c7ccd*/
}
v28 = (int *)((char *)dword_10A4C4E4 + 2520); /*0x101c7c39*/
if ( (*v24 & 0x1000) != 0 ) /*0x101c7c42*/
{
*v24 &= ~0x1000u; /*0x101c7c49*/
sub_101CE260(); /*0x101c7c4b*/
}
v29 = *v28; /*0x101c7c50*/
if ( *v28 >= 2 ) /*0x101c7c55*/
{
if ( v29 > 3 ) /*0x101c7c5a*/
{
if ( v29 != 4 ) /*0x101c7c5f*/
goto LABEL_59; /*0x101c7c5f*/
(*(&funcs_101BD886 + 5 * (unsigned __int8)byte_10A4C6A5[552 * v45]))(a1: 1, a2: 0, a3: 0); /*0x101c7c7b*/
}
sub_101E1260(a1: &unk_10A4C578); /*0x101c7c8a*/
*v28 = 0; /*0x101c7c93*/
}
LABEL_59:
result = sub_101CC8D0(a1: &unk_105CA860, a2: 2); /*0x101c7c99*/
if ( result < 0 ) /*0x101c7caa*/
return result; /*0x101c7caa*/
goto LABEL_60; /*0x101c7caa*/
}
return -2; /*0x101c790d*/
}
