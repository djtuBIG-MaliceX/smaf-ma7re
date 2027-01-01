// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10108BC0
// address: 0x10108bc0
// end: 0x101093d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10108BC0(_BYTE *a1)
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

v1 = 1; /*0x10108bcd*/
v53 = 0; /*0x10108bd7*/
v48 = 0; /*0x10108bdb*/
v47 = 0; /*0x10108bdf*/
v55 = 1; /*0x10108be3*/
v51 = 0; /*0x10108be7*/
if ( dword_1077BB44 == 1 ) /*0x10108beb*/
goto LABEL_5; /*0x10108beb*/
if ( byte_1077C589 == 1 && dword_1077BB4C >= (unsigned int)dword_1077BB60 ) /*0x10108c00*/
{
sub_101084A0(); /*0x10108c02*/
LABEL_5:
*a1 = 0; /*0x10108c07*/
return v1; /*0x10108c11*/
}
if ( dword_1077BB4C < (unsigned int)dword_1077BB64 ) /*0x10108c1a*/
{
*a1 = 0; /*0x10108c1c*/
++dword_1077BB4C; /*0x10108c26*/
return 1; /*0x10108c31*/
}
v50 = dword_1077BB4C - dword_1077BB64; /*0x10108c3e*/
if ( (dword_1077C58C >= 6 && dword_1077BB50 >= (unsigned int)(dword_1077C58C - 2) /*0x10108c6a*/
|| dword_1077C58C == 5 && (unsigned int)dword_1077BB50 >= 4)
&& byte_1077C590 == 2
&& dword_1077C594[0] != 0 )
{
v3 = dword_1077C598; /*0x10108c73*/
if ( dword_1077C598 != 0 ) /*0x10108c75*/
{
v4 = *(_DWORD *)dword_1077C684; /*0x10108c7d*/
v56 = ((*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C598) & 0x7F) << 7) /*0x10108c95*/
+ (*(_BYTE *)(*(_DWORD *)dword_1077C684 + dword_1077C598 + 1) & 0x7F);
if ( v56 == 0 ) /*0x10108c99*/
v3 = dword_1077C598 /*0x10108cb7*/
+ 26 * ((*(_BYTE *)(v4 + dword_1077C598 + 5) & 0x7F) + ((*(_BYTE *)(v4 + dword_1077C598 + 4) & 0x7F) << 7));
v51 = v4 + v3 + 10; /*0x10108cbd*/
}
}
v5 = dword_1077BB6B[0]; /*0x10108cc9*/
if ( dword_1077C694 == 0 ) /*0x10108ccf*/
{
v7 = dword_1077BB54; /*0x10108d8b*/
goto LABEL_36; /*0x10108d8b*/
}
v6 = word_1077C68A; /*0x10108cd8*/
if ( dword_1077C58C == 1 ) /*0x10108cdf*/
{
v7 = (unsigned __int16)word_1077C68A - 1; /*0x10108ce4*/
}
else
{
v7 = dword_1077BB54; /*0x10108ce7*/
if ( dword_1077BB54 == 0 ) /*0x10108cef*/
goto LABEL_26; /*0x10108cef*/
if ( dword_1077C58C >= (unsigned __int16)word_1077C68A ) /*0x10108cfb*/
goto LABEL_26; /*0x10108cfb*/
v8 = sub_10107BD0(a1: dword_1077C58C - dword_1077BB50, a2: (unsigned __int16)word_1077C68A - dword_1077BB54) /*0x10108d0c*/
- dword_1077BB58;
if ( v8 <= 0 ) /*0x10108d14*/
goto LABEL_26; /*0x10108d14*/
v7 += v8; /*0x10108d16*/
}
dword_1077BB54 = v7; /*0x10108d18*/
LABEL_26:
if ( v7 >= v6 ) /*0x10108d23*/
{
v7 = v6 - 1; /*0x10108d25*/
dword_1077BB54 = v7; /*0x10108d28*/
v55 = 0; /*0x10108d2e*/
}
for ( i = (unsigned __int8)byte_1077C620 + 1; i < (unsigned __int8)byte_1077BF74; byte_1077C620 = i++ ) /*0x10108d47*/
{
if ( v50 < dword_1077BF78[2 * i] ) /*0x10108d57*/
break; /*0x10108d57*/
}
for ( j = (unsigned __int8)byte_1077C621 + 1; j < v5; byte_1077C621 = j++ ) /*0x10108d70*/
{
if ( v50 < *(int *)((char *)&dword_1077BB6B[2 * j] + 1) ) /*0x10108d7d*/
break; /*0x10108d7d*/
}
LABEL_36:
if ( dword_1077BB44 == 0 || dword_1077BB44 == 2 ) /*0x10108d9d*/
{
*a1 = byte_1077C6BC[0]; /*0x10108da6*/
a1[1] = byte_1077C6BD | 0x20; /*0x10108db2*/
a1[2] = byte_1077C6BE; /*0x10108dbc*/
a1[3] = byte_1077C6BF | 0x20; /*0x10108dc9*/
a1[4] = byte_1077C6C0; /*0x10108dd3*/
a1[5] = byte_1077C6C1 | 0x20; /*0x10108de0*/
a1[6] = byte_1077C6C2; /*0x10108dea*/
v11 = (unsigned __int8)byte_1077C6C3 | 0x20; /*0x10108df4*/
a1[7] = v11; /*0x10108df7*/
v5 = dword_1077BB6B[0]; /*0x10108dfa*/
v7 = dword_1077BB54; /*0x10108e00*/
v48 = v11; /*0x10108e06*/
v53 = 8; /*0x10108e0a*/
}
v12 = dword_1077C694; /*0x10108e12*/
v49 = 0; /*0x10108e1a*/
if ( dword_1077C694 == 0 || byte_1077BB6A == 127 ) /*0x10108e2f*/
{
v49 = -128; /*0x10108ec6*/
}
else if ( byte_1077C6C9 == 0 && v5 != 0 ) /*0x10108e44*/
{
if ( (unsigned __int8)byte_1077C621 >= v5 - 1 /*0x10108e6b*/
|| (v13 = *(int *)((char *)&dword_1077BB6B[2 * (unsigned __int8)byte_1077C621] + 1),
dword_1077BB74[2 * (unsigned __int8)byte_1077C621] - v13 <= 0) )
{
v14 = v49; /*0x10108e8d*/
}
else
{
v14 = (int)((v50 - v13) /*0x10108e89*/
* (word_1077BB78[4 * (unsigned __int8)byte_1077C621] - word_1077BB70[4 * (unsigned __int8)byte_1077C621]))
/ (dword_1077BB74[2 * (unsigned __int8)byte_1077C621] - v13);
}
v15 = word_1077BB70[4 * (unsigned __int8)byte_1077C621] + v14; /*0x10108e99*/
if ( v15 <= 42 ) /*0x10108e9e*/
{
if ( v15 < -128 ) /*0x10108eaa*/
v15 = -128; /*0x10108eac*/
}
else
{
v15 = 42; /*0x10108ea0*/
}
v12 = dword_1077C694; /*0x10108eb8*/
v49 = v15 - (unsigned __int8)byte_1077BB6A; /*0x10108ec0*/
}
v16 = 0; /*0x10108ed0*/
if ( v12 == 0 /*0x10108efa*/
|| (v17 = *(_BYTE *)(v12 + 26 * v7),
v18 = *(_BYTE *)(v12 + 26 * v7 + 1) & 0x7F,
v52 = 1,
((v17 & 0x7F) << 7) + v18 != 0x3FFF) )
{
v52 = 0; /*0x10108efc*/
}
v19 = (_BYTE *)(v51 + 3); /*0x10108f13*/
v54 = (int)&a1[v53 + 2]; /*0x10108f16*/
v56 = -3 - v51; /*0x10108f1a*/
while ( 1 )
{
v20 = (int)&v19[26 * v7 + 2 + v56]; /*0x10108f3c*/
if ( v49 <= -128 ) /*0x10108f40*/
goto LABEL_72; /*0x10108f40*/
v21 = word_1077C6AC[v16]; /*0x10108f46*/
if ( v21 == (__int16)0x8000 ) /*0x10108f4e*/
goto LABEL_72; /*0x10108f4e*/
v22 = *(unsigned __int8 *)(dword_1077C694 + v20); /*0x10108f60*/
if ( v51 != 0 ) /*0x10108f64*/
{
if ( dword_1077BB50 == dword_1077C58C - 2 || dword_1077C58C == 5 ) /*0x10108f74*/
v23 = (7 * v22 + (unsigned __int8)*(v19 - 1)) >> 3; /*0x10108f8d*/
else
v23 = (3 * v22 + (unsigned __int8)*(v19 - 1)) >> 2; /*0x10108f7f*/
v22 = v23; /*0x10108f90*/
}
if ( v22 == 127 ) /*0x10108f95*/
goto LABEL_73; /*0x10108f95*/
if ( v52 == 1 ) /*0x10108f9c*/
v22 += 8; /*0x10108f9e*/
v22 -= v49 + v21; /*0x10108faa*/
if ( byte_1077C74D[v16] == 1 ) /*0x10108fb3*/
v22 += *((char *)*(&off_1077C760 + v16) + dword_1077BB5C); /*0x10108fc6*/
if ( v22 <= 127 ) /*0x10108fcb*/
{
LABEL_73:
if ( v22 < 0 ) /*0x10108fd6*/
LOBYTE(v22) = 0; /*0x10108fd8*/
}
else
{
LABEL_72:
LOBYTE(v22) = 127; /*0x10108fcd*/
}
*(_BYTE *)(v54 - 2) = v22; /*0x10108fde*/
if ( dword_1077C694 != 0 )
{
v24 = (unsigned __int16)(((*(_BYTE *)(dword_1077C694 + v20 + 1) & 0x7F) << 7) /*0x1010900a*/
+ (*(_BYTE *)(dword_1077C694 + v20 + 2) & 0x7F));
if ( v51 != 0 && v52 == 0 ) /*0x10109015*/
{
if ( dword_1077BB50 == dword_1077C58C - 2 || dword_1077C58C == 5 ) /*0x1010902d*/
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 7 * v24) >> 3; /*0x10109068*/
else
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 3 * v24) >> 2; /*0x10109049*/
}
v25 = word_1077C69C[v16] + v24; /*0x10109073*/
if ( byte_1077C755[v16] == 1 ) /*0x1010907c*/
v25 += *((__int16 *)*(&off_1077C780 + v16) + dword_1077BB5C); /*0x1010908f*/
if ( v25 <= 10199 )
v26 = v25 < 0 ? 0 : v25;
else
v26 = 10199; /*0x10109098*/
if ( sub_10107CA0(a1: v26, a2: (unsigned int *)&v48, a3: &v47) < 0 ) /*0x101090bf*/
return -1; /*0x1010915d*/
v27 = v48; /*0x101090c5*/
if ( v48 <= 7 ) /*0x101090cc*/
{
if ( v48 < 0 ) /*0x101090dd*/
v27 = 0; /*0x101090df*/
}
else
{
v27 = 7; /*0x101090ce*/
}
v28 = v47; /*0x101090e1*/
}
else
{
v27 = 0; /*0x101090d5*/
v28 = 0; /*0x101090d7*/
}
v48 = v27; /*0x101090eb*/
v29 = v28 <= 1023 ? (v28 < 0 ? 0 : v28) : 1023;
v30 = (_BYTE *)v54; /*0x10109102*/
v47 = v29; /*0x10109116*/
*(_BYTE *)(v54 - 1) = (8 * (v27 & 7)) | (v29 >> 7) & 7; /*0x1010911c*/
*v30 = v29 & 0x7F; /*0x1010911f*/
++v16; /*0x10109121*/
v19 += 3; /*0x10109125*/
v54 = (int)(v30 + 3); /*0x1010912b*/
if ( v16 >= 8 ) /*0x1010912f*/
break; /*0x1010912f*/
v7 = dword_1077BB54; /*0x10108f20*/
}
if ( v52 == 1 )
{
v31 = v53; /*0x1010913c*/
v32 = a1; /*0x10109140*/
a1[v53 + 24] = 64; /*0x10109144*/
a1[v31 + 25] = 0; /*0x10109149*/
}
else
{
if ( byte_1077C6C8 == 1 )
{
v33 = 0; /*0x10109170*/
if ( byte_1077BF74 != 0 ) /*0x10109174*/
{
if ( (unsigned int)(unsigned __int8)byte_1077C620 + 1 < (unsigned __int8)byte_1077BF74 ) /*0x10109185*/
{
v34 = dword_1077BF78[2 * (unsigned __int8)byte_1077C620]; /*0x10109187*/
if ( dword_1077BF80[2 * (unsigned __int8)byte_1077C620] - v34 > 0 ) /*0x10109199*/
v33 = (int)((v50 - v34) /*0x101091b9*/
* (word_1077BF84[4 * (unsigned __int8)byte_1077C620]
- word_1077BF7C[4 * (unsigned __int8)byte_1077C620]))
/ (dword_1077BF80[2 * (unsigned __int8)byte_1077C620] - v34);
}
v35 = word_1077BF7C[4 * (unsigned __int8)byte_1077C620] + v33; /*0x101091c3*/
}
else
{
v35 = 0x2000; /*0x101091c7*/
}
v36 = word_1077BB68; /*0x101091da*/
if ( byte_1077C588 == 0 ) /*0x101091dd*/
{
if ( word_1077BB68 == (__int16)0x8000 ) /*0x101091df*/
{
v36 = *(unsigned __int16 *)(dword_1077C684 + 16); /*0x101091eb*/
}
else
{
sub_10107CA0(a1: *(unsigned __int16 *)(dword_1077C684 + 16), a2: (unsigned int *)&v48, a3: &v47); /*0x10109203*/
v36 += 1200 * v48; /*0x10109215*/
}
}
v37 = 1; /*0x1010921d*/
if ( v35 <= 0x3FFF )
v38 = v35 < 0 ? 0 : v35;
else
v38 = 0x3FFF; /*0x10109224*/
v39 = word_1077C62C * (v38 - 0x2000); /*0x10109241*/
if ( v39 < 0 ) /*0x10109246*/
{
v39 = -v39; /*0x10109248*/
v37 = -1; /*0x1010924a*/
}
v40 = v37 * (v39 >> 13); /*0x10109250*/
if ( v40 <= 6000 ) /*0x10109258*/
{
if ( v40 < -6000 ) /*0x10109266*/
v40 = -6000; /*0x10109268*/
}
else
{
v40 = 6000; /*0x1010925a*/
}
v41 = dword_1077C628 + v40 + word_1077C69A + v36; /*0x10109282*/
if ( v55 == 0 ) /*0x10109286*/
v41 += word_104C9498[dword_1077BB4C & 0x7F]; /*0x1010929b*/
if ( sub_10108B60(a1: v50) != 0 ) /*0x101092a8*/
{
word_1077C7A0 = 0; /*0x101092d5*/
}
else
{
v42 = word_1077C7A0; /*0x101092aa*/
if ( (unsigned __int16)word_1077C7A0 > 0x10u ) /*0x101092b3*/
v42 = 0; /*0x101092bb*/
v41 += word_104C9598[v42]; /*0x101092c9*/
word_1077C7A0 = v42 + 1; /*0x101092cd*/
}
}
else
{
v41 = dword_1077C6C4; /*0x101092e0*/
}
if ( v41 <= 0x3FFF )
v43 = v41 < 0 ? 0 : v41;
else
v43 = 0x3FFF; /*0x101092ee*/
sub_10107CA0(a1: v43, a2: (unsigned int *)&v48, a3: &v47); /*0x1010930b*/
v44 = v53; /*0x1010932c*/
v45 = v47 & 0x7F; /*0x10109333*/
a1[v53 + 24] = (8 * (v48 & 7)) | (v47 >> 7) & 7; /*0x10109335*/
a1[v44 + 25] = v45; /*0x10109339*/
v32 = a1; /*0x1010933d*/
}
v46 = (unsigned int)(dword_1077BB5C + 1) < 0x18; /*0x10109361*/
++dword_1077BB4C; /*0x10109364*/
++dword_1077BB50; /*0x1010936a*/
dword_1077BB54 += dword_1077BB58; /*0x10109370*/
++dword_1077BB5C; /*0x10109376*/
if ( !v46 ) /*0x1010937b*/
dword_1077BB5C = 0; /*0x1010937d*/
if ( dword_1077BB44 != 0 ) /*0x1010938e*/
{
if ( dword_1077BB44 == 2 ) /*0x101093b1*/
{
dword_1077BB44 = 3; /*0x101093b6*/
return 34; /*0x101093c0*/
}
else
{
return 26; /*0x101093cd*/
}
}
else
{
v32[34] = 0; /*0x10109392*/
v32[35] = 64; /*0x10109396*/
dword_1077BB44 = 3; /*0x1010939a*/
return 36; /*0x101093a4*/
}
}
