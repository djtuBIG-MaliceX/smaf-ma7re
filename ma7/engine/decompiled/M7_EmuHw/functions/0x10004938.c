// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_GenerateEx
// address: 0x10004938
// end: 0x100050ad
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl Hw_GenerateEx(_DWORD *a1, unsigned int a2, int a3)
{
_DWORD *result; // eax
int v4; // esi
int v5; // ebp
int v6; // ebx
int v7; // ecx
int v8; // edx
int v9; // edi
unsigned int v10; // ebp
unsigned int v11; // ebx
unsigned int v12; // eax
__int16 v13; // si
unsigned int j; // eax
unsigned int i; // eax
char v16; // al
int v17; // esi
char v18; // al
int v19; // eax
int v20; // edx
unsigned int v21; // edi
int v22; // ebp
int v23; // ebp
int v24; // edi
int v25; // esi
unsigned int m; // eax
unsigned int k; // esi
int v28; // eax
int v29; // edx
unsigned int v30; // ebx
int v31; // edx
int v32; // ebx
_DWORD *v33; // [esp+4h] [ebp-40h]
int v34; // [esp+8h] [ebp-3Ch]
int v35; // [esp+Ch] [ebp-38h]
unsigned int v36; // [esp+10h] [ebp-34h]
int v37; // [esp+14h] [ebp-30h]
int v38; // [esp+18h] [ebp-2Ch]
int v39; // [esp+1Ch] [ebp-28h]
int v40; // [esp+24h] [ebp-20h]
int v41; // [esp+28h] [ebp-1Ch]
int v42; // [esp+2Ch] [ebp-18h]
int v43; // [esp+30h] [ebp-14h]

result = (_DWORD *)a2; /*0x1000493f*/
if ( (unsigned __int8)byte_101FE040 != 255 ) /*0x10004954*/
{
if ( a2 != 0 ) /*0x1000495c*/
{
result = a1; /*0x10004984*/
if ( a1 == nullptr ) /*0x1000498a*/
return result; /*0x1000498a*/
result = a1; /*0x10004990*/
v4 = *a1; /*0x10004994*/
if ( *a1 == 0 ) /*0x10004998*/
return result; /*0x10004998*/
result = a1; /*0x1000499e*/
v5 = a1[1]; /*0x100049a2*/
if ( v5 == 0 ) /*0x100049a7*/
return result; /*0x100049a7*/
if ( a3 != 0 ) /*0x100049b3*/
{
result = a1; /*0x100049b5*/
v6 = a1[2]; /*0x100049b9*/
if ( v6 == 0 ) /*0x100049be*/
return result; /*0x100049be*/
result = a1; /*0x100049c4*/
v7 = a1[3]; /*0x100049c8*/
if ( v7 == 0 ) /*0x100049cd*/
return result; /*0x100049cd*/
result = a1; /*0x100049d3*/
v8 = a1[4]; /*0x100049d7*/
if ( v8 == 0 ) /*0x100049dc*/
return result; /*0x100049dc*/
result = (_DWORD *)a1[5]; /*0x100049e6*/
if ( result == nullptr ) /*0x100049eb*/
return result; /*0x100049eb*/
v43 = a1[6]; /*0x100049f8*/
if ( v43 == 0 ) /*0x100049fe*/
return result; /*0x100049fe*/
v42 = a1[7]; /*0x10004a0b*/
if ( v42 == 0 ) /*0x10004a11*/
return result; /*0x10004a11*/
}
else
{
v6 = a1[2]; /*0x10004a1d*/
v7 = a1[3]; /*0x10004a20*/
v8 = a1[4]; /*0x10004a23*/
v43 = a1[6]; /*0x10004a33*/
v42 = a1[7]; /*0x10004a37*/
result = (_DWORD *)a1[5]; /*0x10004a3b*/
}
v9 = 0; /*0x10004a3f*/
}
else
{
v4 = 0; /*0x1000495e*/
v5 = 0; /*0x10004960*/
v6 = 0; /*0x10004962*/
v7 = 0; /*0x10004964*/
v8 = 0; /*0x10004966*/
result = nullptr; /*0x10004968*/
v43 = 0; /*0x1000496c*/
v42 = 0; /*0x10004972*/
v9 = 1; /*0x10004976*/
}
v33 = result; /*0x10004a45*/
result = (_DWORD *)v9; /*0x10004a49*/
v34 = v8; /*0x10004a4b*/
v37 = 0; /*0x10004a51*/
v35 = v7; /*0x10004a55*/
v39 = v6; /*0x10004a59*/
v41 = v5; /*0x10004a5d*/
v10 = a2; /*0x10004a61*/
v38 = 0; /*0x10004a67*/
v40 = v4; /*0x10004a6b*/
while ( v10 != 0 || result != nullptr ) /*0x10005097*/
{
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10004a7c*/
v11 = dword_102214EC; /*0x10004a82*/
if ( v10 < dword_102214EC ) /*0x10004a8a*/
v11 = v10; /*0x10004a8c*/
qword_102214B0 += v11; /*0x10004aa0*/
qword_102214B8 = 1000 * qword_102214B0 / (unsigned int)dword_101FE044; /*0x10004ac8*/
word_102214F0 |= (32 /*0x10004aec*/
* (unsigned __int8)sub_100095AC(
a1: 1000 * qword_102214B0 / (unsigned int)dword_101FE044,
a2: (unsigned __int64)(1000 * qword_102214B0 / (unsigned int)dword_101FE044) >> 32))
& 0x60;
v12 = sub_100080F4(a1: qword_102214B8, a2: HIDWORD(qword_102214B8)); /*0x10004af3*/
v13 = v12; /*0x10004afb*/
word_102214F0 |= (v12 >> 1) & 0x80 | ((_WORD)v12 << 14) & 0x4000; /*0x10004b1d*/
if ( (v12 & 2) == 2 ) /*0x10004b2c*/
byte_102214F4 |= sub_10008934(a1: 61440); /*0x10004b39*/
if ( (v13 & 0x200) == 0x200 ) /*0x10004b4b*/
byte_102214F4 |= sub_10008934(a1: 61441); /*0x10004b58*/
if ( a3 != 0 ) /*0x10004b64*/
{
if ( v11 != 0 ) /*0x10004c0b*/
{
for ( i = 0; i < v11; ++i ) /*0x10004c29*/
{
*(_DWORD *)(v40 + 4 * i) = 0; /*0x10004c31*/
*(_DWORD *)(v41 + 4 * i) = 0; /*0x10004c38*/
*(_DWORD *)(v39 + 4 * i) = 0; /*0x10004c3f*/
*(_DWORD *)(v35 + 4 * i) = 0; /*0x10004c46*/
*(_DWORD *)(v34 + 4 * i) = 0; /*0x10004c49*/
v33[i] = 0; /*0x10004c4d*/
*(_DWORD *)(v43 + 4 * i) = 0; /*0x10004c50*/
*(_DWORD *)(v42 + 4 * i) = 0; /*0x10004c53*/
*((_DWORD *)lpMem + i) = 0; /*0x10004c5c*/
*((_DWORD *)dword_10221540 + i) = 0; /*0x10004c65*/
*((_DWORD *)dword_10221544 + i) = 0; /*0x10004c6e*/
*((_DWORD *)dword_10221548 + i) = 0; /*0x10004c77*/
*((_DWORD *)dword_1022154C + i) = 0; /*0x10004c80*/
*((_DWORD *)dword_10221550 + i) = 0; /*0x10004c89*/
*((_DWORD *)dword_10221554 + i) = 0; /*0x10004c92*/
*((_DWORD *)dword_10221558 + i) = 0; /*0x10004c9b*/
*((_DWORD *)dword_1022155C + i) = 0; /*0x10004ca4*/
*((_DWORD *)dword_10221560 + i) = 0; /*0x10004cad*/
*((_DWORD *)dword_10221564 + i) = 0; /*0x10004cb6*/
*((_DWORD *)dword_10221568 + i) = 0; /*0x10004cbf*/
*((_DWORD *)dword_1022156C + i) = 0; /*0x10004cc8*/
}
}
}
else if ( v11 != 0 ) /*0x10004b6c*/
{
for ( j = 0; j < v11; ++j ) /*0x10004b7a*/
{
*(_DWORD *)(v40 + 4 * j) = 0; /*0x10004b7e*/
*(_DWORD *)(v41 + 4 * j) = 0; /*0x10004b81*/
*((_DWORD *)lpMem + j) = 0; /*0x10004b8a*/
*((_DWORD *)dword_10221540 + j) = 0; /*0x10004b93*/
*((_DWORD *)dword_10221544 + j) = 0; /*0x10004b9c*/
*((_DWORD *)dword_10221548 + j) = 0; /*0x10004ba5*/
*((_DWORD *)dword_1022154C + j) = 0; /*0x10004bae*/
*((_DWORD *)dword_10221550 + j) = 0; /*0x10004bb7*/
*((_DWORD *)dword_10221554 + j) = 0; /*0x10004bc0*/
*((_DWORD *)dword_10221558 + j) = 0; /*0x10004bc9*/
*((_DWORD *)dword_1022155C + j) = 0; /*0x10004bd2*/
*((_DWORD *)dword_10221560 + j) = 0; /*0x10004bdb*/
*((_DWORD *)dword_10221564 + j) = 0; /*0x10004be4*/
*((_DWORD *)dword_10221568 + j) = 0; /*0x10004bed*/
*((_DWORD *)dword_1022156C + j) = 0; /*0x10004bf6*/
}
}
sub_100026AC(a1: v11, a2: (int)&lpMem); /*0x10004ce6*/
sub_1003998C(a1: v11, a2: &lpMem); /*0x10004cf1*/
word_102214F0 |= sub_10008A4C(a1: v11, a2: &lpMem) & 0xF; /*0x10004d0a*/
sub_10002E90(a1: v11, a2: (int)&lpMem); /*0x10004d11*/
sub_10001768(a1: v11, a2: (int)&lpMem); /*0x10004d1c*/
sub_100023C8(a1: v11, a2: (int)&lpMem); /*0x10004d27*/
v16 = sub_100327B4(a1: 0, a2: 24); /*0x10004d30*/
v17 = *(int *)((char *)&dword_100456E0 + (v16 & 0x7C)) << (v16 & 3); /*0x10004d4a*/
v18 = sub_100327B4(a1: 0, a2: 25); /*0x10004d4c*/
sub_100022D0(a1: v17, a2: *(int *)((char *)&dword_100456E0 + (v18 & 0x7C)) << (v18 & 3)); /*0x10004d66*/
sub_10001D04(a1: v11, a2: (int)&lpMem, a3); /*0x10004d79*/
if ( v11 != 0 ) /*0x10004d83*/
{
v19 = v38; /*0x10004d91*/
v20 = v37; /*0x10004d95*/
v21 = 0; /*0x10004d99*/
v36 = v10; /*0x10004d9b*/
do /*0x10004dc8*/
{
v22 = *((_DWORD *)lpMem + v21); /*0x10004d9f*/
if ( v22 < 0 ) /*0x10004da4*/
v22 = -v22 - 1; /*0x10004da8*/
if ( v20 < v22 ) /*0x10004dad*/
v20 = v22; /*0x10004daf*/
v23 = *((_DWORD *)dword_10221540 + v21); /*0x10004db1*/
if ( v23 < 0 ) /*0x10004db6*/
v23 = -v23 - 1; /*0x10004dba*/
if ( v19 < v23 ) /*0x10004dbf*/
v19 = v23; /*0x10004dc1*/
++v21; /*0x10004dc3*/
}
while ( v21 < v11 ); /*0x10004dc8*/
v10 = v36; /*0x10004dca*/
v38 = v19; /*0x10004dce*/
v37 = v20; /*0x10004dd2*/
}
v24 = (unsigned __int8)(v37 >> 7); /*0x10004de8*/
v25 = (unsigned __int8)(v38 >> 7); /*0x10004df1*/
if ( (unsigned __int8)sub_100327B4(a1: 0, a2: 252) < v24 ) /*0x10004e04*/
sub_10032794(a1: 0, a2: 252, a3: v24); /*0x10004e0e*/
if ( (unsigned __int8)sub_100327B4(a1: 0, a2: 253) < v25 ) /*0x10004e2a*/
sub_10032794(a1: 0, a2: 253, a3: v25); /*0x10004e34*/
if ( a3 != 0 ) /*0x10004e42*/
{
if ( v11 != 0 ) /*0x10004e87*/
{
for ( k = 0; k < v11; ++k ) /*0x10004ea5*/
{
*(_DWORD *)(v40 + 4 * k) = *((_DWORD *)lpMem + k); /*0x10004eb5*/
*(_DWORD *)(v41 + 4 * k) = *((_DWORD *)dword_10221540 + k); /*0x10004ec7*/
*(_DWORD *)(v39 + 4 * k) = *((_DWORD *)dword_10221550 + k); /*0x10004ed8*/
*(_DWORD *)(v35 + 4 * k) = *((_DWORD *)dword_10221554 + k); /*0x10004ee5*/
*(_DWORD *)(v34 + 4 * k) = *((_DWORD *)dword_10221558 + k); /*0x10004ef2*/
v33[k] = *((_DWORD *)dword_1022155C + k); /*0x10004eff*/
*(_DWORD *)(v43 + 4 * k) = *((_DWORD *)dword_10221568 + k); /*0x10004f0c*/
*(_DWORD *)(v42 + 4 * k) = *((_DWORD *)dword_1022156C + k); /*0x10004f1d*/
}
}
v40 += 4 * v11; /*0x10004f3a*/
v10 -= v11; /*0x10004f3e*/
v41 += 4 * v11; /*0x10004f40*/
v39 += 4 * v11; /*0x10004f44*/
v35 += 4 * v11; /*0x10004f48*/
v34 += 4 * v11; /*0x10004f4c*/
v33 += v11; /*0x10004f50*/
v43 += 4 * v11; /*0x10004f54*/
v42 += 4 * v11; /*0x10004f58*/
}
else
{
if ( v11 != 0 ) /*0x10004e46*/
{
for ( m = 0; m < v11; ++m ) /*0x10004e50*/
{
*(_DWORD *)(v40 + 4 * m) = *((_DWORD *)lpMem + m); /*0x10004e5b*/
*(_DWORD *)(v41 + 4 * m) = *((_DWORD *)dword_10221540 + m); /*0x10004e67*/
}
}
v40 += 4 * v11; /*0x10004e76*/
v10 -= v11; /*0x10004e7a*/
v41 += 4 * v11; /*0x10004e7c*/
}
v28 = dword_102214FC; /*0x10004f5c*/
v29 = dword_102214F8 + v11; /*0x10004f63*/
if ( dword_102214F8 + v11 < dword_102214FC ) /*0x10004f6b*/
{
dword_102214F8 += v11; /*0x1000508a*/
}
else
{
do /*0x10004fac*/
{
dword_102214DC = 1 - dword_102214DC; /*0x10004f7c*/
dword_102214F8 = v29 - v28; /*0x10004f89*/
if ( ((sub_1000468C(a1: 0x88u) >> 7) & 1) != 0 ) /*0x10004f99*/
{
if ( (((int)(unsigned __int8)sub_1000468C(a1: 0x88u) >> byte_102214E4) & 1) != 0 ) /*0x1000506e*/
byte_102214E4 = 0; /*0x10005070*/
else
++byte_102214E4; /*0x1000507f*/
}
v29 = dword_102214F8; /*0x10004f9f*/
v28 = dword_102214FC; /*0x10004fa5*/
}
while ( dword_102214F8 >= (unsigned int)dword_102214FC ); /*0x10004fac*/
}
v30 = dword_102214E8 + v11; /*0x10004fae*/
if ( v30 < dword_10221500 ) /*0x10004fbb*/
{
dword_102214E8 = v30; /*0x1000504e*/
}
else
{
v31 = dword_102214E0; /*0x10004fc1*/
do /*0x10004fd0*/
{
v31 = 1 - v31; /*0x10004fc9*/
v30 -= dword_10221500; /*0x10004fcc*/
}
while ( v30 >= dword_10221500 ); /*0x10004fd0*/
dword_102214E0 = v31; /*0x10004fd2*/
dword_102214E8 = v30; /*0x10004fd8*/
}
if ( byte_102214F4 < 0 ) /*0x10004fea*/
{
sub_10004904(); /*0x10004fec*/
v32 = (unsigned __int16)(word_101FE048 & word_10221504 & word_102214F0); /*0x1000500f*/
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10005012*/
if ( v32 != 0 ) /*0x1000501a*/
{
if ( dword_102214D8 != nullptr ) /*0x10005023*/
dword_102214D8(); /*0x10005025*/
result = nullptr; /*0x10005027*/
}
else
{
result = nullptr; /*0x10005035*/
}
}
else
{
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10005041*/
result = nullptr; /*0x10005047*/
}
}
}
return result; /*0x1000509d*/
}
