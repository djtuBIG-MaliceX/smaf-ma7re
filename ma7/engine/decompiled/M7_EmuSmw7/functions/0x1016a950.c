// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016A950
// address: 0x1016a950
// end: 0x1016b297
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016A950(_BYTE *a1)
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

v1 = a1; /*0x1016a959*/
v58 = 0; /*0x1016a967*/
v53 = 0; /*0x1016a96b*/
v52 = 0; /*0x1016a96f*/
v59 = 1; /*0x1016a973*/
if ( dword_107824FC == 1 ) /*0x1016a977*/
goto LABEL_5; /*0x1016a977*/
if ( byte_10782F41 == 1 && dword_10782504 >= (unsigned int)dword_10782518 ) /*0x1016a98d*/
{
sub_1016A1E0(); /*0x1016a98f*/
LABEL_5:
*a1 = 0; /*0x1016a994*/
return 1; /*0x1016a99f*/
}
if ( dword_10782504 < (unsigned int)dword_1078251C ) /*0x1016a9a8*/
{
*a1 = 0; /*0x1016a9aa*/
++dword_10782504; /*0x1016a9ae*/
return 1; /*0x1016a9bb*/
}
v3 = dword_10783050; /*0x1016a9bd*/
v55 = dword_10782504 - dword_1078251C; /*0x1016a9c8*/
if ( dword_10783050 != 0 ) /*0x1016a9cc*/
{
v4 = word_10783046; /*0x1016a9da*/
if ( dword_10782F44 == 1 ) /*0x1016a9e1*/
{
v5 = (unsigned __int16)word_10783046 - 1; /*0x1016a9e6*/
}
else
{
v5 = dword_1078250C; /*0x1016a9e9*/
if ( dword_1078250C == 0 /*0x1016aa0f*/
|| dword_10782F44 >= (unsigned __int16)word_10783046
|| (int)(v6 = sub_101698D0(
a1: dword_10782F44 - dword_10782508,
a2: (unsigned __int16)word_10783046 - dword_1078250C)
- dword_10782510) <= 0 )
{
LABEL_16:
if ( v5 >= v4 ) /*0x1016aa1e*/
{
v5 = v4 - 1; /*0x1016aa20*/
dword_1078250C = v5; /*0x1016aa23*/
}
for ( i = (unsigned __int8)byte_10782FD0 + 1; i < (unsigned __int8)byte_1078292C; byte_10782FD0 = i++ ) /*0x1016aa3a*/
{
if ( v55 < dword_10782930[2 * i] ) /*0x1016aa4b*/
break; /*0x1016aa4b*/
}
v8 = (unsigned __int8)byte_10782FD1 + 1; /*0x1016aa65*/
if ( v8 < LOBYTE(dword_10782523[0]) ) /*0x1016aa68*/
{
while ( v55 >= *(int *)((char *)&dword_10782523[2 * v8] + 1) ) /*0x1016aa7b*/
{
byte_10782FD1 = v8++; /*0x1016aa7d*/
if ( v8 >= LOBYTE(dword_10782523[0]) ) /*0x1016aa85*/
{
v1 = a1; /*0x1016aa87*/
goto LABEL_27; /*0x1016aa87*/
}
v1 = a1; /*0x1016aa6c*/
}
}
goto LABEL_27; /*0x1016aa7b*/
}
v5 += v6; /*0x1016aa11*/
}
dword_1078250C = v5; /*0x1016aa13*/
goto LABEL_16; /*0x1016aa13*/
}
v5 = dword_1078250C; /*0x1016ab99*/
LABEL_27:
if ( dword_107824FC == 0 || dword_107824FC == 2 ) /*0x1016aa97*/
{
*v1 = byte_10783078[0]; /*0x1016aaa0*/
v1[1] = byte_10783079 | 0x20; /*0x1016aaad*/
v1[2] = byte_1078307A; /*0x1016aab7*/
v1[3] = byte_1078307B | 0x20; /*0x1016aac4*/
v1[4] = byte_1078307C; /*0x1016aace*/
v1[5] = byte_1078307D | 0x20; /*0x1016aadb*/
v1[6] = byte_1078307E; /*0x1016aae5*/
v9 = (unsigned __int8)byte_1078307F | 0x20; /*0x1016aaef*/
v1[7] = v9; /*0x1016aaf2*/
v5 = dword_1078250C; /*0x1016aaf5*/
v3 = dword_10783050; /*0x1016aafb*/
v53 = v9; /*0x1016ab01*/
v58 = 8; /*0x1016ab05*/
}
v10 = 0; /*0x1016ab0d*/
v56 = 0; /*0x1016ab11*/
if ( v3 == 0 || byte_10782522 == 127 ) /*0x1016ab22*/
{
v56 = -128; /*0x1016abc2*/
}
else if ( byte_10783085 == 0 && LOBYTE(dword_10782523[0]) != 0 ) /*0x1016ab3c*/
{
if ( (unsigned __int8)byte_10782FD1 < LOBYTE(dword_10782523[0]) - 1 ) /*0x1016ab4f*/
{
v11 = *(int *)((char *)&dword_10782523[2 * (unsigned __int8)byte_10782FD1] + 1); /*0x1016ab51*/
if ( dword_1078252C[2 * (unsigned __int8)byte_10782FD1] - v11 > 0 ) /*0x1016ab63*/
v10 = (int)((v55 - v11) /*0x1016ab83*/
* (word_10782530[4 * (unsigned __int8)byte_10782FD1]
- word_10782528[4 * (unsigned __int8)byte_10782FD1]))
/ (dword_1078252C[2 * (unsigned __int8)byte_10782FD1] - v11);
}
v12 = word_10782528[4 * (unsigned __int8)byte_10782FD1] + v10; /*0x1016ab8d*/
v13 = v12 <= 42; /*0x1016ab94*/
if ( v12 < -128 ) /*0x1016ab92*/
v12 = -128; /*0x1016aba7*/
if ( !v13 ) /*0x1016abac*/
v12 = 42; /*0x1016abae*/
v56 = v12 - (unsigned __int8)byte_10782522; /*0x1016abbc*/
}
if ( v3 == 0 /*0x1016abf7*/
|| (v14 = *(_BYTE *)(v3 + 26 * v5),
v15 = *(_BYTE *)(v3 + 26 * v5 + 1),
v57 = 1,
(v15 & 0x7F) + ((v14 & 0x7F) << 7) != 0x3FFF) )
{
v57 = 0; /*0x1016abf9*/
}
v16 = dword_10782FD4; /*0x1016ac01*/
v17 = dword_10782FDC; /*0x1016ac07*/
if ( dword_10782FD4 != 0 && dword_10782FDC != 0 && v5 < (unsigned __int16)word_1078304A ) /*0x1016ac20*/
v59 = 0; /*0x1016ac22*/
v54 = 0; /*0x1016ac2a*/
v60 = 0; /*0x1016ac2e*/
v61 = &a1[v58 + 2]; /*0x1016ac3a*/
while ( 1 )
{
v18 = v54; /*0x1016ac6e*/
v19 = 26 * v5 + v60 + 2; /*0x1016ac72*/
if ( v56 <= -128 || word_10783068[v54] == (__int16)0x8000 ) /*0x1016ac7c*/
goto LABEL_71; /*0x1016ac86*/
v20 = *(unsigned __int8 *)(v3 + v19); /*0x1016ac92*/
if ( v59 == 0 )
{
v21 = v16 - v17; /*0x1016ac9a*/
if ( (int)(v16 - v17) >= 0 )
{
if ( v16 >= 0x80 )
{
if ( v21 < 128 ) /*0x1016ace1*/
v20 = (v20 * v21 + (128 - v21) * *(unsigned __int8 *)(v3 + v19 + 26)) >> 7; /*0x1016acfa*/
}
else
{
v22 = v20 * v21 + v17 * *(unsigned __int8 *)(v3 + v19 + 26); /*0x1016acb1*/
if ( v16 <= 1 )
{
v20 = v16 != 1 ? 0 : v22;
v18 = v54; /*0x1016acd6*/
}
else
{
v23 = v22 * dword_1053DBEC[v16]; /*0x1016acbf*/
v18 = v54; /*0x1016acc2*/
v20 = v23 >> 15; /*0x1016acc6*/
}
}
}
}
if ( v20 != 127 ) /*0x1016acff*/
{
if ( v57 == 1 ) /*0x1016ad06*/
v20 += 8; /*0x1016ad08*/
v20 -= v56 + word_10783068[v18]; /*0x1016ad17*/
if ( byte_10783109[v18] == 1 ) /*0x1016ad20*/
v20 += *((char *)*(&off_1078311C + v18) + dword_10782514); /*0x1016ad33*/
}
if ( v20 >= 0 ) /*0x1016ad37*/
{
if ( v20 <= 127 ) /*0x1016ad40*/
goto LABEL_72; /*0x1016ad40*/
LABEL_71:
LOBYTE(v20) = 127; /*0x1016ad42*/
goto LABEL_72; /*0x1016ad42*/
}
LOBYTE(v20) = 0; /*0x1016ade3*/
LABEL_72:
*(v61 - 2) = v20; /*0x1016ad47*/
if ( dword_10783050 == 0 ) /*0x1016ad56*/
{
v29 = 0; /*0x1016af7e*/
v30 = 0; /*0x1016af80*/
goto LABEL_99; /*0x1016af82*/
}
v24 = (unsigned __int16)((*(_BYTE *)(v19 + dword_10783050 + 2) & 0x7F) /*0x1016ad73*/
+ ((*(_BYTE *)(v19 + dword_10783050 + 1) & 0x7F) << 7));
if ( v59 == 0 )
{
v25 = dword_10782FD4 - dword_10782FDC; /*0x1016ad90*/
if ( dword_10782FD4 - dword_10782FDC >= 0 )
{
if ( (unsigned int)dword_10782FD4 >= 0x80 )
{
if ( v25 >= 128 ) /*0x1016adfe*/
goto LABEL_83; /*0x1016adfe*/
v27 = (v24 * v25 /*0x1016ae29*/
+ (unsigned __int16)((*(_BYTE *)(v19 + dword_10783050 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_10783050 + 27) & 0x7F) << 7))
* (128 - v25)) >> 7;
}
else
{
v26 = v24 * v25 /*0x1016adc4*/
+ dword_10782FDC
* (unsigned __int16)((*(_BYTE *)(v19 + dword_10783050 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_10783050 + 27) & 0x7F) << 7));
if ( (unsigned int)dword_10782FD4 <= 1 )
v27 = dword_10782FD4 != 1 ? 0 : v26;
else
v27 = (unsigned int)(v26 * dword_1053DBEC[dword_10782FD4]) >> 15; /*0x1016add5*/
}
v18 = v54; /*0x1016ae2c*/
v24 = v27; /*0x1016ae30*/
}
}
LABEL_83:
if ( byte_10783054 == 0 && v57 == 0 ) /*0x1016ae41*/
{
if ( v24 < 0 ) /*0x1016ae45*/
{
v24 = 0; /*0x1016af64*/
}
else if ( v24 > 10199 ) /*0x1016ae51*/
{
v24 = 10199; /*0x1016ae53*/
}
v24 = 10199 - ((69 * (10199 - v24)) >> 6); /*0x1016ae6a*/
}
v28 = word_10783058[v18] + v24; /*0x1016ae74*/
if ( byte_10783111[v18] == 1 ) /*0x1016ae7d*/
v28 += *((__int16 *)*(&off_1078313C + v18) + dword_10782514); /*0x1016ae90*/
if ( v28 < 0 ) /*0x1016ae94*/
{
LOWORD(v28) = 0; /*0x1016af77*/
}
else if ( v28 > 10199 ) /*0x1016aea0*/
{
LOWORD(v28) = 10199; /*0x1016aea2*/
}
if ( sub_10169990(a1: (unsigned __int16)v28, a2: (unsigned int *)&v53, a3: (int *)&v52) < 0 ) /*0x1016aebe*/
return -1; /*0x1016afb3*/
v29 = v53; /*0x1016aec4*/
if ( v53 < 0 ) /*0x1016aeca*/
{
v29 = 0; /*0x1016af90*/
}
else if ( v53 > 7 ) /*0x1016aed3*/
{
v29 = 7; /*0x1016aed5*/
}
v30 = v52; /*0x1016aeda*/
LABEL_99:
v53 = v29; /*0x1016aee0*/
if ( v30 < 0 ) /*0x1016aee4*/
{
v30 = 0; /*0x1016afa2*/
}
else if ( v30 > 1023 ) /*0x1016aeef*/
{
v30 = 1023; /*0x1016aef1*/
}
v31 = v60; /*0x1016aef6*/
v32 = (8 * (v29 & 7)) | ((unsigned int)v30 >> 7) & 7; /*0x1016af08*/
v33 = v61; /*0x1016af0a*/
v52 = v30; /*0x1016af0e*/
*v61 = v30 & 0x7F; /*0x1016af14*/
v34 = v54 + 1; /*0x1016af1a*/
*(v33 - 1) = v32; /*0x1016af1b*/
v54 = v34; /*0x1016af27*/
v60 = v31 + 3; /*0x1016af2b*/
v61 = v33 + 3; /*0x1016af2f*/
if ( v34 >= 8 ) /*0x1016af33*/
break; /*0x1016af33*/
v17 = dword_10782FDC; /*0x1016ac40*/
v16 = dword_10782FD4; /*0x1016ac46*/
v5 = dword_1078250C; /*0x1016ac4c*/
v3 = dword_10783050; /*0x1016ac52*/
}
if ( v57 == 1 ) /*0x1016af40*/
{
v35 = v58; /*0x1016af42*/
v36 = a1; /*0x1016af46*/
a1[v58 + 24] = 64; /*0x1016af4a*/
a1[v35 + 25] = 0; /*0x1016af4e*/
goto LABEL_145; /*0x1016af53*/
}
if ( byte_10783084 == 1 ) /*0x1016afbb*/
{
v37 = 0; /*0x1016afc6*/
if ( byte_1078292C != 0 ) /*0x1016afca*/
{
if ( (unsigned int)(unsigned __int8)byte_10782FD0 + 1 < (unsigned __int8)byte_1078292C ) /*0x1016afdb*/
{
v38 = dword_10782930[2 * (unsigned __int8)byte_10782FD0]; /*0x1016afdd*/
if ( dword_10782938[2 * (unsigned __int8)byte_10782FD0] - v38 > 0 ) /*0x1016afef*/
v37 = (int)((v55 - v38) /*0x1016b00f*/
* (word_1078293C[4 * (unsigned __int8)byte_10782FD0]
- word_10782934[4 * (unsigned __int8)byte_10782FD0]))
/ (dword_10782938[2 * (unsigned __int8)byte_10782FD0] - v38);
}
v39 = word_10782934[4 * (unsigned __int8)byte_10782FD0] + v37; /*0x1016b019*/
}
else
{
v39 = 0x2000; /*0x1016b01d*/
}
v40 = word_10782520; /*0x1016b030*/
if ( byte_10782F40 == 0 ) /*0x1016b033*/
{
if ( word_10782520 == (__int16)0x8000 ) /*0x1016b035*/
{
v40 = *(unsigned __int16 *)(dword_10783040 + 16); /*0x1016b041*/
}
else
{
sub_10169990(a1: *(unsigned __int16 *)(dword_10783040 + 16), a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1016b05a*/
v40 += 1200 * v53; /*0x1016b06c*/
}
}
v41 = 1; /*0x1016b070*/
if ( v39 < 0 ) /*0x1016b075*/
{
v39 = 0; /*0x1016b0bb*/
}
else if ( v39 > 0x3FFF ) /*0x1016b07d*/
{
v39 = 0x3FFF; /*0x1016b07f*/
}
v42 = word_10782FE8 * (v39 - 0x2000); /*0x1016b091*/
if ( v42 < 0 ) /*0x1016b096*/
{
v42 = -v42; /*0x1016b098*/
v41 = -1; /*0x1016b09a*/
}
v43 = v41 * (v42 >> 13); /*0x1016b0a0*/
if ( v43 < -6000 ) /*0x1016b0a8*/
{
v13 = v43 <= 6000; /*0x1016b0bf*/
v43 = -6000; /*0x1016b0c4*/
if ( !v13 ) /*0x1016b0c9*/
goto LABEL_132; /*0x1016b0c9*/
}
else
{
if ( v43 <= 6000 ) /*0x1016b0af*/
goto LABEL_133; /*0x1016b0af*/
LABEL_132:
v43 = 6000; /*0x1016b0cb*/
}
LABEL_133:
v44 = dword_10782FE4 + v43 + word_10783056 + v40; /*0x1016b0d0*/
if ( sub_1016A8F0(a1: v55) != 0 ) /*0x1016b0ee*/
{
word_1078315C = 0; /*0x1016b11b*/
}
else
{
v45 = word_1078315C; /*0x1016b0f0*/
if ( (unsigned __int16)word_1078315C > 0x10u ) /*0x1016b0f9*/
v45 = 0; /*0x1016b101*/
v44 += word_1053DDF4[v45]; /*0x1016b10f*/
word_1078315C = v45 + 1; /*0x1016b113*/
}
}
else
{
v44 = dword_10783080; /*0x1016b126*/
}
if ( v44 < 0 ) /*0x1016b12e*/
{
v46 = 0; /*0x1016b144*/
}
else if ( v44 > 0x3FFF ) /*0x1016b136*/
{
v46 = 0x3FFF; /*0x1016b148*/
}
else
{
v46 = v44; /*0x1016b138*/
}
sub_10169990(a1: v46, a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x1016b15a*/
v36 = a1; /*0x1016b167*/
v47 = v58; /*0x1016b17b*/
v48 = v52 & 0x7F; /*0x1016b182*/
a1[v58 + 24] = (8 * (v53 & 7)) | (v52 >> 7) & 7; /*0x1016b184*/
a1[v47 + 25] = v48; /*0x1016b188*/
LABEL_145:
++dword_10782504; /*0x1016b18c*/
v49 = (unsigned int)(dword_10782514 + 1) < 0x18; /*0x1016b1a8*/
++dword_10782508; /*0x1016b1ab*/
++dword_10782514; /*0x1016b1b1*/
if ( !v49 ) /*0x1016b1b6*/
dword_10782514 = 0; /*0x1016b1b8*/
v50 = dword_10782FD4; /*0x1016b1be*/
if ( dword_10782FD4 == 0 ) /*0x1016b1c7*/
{
v51 = dword_10782510 + dword_1078250C; /*0x1016b1d4*/
goto LABEL_158; /*0x1016b1d6*/
}
if ( dword_1078250C < (unsigned int)(unsigned __int16)word_10783048 /*0x1016b1f1*/
|| dword_1078250C > (unsigned int)(unsigned __int16)word_1078304A )
{
v51 = dword_10782510 + dword_1078250C; /*0x1016b23c*/
LABEL_158:
dword_1078250C = v51; /*0x1016b242*/
}
else
{
if ( dword_10782FD8 != 0 && dword_1078250C == dword_10782FD8 ) /*0x1016b1ff*/
{
v50 = ++dword_10782FD4; /*0x1016b201*/
dword_10782FD8 = 0; /*0x1016b208*/
}
if ( ++dword_10782FDC >= v50 ) /*0x1016b21d*/
{
dword_1078250C += dword_10782510; /*0x1016b227*/
dword_10782FDC = 0; /*0x1016b22c*/
if ( dword_1078250C > (unsigned int)(unsigned __int16)word_1078304A ) /*0x1016b232*/
dword_10782FD4 = 0; /*0x1016b234*/
}
}
if ( dword_107824FC != 0 ) /*0x1016b24e*/
{
if ( dword_107824FC == 2 ) /*0x1016b271*/
{
dword_107824FC = 3; /*0x1016b276*/
return 34; /*0x1016b280*/
}
else
{
return 26; /*0x1016b28d*/
}
}
else
{
v36[35] = 64; /*0x1016b250*/
v36[34] = 0; /*0x1016b253*/
dword_107824FC = 3; /*0x1016b25a*/
return 36; /*0x1016b264*/
}
}
