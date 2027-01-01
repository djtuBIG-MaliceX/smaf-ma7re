// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D74B0
// address: 0x101d74b0
// end: 0x101d7cc7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D74B0(_BYTE *a1)
{
int v1; // edx
int v3; // ebp
int v4; // edi
unsigned __int8 v5; // bl
unsigned __int16 v6; // bp
unsigned int v7; // edi
signed int v8; // eax
unsigned int i; // eax
unsigned int j; // eax
int v11; // eax
int v12; // ecx
int v13; // edx
int v14; // eax
int v15; // eax
unsigned int v16; // ebx
char v17; // dl
__int16 v18; // ax
_BYTE *v19; // ebp
int v20; // ecx
__int16 v21; // dx
int v22; // eax
int v23; // esi
int v24; // eax
int v25; // eax
unsigned __int16 v26; // ax
int v27; // ecx
int v28; // edx
unsigned int v29; // eax
_BYTE *v30; // esi
int v31; // eax
_BYTE *v32; // ecx
int v33; // ebp
int v34; // edx
int v35; // ebp
int v36; // ebx
int v37; // ecx
int v38; // eax
int v39; // eax
int v40; // eax
int v41; // ebx
__int16 v42; // ax
unsigned __int16 v43; // ax
int v44; // ecx
char v45; // al
bool v46; // cf
unsigned int v47; // [esp+8h] [ebp-28h] BYREF
int v48; // [esp+Ch] [ebp-24h] BYREF
int v49; // [esp+10h] [ebp-20h]
unsigned int v50; // [esp+14h] [ebp-1Ch]
int v51; // [esp+18h] [ebp-18h]
int v52; // [esp+1Ch] [ebp-14h]
int v53; // [esp+20h] [ebp-10h]
int v54; // [esp+24h] [ebp-Ch]
int v55; // [esp+28h] [ebp-8h]
int v56; // [esp+2Ch] [ebp-4h]

v1 = 1; /*0x101d74bd*/
v53 = 0; /*0x101d74c7*/
v48 = 0; /*0x101d74cb*/
v47 = 0; /*0x101d74cf*/
v55 = 1; /*0x101d74d3*/
v51 = 0; /*0x101d74d7*/
if ( dword_1078C0F4 == 1 ) /*0x101d74db*/
goto LABEL_5; /*0x101d74db*/
if ( byte_1078CB39 == 1 && dword_1078C0FC >= (unsigned int)dword_1078C110 ) /*0x101d74f0*/
{
sub_101D6D90(); /*0x101d74f2*/
LABEL_5:
*a1 = 0; /*0x101d74f7*/
return v1; /*0x101d7501*/
}
if ( dword_1078C0FC < (unsigned int)dword_1078C114 ) /*0x101d750a*/
{
*a1 = 0; /*0x101d750c*/
++dword_1078C0FC; /*0x101d7516*/
return 1; /*0x101d7521*/
}
v50 = dword_1078C0FC - dword_1078C114; /*0x101d752e*/
if ( (dword_1078CB3C >= 6 && dword_1078C100 >= (unsigned int)(dword_1078CB3C - 2) /*0x101d755a*/
|| dword_1078CB3C == 5 && (unsigned int)dword_1078C100 >= 4)
&& byte_1078CB40 == 2
&& dword_1078CB44[0] != 0 )
{
v3 = dword_1078CB48; /*0x101d7563*/
if ( dword_1078CB48 != 0 ) /*0x101d7565*/
{
v4 = *(_DWORD *)dword_1078CC34; /*0x101d756d*/
v56 = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB48) & 0x7F) << 7) /*0x101d7585*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB48 + 1) & 0x7F);
if ( v56 == 0 ) /*0x101d7589*/
v3 = dword_1078CB48 /*0x101d75a7*/
+ 26 * ((*(_BYTE *)(v4 + dword_1078CB48 + 5) & 0x7F) + ((*(_BYTE *)(v4 + dword_1078CB48 + 4) & 0x7F) << 7));
v51 = v4 + v3 + 10; /*0x101d75ad*/
}
}
v5 = dword_1078C11B[0]; /*0x101d75b9*/
if ( dword_1078CC44 == 0 ) /*0x101d75bf*/
{
v7 = dword_1078C104; /*0x101d767b*/
goto LABEL_36; /*0x101d767b*/
}
v6 = word_1078CC3A; /*0x101d75c8*/
if ( dword_1078CB3C == 1 ) /*0x101d75cf*/
{
v7 = (unsigned __int16)word_1078CC3A - 1; /*0x101d75d4*/
}
else
{
v7 = dword_1078C104; /*0x101d75d7*/
if ( dword_1078C104 == 0 ) /*0x101d75df*/
goto LABEL_26; /*0x101d75df*/
if ( dword_1078CB3C >= (unsigned __int16)word_1078CC3A ) /*0x101d75eb*/
goto LABEL_26; /*0x101d75eb*/
v8 = sub_101D64C0(a1: dword_1078CB3C - dword_1078C100, a2: (unsigned __int16)word_1078CC3A - dword_1078C104) /*0x101d75fc*/
- dword_1078C108;
if ( v8 <= 0 ) /*0x101d7604*/
goto LABEL_26; /*0x101d7604*/
v7 += v8; /*0x101d7606*/
}
dword_1078C104 = v7; /*0x101d7608*/
LABEL_26:
if ( v7 >= v6 ) /*0x101d7613*/
{
v7 = v6 - 1; /*0x101d7615*/
dword_1078C104 = v7; /*0x101d7618*/
v55 = 0; /*0x101d761e*/
}
for ( i = (unsigned __int8)byte_1078CBD0 + 1; i < (unsigned __int8)byte_1078C524; byte_1078CBD0 = i++ ) /*0x101d7637*/
{
if ( v50 < dword_1078C528[2 * i] ) /*0x101d7647*/
break; /*0x101d7647*/
}
for ( j = (unsigned __int8)byte_1078CBD1 + 1; j < v5; byte_1078CBD1 = j++ ) /*0x101d7660*/
{
if ( v50 < *(int *)((char *)&dword_1078C11B[2 * j] + 1) ) /*0x101d766d*/
break; /*0x101d766d*/
}
LABEL_36:
if ( dword_1078C0F4 == 0 || dword_1078C0F4 == 2 ) /*0x101d768d*/
{
*a1 = byte_1078CC6C[0]; /*0x101d7696*/
a1[1] = byte_1078CC6D | 0x20; /*0x101d76a2*/
a1[2] = byte_1078CC6E; /*0x101d76ac*/
a1[3] = byte_1078CC6F | 0x20; /*0x101d76b9*/
a1[4] = byte_1078CC70; /*0x101d76c3*/
a1[5] = byte_1078CC71 | 0x20; /*0x101d76d0*/
a1[6] = byte_1078CC72; /*0x101d76da*/
v11 = (unsigned __int8)byte_1078CC73 | 0x20; /*0x101d76e4*/
a1[7] = v11; /*0x101d76e7*/
v5 = dword_1078C11B[0]; /*0x101d76ea*/
v7 = dword_1078C104; /*0x101d76f0*/
v48 = v11; /*0x101d76f6*/
v53 = 8; /*0x101d76fa*/
}
v12 = dword_1078CC44; /*0x101d7702*/
v49 = 0; /*0x101d770a*/
if ( dword_1078CC44 == 0 || byte_1078C11A == 127 ) /*0x101d771f*/
{
v49 = -128; /*0x101d77b6*/
}
else if ( byte_1078CC79 == 0 && v5 != 0 ) /*0x101d7734*/
{
if ( (unsigned __int8)byte_1078CBD1 >= v5 - 1 /*0x101d775b*/
|| (v13 = *(int *)((char *)&dword_1078C11B[2 * (unsigned __int8)byte_1078CBD1] + 1),
dword_1078C124[2 * (unsigned __int8)byte_1078CBD1] - v13 <= 0) )
{
v14 = v49; /*0x101d777d*/
}
else
{
v14 = (int)((v50 - v13) /*0x101d7779*/
* (word_1078C128[4 * (unsigned __int8)byte_1078CBD1] - word_1078C120[4 * (unsigned __int8)byte_1078CBD1]))
/ (dword_1078C124[2 * (unsigned __int8)byte_1078CBD1] - v13);
}
v15 = word_1078C120[4 * (unsigned __int8)byte_1078CBD1] + v14; /*0x101d7789*/
if ( v15 <= 42 ) /*0x101d778e*/
{
if ( v15 < -128 ) /*0x101d779a*/
v15 = -128; /*0x101d779c*/
}
else
{
v15 = 42; /*0x101d7790*/
}
v12 = dword_1078CC44; /*0x101d77a8*/
v49 = v15 - (unsigned __int8)byte_1078C11A; /*0x101d77b0*/
}
v16 = 0; /*0x101d77c0*/
if ( v12 == 0 /*0x101d77ea*/
|| (v17 = *(_BYTE *)(v12 + 26 * v7),
v18 = *(_BYTE *)(v12 + 26 * v7 + 1) & 0x7F,
v52 = 1,
((v17 & 0x7F) << 7) + v18 != 0x3FFF) )
{
v52 = 0; /*0x101d77ec*/
}
v19 = (_BYTE *)(v51 + 3); /*0x101d7803*/
v54 = (int)&a1[v53 + 2]; /*0x101d7806*/
v56 = -3 - v51; /*0x101d780a*/
while ( 1 )
{
v20 = (int)&v19[26 * v7 + 2 + v56]; /*0x101d782c*/
if ( v49 <= -128 ) /*0x101d7830*/
goto LABEL_72; /*0x101d7830*/
v21 = word_1078CC5C[v16]; /*0x101d7836*/
if ( v21 == (__int16)0x8000 ) /*0x101d783e*/
goto LABEL_72; /*0x101d783e*/
v22 = *(unsigned __int8 *)(dword_1078CC44 + v20); /*0x101d7850*/
if ( v51 != 0 ) /*0x101d7854*/
{
if ( dword_1078C100 == dword_1078CB3C - 2 || dword_1078CB3C == 5 ) /*0x101d7864*/
v23 = (7 * v22 + (unsigned __int8)*(v19 - 1)) >> 3; /*0x101d787d*/
else
v23 = (3 * v22 + (unsigned __int8)*(v19 - 1)) >> 2; /*0x101d786f*/
v22 = v23; /*0x101d7880*/
}
if ( v22 == 127 ) /*0x101d7885*/
goto LABEL_73; /*0x101d7885*/
if ( v52 == 1 ) /*0x101d788c*/
v22 += 8; /*0x101d788e*/
v22 -= v49 + v21; /*0x101d789a*/
if ( byte_1078CCFD[v16] == 1 ) /*0x101d78a3*/
v22 += *((char *)*(&off_1078CD10 + v16) + dword_1078C10C); /*0x101d78b6*/
if ( v22 <= 127 ) /*0x101d78bb*/
{
LABEL_73:
if ( v22 < 0 ) /*0x101d78c6*/
LOBYTE(v22) = 0; /*0x101d78c8*/
}
else
{
LABEL_72:
LOBYTE(v22) = 127; /*0x101d78bd*/
}
*(_BYTE *)(v54 - 2) = v22; /*0x101d78ce*/
if ( dword_1078CC44 != 0 )
{
v24 = (unsigned __int16)(((*(_BYTE *)(dword_1078CC44 + v20 + 1) & 0x7F) << 7) /*0x101d78fa*/
+ (*(_BYTE *)(dword_1078CC44 + v20 + 2) & 0x7F));
if ( v51 != 0 && v52 == 0 ) /*0x101d7905*/
{
if ( dword_1078C100 == dword_1078CB3C - 2 || dword_1078CB3C == 5 ) /*0x101d791d*/
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 7 * v24) >> 3; /*0x101d7958*/
else
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 3 * v24) >> 2; /*0x101d7939*/
}
v25 = word_1078CC4C[v16] + v24; /*0x101d7963*/
if ( byte_1078CD05[v16] == 1 ) /*0x101d796c*/
v25 += *((__int16 *)*(&off_1078CD30 + v16) + dword_1078C10C); /*0x101d797f*/
if ( v25 <= 10199 )
v26 = v25 < 0 ? 0 : v25;
else
v26 = 10199; /*0x101d7988*/
if ( sub_101D6590(a1: v26, a2: (unsigned int *)&v48, a3: &v47) < 0 ) /*0x101d79af*/
return -1; /*0x101d7a4d*/
v27 = v48; /*0x101d79b5*/
if ( v48 <= 7 ) /*0x101d79bc*/
{
if ( v48 < 0 ) /*0x101d79cd*/
v27 = 0; /*0x101d79cf*/
}
else
{
v27 = 7; /*0x101d79be*/
}
v28 = v47; /*0x101d79d1*/
}
else
{
v27 = 0; /*0x101d79c5*/
v28 = 0; /*0x101d79c7*/
}
v48 = v27; /*0x101d79db*/
v29 = v28 <= 1023 ? (v28 < 0 ? 0 : v28) : 1023;
v30 = (_BYTE *)v54; /*0x101d79f2*/
v47 = v29; /*0x101d7a06*/
*(_BYTE *)(v54 - 1) = (8 * (v27 & 7)) | (v29 >> 7) & 7; /*0x101d7a0c*/
*v30 = v29 & 0x7F; /*0x101d7a0f*/
++v16; /*0x101d7a11*/
v19 += 3; /*0x101d7a15*/
v54 = (int)(v30 + 3); /*0x101d7a1b*/
if ( v16 >= 8 ) /*0x101d7a1f*/
break; /*0x101d7a1f*/
v7 = dword_1078C104; /*0x101d7810*/
}
if ( v52 == 1 )
{
v31 = v53; /*0x101d7a2c*/
v32 = a1; /*0x101d7a30*/
a1[v53 + 24] = 64; /*0x101d7a34*/
a1[v31 + 25] = 0; /*0x101d7a39*/
}
else
{
if ( byte_1078CC78 == 1 )
{
v33 = 0; /*0x101d7a60*/
if ( byte_1078C524 != 0 ) /*0x101d7a64*/
{
if ( (unsigned int)(unsigned __int8)byte_1078CBD0 + 1 < (unsigned __int8)byte_1078C524 ) /*0x101d7a75*/
{
v34 = dword_1078C528[2 * (unsigned __int8)byte_1078CBD0]; /*0x101d7a77*/
if ( dword_1078C530[2 * (unsigned __int8)byte_1078CBD0] - v34 > 0 ) /*0x101d7a89*/
v33 = (int)((v50 - v34) /*0x101d7aa9*/
* (word_1078C534[4 * (unsigned __int8)byte_1078CBD0]
- word_1078C52C[4 * (unsigned __int8)byte_1078CBD0]))
/ (dword_1078C530[2 * (unsigned __int8)byte_1078CBD0] - v34);
}
v35 = word_1078C52C[4 * (unsigned __int8)byte_1078CBD0] + v33; /*0x101d7ab3*/
}
else
{
v35 = 0x2000; /*0x101d7ab7*/
}
v36 = word_1078C118; /*0x101d7aca*/
if ( byte_1078CB38 == 0 ) /*0x101d7acd*/
{
if ( word_1078C118 == (__int16)0x8000 ) /*0x101d7acf*/
{
v36 = *(unsigned __int16 *)(dword_1078CC34 + 16); /*0x101d7adb*/
}
else
{
sub_101D6590(a1: *(unsigned __int16 *)(dword_1078CC34 + 16), a2: (unsigned int *)&v48, a3: &v47); /*0x101d7af3*/
v36 += 1200 * v48; /*0x101d7b05*/
}
}
v37 = 1; /*0x101d7b0d*/
if ( v35 <= 0x3FFF )
v38 = v35 < 0 ? 0 : v35;
else
v38 = 0x3FFF; /*0x101d7b14*/
v39 = word_1078CBDC * (v38 - 0x2000); /*0x101d7b31*/
if ( v39 < 0 ) /*0x101d7b36*/
{
v39 = -v39; /*0x101d7b38*/
v37 = -1; /*0x101d7b3a*/
}
v40 = v37 * (v39 >> 13); /*0x101d7b40*/
if ( v40 <= 6000 ) /*0x101d7b48*/
{
if ( v40 < -6000 ) /*0x101d7b56*/
v40 = -6000; /*0x101d7b58*/
}
else
{
v40 = 6000; /*0x101d7b4a*/
}
v41 = dword_1078CBD8 + v40 + word_1078CC4A + v36; /*0x101d7b72*/
if ( v55 == 0 ) /*0x101d7b76*/
v41 += word_10662CA8[dword_1078C0FC & 0x7F]; /*0x101d7b8b*/
if ( sub_101D7450(a1: v50) != 0 ) /*0x101d7b98*/
{
word_1078CD50 = 0; /*0x101d7bc5*/
}
else
{
v42 = word_1078CD50; /*0x101d7b9a*/
if ( (unsigned __int16)word_1078CD50 > 0x10u ) /*0x101d7ba3*/
v42 = 0; /*0x101d7bab*/
v41 += word_10662DA8[v42]; /*0x101d7bb9*/
word_1078CD50 = v42 + 1; /*0x101d7bbd*/
}
}
else
{
v41 = dword_1078CC74; /*0x101d7bd0*/
}
if ( v41 <= 0x3FFF )
v43 = v41 < 0 ? 0 : v41;
else
v43 = 0x3FFF; /*0x101d7bde*/
sub_101D6590(a1: v43, a2: (unsigned int *)&v48, a3: &v47); /*0x101d7bfb*/
v44 = v53; /*0x101d7c1c*/
v45 = v47 & 0x7F; /*0x101d7c23*/
a1[v53 + 24] = (8 * (v48 & 7)) | (v47 >> 7) & 7; /*0x101d7c25*/
a1[v44 + 25] = v45; /*0x101d7c29*/
v32 = a1; /*0x101d7c2d*/
}
v46 = (unsigned int)(dword_1078C10C + 1) < 0x18; /*0x101d7c51*/
++dword_1078C0FC; /*0x101d7c54*/
++dword_1078C100; /*0x101d7c5a*/
dword_1078C104 += dword_1078C108; /*0x101d7c60*/
++dword_1078C10C; /*0x101d7c66*/
if ( !v46 ) /*0x101d7c6b*/
dword_1078C10C = 0; /*0x101d7c6d*/
if ( dword_1078C0F4 != 0 ) /*0x101d7c7e*/
{
if ( dword_1078C0F4 == 2 ) /*0x101d7ca1*/
{
dword_1078C0F4 = 3; /*0x101d7ca6*/
return 34; /*0x101d7cb0*/
}
else
{
return 26; /*0x101d7cbd*/
}
}
else
{
v32[34] = 0; /*0x101d7c82*/
v32[35] = 64; /*0x101d7c86*/
dword_1078C0F4 = 3; /*0x101d7c8a*/
return 36; /*0x101d7c94*/
}
}
