// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10103A80
// address: 0x10103a80
// end: 0x101043c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10103A80(_BYTE *a1)
{
_BYTE *v1; // ebp
int v3; // ebx
unsigned __int16 v4; // di
unsigned int v5; // esi
unsigned int v6; // eax
unsigned int i; // eax
unsigned int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // edx
int v12; // ebp
bool v13; // cc
char v14; // cl
char v15; // dl
unsigned int v16; // edi
int v17; // ebp
unsigned int v18; // ecx
int v19; // esi
int v20; // edx
int v21; // eax
int v22; // ecx
unsigned int v23; // edx
int v24; // edi
int v25; // eax
int v26; // ecx
unsigned int v27; // edx
int v28; // edi
int v29; // ecx
int v30; // eax
int v31; // esi
char v32; // dl
_BYTE *v33; // ecx
unsigned int v34; // eax
int v35; // eax
_BYTE *v36; // edi
int v37; // edi
int v38; // edx
int v39; // edi
int v40; // ebp
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // ebp
__int16 v45; // ax
unsigned __int16 v46; // ax
int v47; // ecx
char v48; // al
bool v49; // cf
unsigned int v50; // esi
int v51; // eax
unsigned int v52; // [esp+8h] [ebp-28h] BYREF
int v53; // [esp+Ch] [ebp-24h] BYREF
unsigned int v54; // [esp+10h] [ebp-20h]
unsigned int v55; // [esp+14h] [ebp-1Ch]
int v56; // [esp+18h] [ebp-18h]
int v57; // [esp+1Ch] [ebp-14h]
int v58; // [esp+20h] [ebp-10h]
int v59; // [esp+24h] [ebp-Ch]
int v60; // [esp+28h] [ebp-8h]
_BYTE *v61; // [esp+2Ch] [ebp-4h]

v1 = a1; /*0x10103a89*/
v58 = 0; /*0x10103a97*/
v53 = 0; /*0x10103a9b*/
v52 = 0; /*0x10103a9f*/
v59 = 1; /*0x10103aa3*/
if ( dword_1077A224 == 1 ) /*0x10103aa7*/
goto LABEL_5; /*0x10103aa7*/
if ( byte_1077AC69 == 1 && dword_1077A22C >= (unsigned int)dword_1077A240 ) /*0x10103abd*/
{
sub_10103310(); /*0x10103abf*/
LABEL_5:
*a1 = 0; /*0x10103ac4*/
return 1; /*0x10103acf*/
}
if ( dword_1077A22C < (unsigned int)dword_1077A244 ) /*0x10103ad8*/
{
*a1 = 0; /*0x10103ada*/
++dword_1077A22C; /*0x10103ade*/
return 1; /*0x10103aeb*/
}
v3 = dword_1077AD78; /*0x10103aed*/
v55 = dword_1077A22C - dword_1077A244; /*0x10103af8*/
if ( dword_1077AD78 != 0 ) /*0x10103afc*/
{
v4 = word_1077AD6E; /*0x10103b0a*/
if ( dword_1077AC6C == 1 ) /*0x10103b11*/
{
v5 = (unsigned __int16)word_1077AD6E - 1; /*0x10103b16*/
}
else
{
v5 = dword_1077A234; /*0x10103b19*/
if ( dword_1077A234 == 0 /*0x10103b3f*/
|| dword_1077AC6C >= (unsigned __int16)word_1077AD6E
|| (int)(v6 = sub_10102A00(
a1: dword_1077AC6C - dword_1077A230,
a2: (unsigned __int16)word_1077AD6E - dword_1077A234)
- dword_1077A238) <= 0 )
{
LABEL_16:
if ( v5 >= v4 ) /*0x10103b4e*/
{
v5 = v4 - 1; /*0x10103b50*/
dword_1077A234 = v5; /*0x10103b53*/
}
for ( i = (unsigned __int8)byte_1077ACF8 + 1; i < (unsigned __int8)byte_1077A654; byte_1077ACF8 = i++ ) /*0x10103b6a*/
{
if ( v55 < dword_1077A658[2 * i] ) /*0x10103b7b*/
break; /*0x10103b7b*/
}
v8 = (unsigned __int8)byte_1077ACF9 + 1; /*0x10103b95*/
if ( v8 < LOBYTE(dword_1077A24B[0]) ) /*0x10103b98*/
{
while ( v55 >= *(int *)((char *)&dword_1077A24B[2 * v8] + 1) ) /*0x10103bab*/
{
byte_1077ACF9 = v8++; /*0x10103bad*/
if ( v8 >= LOBYTE(dword_1077A24B[0]) ) /*0x10103bb5*/
{
v1 = a1; /*0x10103bb7*/
goto LABEL_27; /*0x10103bb7*/
}
v1 = a1; /*0x10103b9c*/
}
}
goto LABEL_27; /*0x10103bab*/
}
v5 += v6; /*0x10103b41*/
}
dword_1077A234 = v5; /*0x10103b43*/
goto LABEL_16; /*0x10103b43*/
}
v5 = dword_1077A234; /*0x10103cc9*/
LABEL_27:
if ( dword_1077A224 == 0 || dword_1077A224 == 2 ) /*0x10103bc7*/
{
*v1 = byte_1077ADA0[0]; /*0x10103bd0*/
v1[1] = byte_1077ADA1 | 0x20; /*0x10103bdd*/
v1[2] = byte_1077ADA2; /*0x10103be7*/
v1[3] = byte_1077ADA3 | 0x20; /*0x10103bf4*/
v1[4] = byte_1077ADA4; /*0x10103bfe*/
v1[5] = byte_1077ADA5 | 0x20; /*0x10103c0b*/
v1[6] = byte_1077ADA6; /*0x10103c15*/
v9 = (unsigned __int8)byte_1077ADA7 | 0x20; /*0x10103c1f*/
v1[7] = v9; /*0x10103c22*/
v5 = dword_1077A234; /*0x10103c25*/
v3 = dword_1077AD78; /*0x10103c2b*/
v53 = v9; /*0x10103c31*/
v58 = 8; /*0x10103c35*/
}
v10 = 0; /*0x10103c3d*/
v56 = 0; /*0x10103c41*/
if ( v3 == 0 || byte_1077A24A == 127 ) /*0x10103c52*/
{
v56 = -128; /*0x10103cf2*/
}
else if ( byte_1077ADAD == 0 && LOBYTE(dword_1077A24B[0]) != 0 ) /*0x10103c6c*/
{
if ( (unsigned __int8)byte_1077ACF9 < LOBYTE(dword_1077A24B[0]) - 1 ) /*0x10103c7f*/
{
v11 = *(int *)((char *)&dword_1077A24B[2 * (unsigned __int8)byte_1077ACF9] + 1); /*0x10103c81*/
if ( dword_1077A254[2 * (unsigned __int8)byte_1077ACF9] - v11 > 0 ) /*0x10103c93*/
v10 = (int)((v55 - v11) /*0x10103cb3*/
* (word_1077A258[4 * (unsigned __int8)byte_1077ACF9]
- word_1077A250[4 * (unsigned __int8)byte_1077ACF9]))
/ (dword_1077A254[2 * (unsigned __int8)byte_1077ACF9] - v11);
}
v12 = word_1077A250[4 * (unsigned __int8)byte_1077ACF9] + v10; /*0x10103cbd*/
v13 = v12 <= 42; /*0x10103cc4*/
if ( v12 < -128 ) /*0x10103cc2*/
v12 = -128; /*0x10103cd7*/
if ( !v13 ) /*0x10103cdc*/
v12 = 42; /*0x10103cde*/
v56 = v12 - (unsigned __int8)byte_1077A24A; /*0x10103cec*/
}
if ( v3 == 0 /*0x10103d27*/
|| (v14 = *(_BYTE *)(v3 + 26 * v5),
v15 = *(_BYTE *)(v3 + 26 * v5 + 1),
v57 = 1,
(v15 & 0x7F) + ((v14 & 0x7F) << 7) != 0x3FFF) )
{
v57 = 0; /*0x10103d29*/
}
v16 = dword_1077ACFC; /*0x10103d31*/
v17 = dword_1077AD04; /*0x10103d37*/
if ( dword_1077ACFC != 0 && dword_1077AD04 != 0 && v5 < (unsigned __int16)word_1077AD72 ) /*0x10103d50*/
v59 = 0; /*0x10103d52*/
v54 = 0; /*0x10103d5a*/
v60 = 0; /*0x10103d5e*/
v61 = &a1[v58 + 2]; /*0x10103d6a*/
while ( 1 )
{
v18 = v54; /*0x10103d9e*/
v19 = 26 * v5 + v60 + 2; /*0x10103da2*/
if ( v56 <= -128 || word_1077AD90[v54] == (__int16)0x8000 ) /*0x10103dac*/
goto LABEL_71; /*0x10103db6*/
v20 = *(unsigned __int8 *)(v3 + v19); /*0x10103dc2*/
if ( v59 == 0 )
{
v21 = v16 - v17; /*0x10103dca*/
if ( (int)(v16 - v17) >= 0 )
{
if ( v16 >= 0x80 )
{
if ( v21 < 128 ) /*0x10103e11*/
v20 = (v20 * v21 + (128 - v21) * *(unsigned __int8 *)(v3 + v19 + 26)) >> 7; /*0x10103e2a*/
}
else
{
v22 = v20 * v21 + v17 * *(unsigned __int8 *)(v3 + v19 + 26); /*0x10103de1*/
if ( v16 <= 1 )
{
v20 = v16 != 1 ? 0 : v22;
v18 = v54; /*0x10103e06*/
}
else
{
v23 = v22 * dword_10471024[v16]; /*0x10103def*/
v18 = v54; /*0x10103df2*/
v20 = v23 >> 15; /*0x10103df6*/
}
}
}
}
if ( v20 != 127 ) /*0x10103e2f*/
{
if ( v57 == 1 ) /*0x10103e36*/
v20 += 8; /*0x10103e38*/
v20 -= v56 + word_1077AD90[v18]; /*0x10103e47*/
if ( byte_1077AE31[v18] == 1 ) /*0x10103e50*/
v20 += *((char *)*(&off_1077AE44 + v18) + dword_1077A23C); /*0x10103e63*/
}
if ( v20 >= 0 ) /*0x10103e67*/
{
if ( v20 <= 127 ) /*0x10103e70*/
goto LABEL_72; /*0x10103e70*/
LABEL_71:
LOBYTE(v20) = 127; /*0x10103e72*/
goto LABEL_72; /*0x10103e72*/
}
LOBYTE(v20) = 0; /*0x10103f13*/
LABEL_72:
*(v61 - 2) = v20; /*0x10103e77*/
if ( dword_1077AD78 == 0 ) /*0x10103e86*/
{
v29 = 0; /*0x101040ae*/
v30 = 0; /*0x101040b0*/
goto LABEL_99; /*0x101040b2*/
}
v24 = (unsigned __int16)((*(_BYTE *)(v19 + dword_1077AD78 + 2) & 0x7F) /*0x10103ea3*/
+ ((*(_BYTE *)(v19 + dword_1077AD78 + 1) & 0x7F) << 7));
if ( v59 == 0 )
{
v25 = dword_1077ACFC - dword_1077AD04; /*0x10103ec0*/
if ( dword_1077ACFC - dword_1077AD04 >= 0 )
{
if ( (unsigned int)dword_1077ACFC >= 0x80 )
{
if ( v25 >= 128 ) /*0x10103f2e*/
goto LABEL_83; /*0x10103f2e*/
v27 = (v24 * v25 /*0x10103f59*/
+ (unsigned __int16)((*(_BYTE *)(v19 + dword_1077AD78 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_1077AD78 + 27) & 0x7F) << 7))
* (128 - v25)) >> 7;
}
else
{
v26 = v24 * v25 /*0x10103ef4*/
+ dword_1077AD04
* (unsigned __int16)((*(_BYTE *)(v19 + dword_1077AD78 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_1077AD78 + 27) & 0x7F) << 7));
if ( (unsigned int)dword_1077ACFC <= 1 )
v27 = dword_1077ACFC != 1 ? 0 : v26;
else
v27 = (unsigned int)(v26 * dword_10471024[dword_1077ACFC]) >> 15; /*0x10103f05*/
}
v18 = v54; /*0x10103f5c*/
v24 = v27; /*0x10103f60*/
}
}
LABEL_83:
if ( byte_1077AD7C == 0 && v57 == 0 ) /*0x10103f71*/
{
if ( v24 < 0 ) /*0x10103f75*/
{
v24 = 0; /*0x10104094*/
}
else if ( v24 > 10199 ) /*0x10103f81*/
{
v24 = 10199; /*0x10103f83*/
}
v24 = 10199 - ((69 * (10199 - v24)) >> 6); /*0x10103f9a*/
}
v28 = word_1077AD80[v18] + v24; /*0x10103fa4*/
if ( byte_1077AE39[v18] == 1 ) /*0x10103fad*/
v28 += *((__int16 *)*(&off_1077AE64 + v18) + dword_1077A23C); /*0x10103fc0*/
if ( v28 < 0 ) /*0x10103fc4*/
{
LOWORD(v28) = 0; /*0x101040a7*/
}
else if ( v28 > 10199 ) /*0x10103fd0*/
{
LOWORD(v28) = 10199; /*0x10103fd2*/
}
if ( sub_10102AC0(a1: (unsigned __int16)v28, a2: (unsigned int *)&v53, a3: (int *)&v52) < 0 ) /*0x10103fee*/
return -1; /*0x101040e3*/
v29 = v53; /*0x10103ff4*/
if ( v53 < 0 ) /*0x10103ffa*/
{
v29 = 0; /*0x101040c0*/
}
else if ( v53 > 7 ) /*0x10104003*/
{
v29 = 7; /*0x10104005*/
}
v30 = v52; /*0x1010400a*/
LABEL_99:
v53 = v29; /*0x10104010*/
if ( v30 < 0 ) /*0x10104014*/
{
v30 = 0; /*0x101040d2*/
}
else if ( v30 > 1023 ) /*0x1010401f*/
{
v30 = 1023; /*0x10104021*/
}
v31 = v60; /*0x10104026*/
v32 = (8 * (v29 & 7)) | ((unsigned int)v30 >> 7) & 7; /*0x10104038*/
v33 = v61; /*0x1010403a*/
v52 = v30; /*0x1010403e*/
*v61 = v30 & 0x7F; /*0x10104044*/
v34 = v54 + 1; /*0x1010404a*/
*(v33 - 1) = v32; /*0x1010404b*/
v54 = v34; /*0x10104057*/
v60 = v31 + 3; /*0x1010405b*/
v61 = v33 + 3; /*0x1010405f*/
if ( v34 >= 8 ) /*0x10104063*/
break; /*0x10104063*/
v17 = dword_1077AD04; /*0x10103d70*/
v16 = dword_1077ACFC; /*0x10103d76*/
v5 = dword_1077A234; /*0x10103d7c*/
v3 = dword_1077AD78; /*0x10103d82*/
}
if ( v57 == 1 ) /*0x10104070*/
{
v35 = v58; /*0x10104072*/
v36 = a1; /*0x10104076*/
a1[v58 + 24] = 64; /*0x1010407a*/
a1[v35 + 25] = 0; /*0x1010407e*/
goto LABEL_145; /*0x10104083*/
}
if ( byte_1077ADAC == 1 ) /*0x101040eb*/
{
v37 = 0; /*0x101040f6*/
if ( byte_1077A654 != 0 ) /*0x101040fa*/
{
if ( (unsigned int)(unsigned __int8)byte_1077ACF8 + 1 < (unsigned __int8)byte_1077A654 ) /*0x1010410b*/
{
v38 = dword_1077A658[2 * (unsigned __int8)byte_1077ACF8]; /*0x1010410d*/
if ( dword_1077A660[2 * (unsigned __int8)byte_1077ACF8] - v38 > 0 ) /*0x1010411f*/
v37 = (int)((v55 - v38) /*0x1010413f*/
* (word_1077A664[4 * (unsigned __int8)byte_1077ACF8]
- word_1077A65C[4 * (unsigned __int8)byte_1077ACF8]))
/ (dword_1077A660[2 * (unsigned __int8)byte_1077ACF8] - v38);
}
v39 = word_1077A65C[4 * (unsigned __int8)byte_1077ACF8] + v37; /*0x10104149*/
}
else
{
v39 = 0x2000; /*0x1010414d*/
}
v40 = word_1077A248; /*0x10104160*/
if ( byte_1077AC68 == 0 ) /*0x10104163*/
{
if ( word_1077A248 == (__int16)0x8000 ) /*0x10104165*/
{
v40 = *(unsigned __int16 *)(dword_1077AD68 + 16); /*0x10104171*/
}
else
{
sub_10102AC0(a1: *(unsigned __int16 *)(dword_1077AD68 + 16), a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1010418a*/
v40 += 1200 * v53; /*0x1010419c*/
}
}
v41 = 1; /*0x101041a0*/
if ( v39 < 0 ) /*0x101041a5*/
{
v39 = 0; /*0x101041eb*/
}
else if ( v39 > 0x3FFF ) /*0x101041ad*/
{
v39 = 0x3FFF; /*0x101041af*/
}
v42 = word_1077AD10 * (v39 - 0x2000); /*0x101041c1*/
if ( v42 < 0 ) /*0x101041c6*/
{
v42 = -v42; /*0x101041c8*/
v41 = -1; /*0x101041ca*/
}
v43 = v41 * (v42 >> 13); /*0x101041d0*/
if ( v43 < -6000 ) /*0x101041d8*/
{
v13 = v43 <= 6000; /*0x101041ef*/
v43 = -6000; /*0x101041f4*/
if ( !v13 ) /*0x101041f9*/
goto LABEL_132; /*0x101041f9*/
}
else
{
if ( v43 <= 6000 ) /*0x101041df*/
goto LABEL_133; /*0x101041df*/
LABEL_132:
v43 = 6000; /*0x101041fb*/
}
LABEL_133:
v44 = dword_1077AD0C + v43 + word_1077AD7E + v40; /*0x10104200*/
if ( sub_10103A20(a1: v55) != 0 ) /*0x1010421e*/
{
word_1077AE84 = 0; /*0x1010424b*/
}
else
{
v45 = word_1077AE84; /*0x10104220*/
if ( (unsigned __int16)word_1077AE84 > 0x10u ) /*0x10104229*/
v45 = 0; /*0x10104231*/
v44 += word_1047122C[v45]; /*0x1010423f*/
word_1077AE84 = v45 + 1; /*0x10104243*/
}
}
else
{
v44 = dword_1077ADA8; /*0x10104256*/
}
if ( v44 < 0 ) /*0x1010425e*/
{
v46 = 0; /*0x10104274*/
}
else if ( v44 > 0x3FFF ) /*0x10104266*/
{
v46 = 0x3FFF; /*0x10104278*/
}
else
{
v46 = v44; /*0x10104268*/
}
sub_10102AC0(a1: v46, a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1010428a*/
v36 = a1; /*0x10104297*/
v47 = v58; /*0x101042ab*/
v48 = v52 & 0x7F; /*0x101042b2*/
a1[v58 + 24] = (8 * (v53 & 7)) | (v52 >> 7) & 7; /*0x101042b4*/
a1[v47 + 25] = v48; /*0x101042b8*/
LABEL_145:
++dword_1077A22C; /*0x101042bc*/
v49 = (unsigned int)(dword_1077A23C + 1) < 0x18; /*0x101042d8*/
++dword_1077A230; /*0x101042db*/
++dword_1077A23C; /*0x101042e1*/
if ( !v49 ) /*0x101042e6*/
dword_1077A23C = 0; /*0x101042e8*/
v50 = dword_1077ACFC; /*0x101042ee*/
if ( dword_1077ACFC == 0 ) /*0x101042f7*/
{
v51 = dword_1077A238 + dword_1077A234; /*0x10104304*/
goto LABEL_158; /*0x10104306*/
}
if ( dword_1077A234 < (unsigned int)(unsigned __int16)word_1077AD70 /*0x10104321*/
|| dword_1077A234 > (unsigned int)(unsigned __int16)word_1077AD72 )
{
v51 = dword_1077A238 + dword_1077A234; /*0x1010436c*/
LABEL_158:
dword_1077A234 = v51; /*0x10104372*/
}
else
{
if ( dword_1077AD00 != 0 && dword_1077A234 == dword_1077AD00 ) /*0x1010432f*/
{
v50 = ++dword_1077ACFC; /*0x10104331*/
dword_1077AD00 = 0; /*0x10104338*/
}
if ( ++dword_1077AD04 >= v50 ) /*0x1010434d*/
{
dword_1077A234 += dword_1077A238; /*0x10104357*/
dword_1077AD04 = 0; /*0x1010435c*/
if ( dword_1077A234 > (unsigned int)(unsigned __int16)word_1077AD72 ) /*0x10104362*/
dword_1077ACFC = 0; /*0x10104364*/
}
}
if ( dword_1077A224 != 0 ) /*0x1010437e*/
{
if ( dword_1077A224 == 2 ) /*0x101043a1*/
{
dword_1077A224 = 3; /*0x101043a6*/
return 34; /*0x101043b0*/
}
else
{
return 26; /*0x101043bd*/
}
}
else
{
v36[35] = 64; /*0x10104380*/
v36[34] = 0; /*0x10104383*/
dword_1077A224 = 3; /*0x1010438a*/
return 36; /*0x10104394*/
}
}
