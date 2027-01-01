// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002C9B0
// address: 0x1002c9b0
// end: 0x1002d43d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002C9B0(_BYTE *a1)
{
_BYTE *v1; // ebp
int v2; // edx
int v4; // ebx
int v5; // ecx
unsigned __int16 v6; // cx
unsigned int v7; // edi
int v8; // esi
int v9; // edi
int v10; // eax
int v11; // esi
signed int v12; // eax
int v13; // eax
int v14; // eax
int v15; // edx
int v16; // eax
int v17; // eax
int v18; // esi
char v19; // dl
__int16 v20; // ax
_BYTE *v21; // ebx
int v22; // edx
__int16 v23; // bp
int v24; // eax
int v25; // ecx
int v26; // ecx
char v27; // cl
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // ecx
char v32; // al
unsigned int v33; // ecx
_BYTE *v34; // edi
int v35; // eax
_BYTE *v36; // ecx
int v37; // ebp
int v38; // edx
int v39; // ebp
int v40; // esi
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // eax
int v45; // esi
__int16 v46; // ax
unsigned __int16 v47; // ax
int v48; // esi
char v49; // al
bool v50; // cf
int v51; // [esp+8h] [ebp-30h] BYREF
int v52; // [esp+Ch] [ebp-2Ch]
unsigned int v53; // [esp+10h] [ebp-28h]
unsigned int v54; // [esp+14h] [ebp-24h] BYREF
int v55; // [esp+18h] [ebp-20h]
unsigned int v56; // [esp+1Ch] [ebp-1Ch]
int v57; // [esp+20h] [ebp-18h]
int v58; // [esp+24h] [ebp-14h]
_BYTE *v59; // [esp+28h] [ebp-10h]
int v60; // [esp+2Ch] [ebp-Ch]
int v61; // [esp+30h] [ebp-8h]
int v62; // [esp+34h] [ebp-4h]

v1 = a1; /*0x1002c9b9*/
v2 = 1; /*0x1002c9bd*/
v58 = 0; /*0x1002c9c7*/
v61 = 1; /*0x1002c9cb*/
v55 = 0; /*0x1002c9cf*/
if ( dword_1076A8DC == 1 ) /*0x1002c9d3*/
goto LABEL_5; /*0x1002c9d3*/
if ( byte_1076B321 == 1 && dword_1076A8E4 >= (unsigned int)dword_1076A8F8 ) /*0x1002c9e8*/
{
sub_1002C0E0(); /*0x1002c9ea*/
LABEL_5:
*a1 = 0; /*0x1002c9ef*/
return v2; /*0x1002c9fa*/
}
if ( dword_1076A8E4 < (unsigned int)dword_1076A8FC ) /*0x1002ca03*/
{
*a1 = 0; /*0x1002ca05*/
++dword_1076A8E4; /*0x1002ca10*/
return 1; /*0x1002ca1b*/
}
v53 = dword_1076A8E4 - dword_1076A8FC; /*0x1002ca1e*/
v5 = dword_1076A8E8; /*0x1002ca32*/
v56 = dword_1076B330[2 * (unsigned __int8)byte_1076B3C8]; /*0x1002ca41*/
v4 = v56; /*0x1002ca2b*/
if ( dword_1076A8E8 >= v56 && byte_1076B3C8 == 0 ) /*0x1002ca4d*/
{
byte_1076B3C8 = 1; /*0x1002ca61*/
v56 = dword_1076B338; /*0x1002ca68*/
if ( dword_1076B334 != 0 ) /*0x1002ca6c*/
{
word_1076B474 = ((*(_BYTE *)(dword_1076B334 + *(_DWORD *)dword_1076B470) & 0x7F) << 7) /*0x1002ca8e*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 1) & 0x7F);
word_1076B476 = ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 2) & 0x7F) << 7) /*0x1002cab5*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 4) & 0x7F) << 7) /*0x1002cad7*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 4 + 1) & 0x7F);
word_1076B478 = v6; /*0x1002cad9*/
word_1076B47A = ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 6) & 0x7F) << 7) /*0x1002cafb*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 6 + 1) & 0x7F);
word_1076B47C = ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 8) & 0x7F) << 7) /*0x1002cb1f*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B334 + 8 + 1) & 0x7F);
dword_1076B480 = *(_DWORD *)dword_1076B470 + dword_1076B334 + 8 + 2; /*0x1002cb2c*/
if ( word_1076B474 != 0 ) /*0x1002cb31*/
dword_1076A8EC = 0; /*0x1002cb3e*/
else
dword_1076A8EC = v6; /*0x1002cb36*/
}
else
{
dword_1076B480 = 0; /*0x1002cb4a*/
}
v1 = a1; /*0x1002cb50*/
v4 = v56; /*0x1002cb54*/
dword_1076A8E8 = 0; /*0x1002cb58*/
v5 = 0; /*0x1002cb62*/
}
v7 = dword_1076A8EC; /*0x1002cb6f*/
if ( dword_1076B480 == 0 ) /*0x1002cb75*/
goto LABEL_51; /*0x1002cb75*/
if ( dword_1076B33C != 0 && (v4 >= 6 && v5 + 2 >= (unsigned int)v4 || v4 == 5 && (unsigned int)(v5 + 1) >= 5) ) /*0x1002cb98*/
{
v8 = *(_DWORD *)dword_1076B470; /*0x1002cb9a*/
v9 = dword_1076B33C; /*0x1002cba7*/
v62 = ((*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B33C) & 0x7F) << 7) /*0x1002cbb4*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076B470 + dword_1076B33C + 1) & 0x7F);
if ( v62 == 0 ) /*0x1002cbb8*/
v9 = dword_1076B33C /*0x1002cbd6*/
+ 26 * ((*(_BYTE *)(v8 + dword_1076B33C + 5) & 0x7F) + ((*(_BYTE *)(v8 + dword_1076B33C + 4) & 0x7F) << 7));
v10 = v8 + v9 + 10; /*0x1002cbd8*/
v7 = dword_1076A8EC; /*0x1002cbdc*/
v55 = v10; /*0x1002cbe2*/
}
if ( word_1076B474 == 2 ) /*0x1002cbee*/
{
if ( v4 > (unsigned __int16)word_1076B476 && (unsigned __int16)word_1076B476 + dword_1076A8E8 <= v4 ) /*0x1002cc4c*/
{
v7 = 0; /*0x1002cc4e*/
dword_1076A8EC = 0; /*0x1002cc50*/
v61 = 0; /*0x1002cc56*/
}
if ( v4 == 1 ) /*0x1002cc5d*/
{
v7 = (unsigned __int16)word_1076B476 - 1; /*0x1002cc5f*/
goto LABEL_42; /*0x1002cc62*/
}
if ( v7 == 0 || v4 >= (unsigned __int16)word_1076B476 ) /*0x1002cc6a*/
goto LABEL_43; /*0x1002cc6a*/
v12 = sub_1002B610(a1: v4 - dword_1076A8E8, a2: (unsigned __int16)word_1076B476 - dword_1076A8F0 - v7); /*0x1002cc7d*/
if ( v12 <= 0 ) /*0x1002cc84*/
v12 = 1; /*0x1002cc86*/
LABEL_41:
v7 += v12; /*0x1002cc8b*/
goto LABEL_42; /*0x1002cc8b*/
}
if ( v4 != 1 ) /*0x1002cbf3*/
{
if ( v7 == 0 ) /*0x1002cc04*/
goto LABEL_43; /*0x1002cc04*/
if ( v4 >= (unsigned __int16)word_1076B476 ) /*0x1002cc13*/
goto LABEL_43; /*0x1002cc13*/
v11 = dword_1076A8F0; /*0x1002cc1f*/
v12 = sub_1002B610(a1: v4 - dword_1076A8E8, a2: (unsigned __int16)word_1076B476 - dword_1076A8F0 - v7) - v11; /*0x1002cc2e*/
if ( v12 <= 0 ) /*0x1002cc32*/
goto LABEL_43; /*0x1002cc32*/
goto LABEL_41; /*0x1002cc32*/
}
v7 = (unsigned __int16)word_1076B476 - 1; /*0x1002cbfc*/
LABEL_42:
dword_1076A8EC = v7; /*0x1002cc8d*/
LABEL_43:
if ( v7 >= (unsigned __int16)word_1076B476 ) /*0x1002cc9c*/
{
dword_1076A8EC = (unsigned __int16)word_1076B476 - 1; /*0x1002cc9f*/
v61 = 0; /*0x1002cca4*/
}
v13 = (unsigned __int8)byte_1076B3C9 + 1; /*0x1002ccbe*/
if ( v13 < (unsigned int)(unsigned __int8)byte_1076AD0C ) /*0x1002ccc1*/
{
do /*0x1002ccd4*/
{
if ( v53 < dword_1076AD10[2 * v13] ) /*0x1002ccca*/
break; /*0x1002ccca*/
byte_1076B3C9 = v13++; /*0x1002cccc*/
}
while ( v13 < (unsigned __int8)byte_1076AD0C ); /*0x1002ccd4*/
}
v14 = (unsigned __int8)byte_1076B3CA + 1; /*0x1002cce4*/
if ( v14 < (unsigned int)LOBYTE(dword_1076A903[0]) ) /*0x1002cce7*/
{
do /*0x1002cd01*/
{
if ( v53 < *(int *)((char *)&dword_1076A903[2 * v14] + 1) ) /*0x1002ccf7*/
break; /*0x1002ccf7*/
byte_1076B3CA = v14++; /*0x1002ccf9*/
}
while ( v14 < LOBYTE(dword_1076A903[0]) ); /*0x1002cd01*/
}
LABEL_51:
if ( dword_1076A8DC == 0 || dword_1076A8DC == 2 ) /*0x1002cd0f*/
{
*v1 = byte_1076B4A8[0]; /*0x1002cd18*/
v1[1] = byte_1076B4A9 | 0x20; /*0x1002cd28*/
v1[2] = byte_1076B4AA; /*0x1002cd32*/
v1[3] = byte_1076B4AB | 0x20; /*0x1002cd42*/
v1[4] = byte_1076B4AC; /*0x1002cd4c*/
v1[5] = byte_1076B4AD | 0x20; /*0x1002cd5c*/
v1[6] = byte_1076B4AE; /*0x1002cd66*/
v51 = (unsigned __int8)byte_1076B4AF | 0x20; /*0x1002cd76*/
v1[7] = v51; /*0x1002cd7a*/
v58 = 8; /*0x1002cd7d*/
}
v52 = 0; /*0x1002cd8c*/
if ( dword_1076B480 == 0 || byte_1076A902 == 127 ) /*0x1002cda3*/
{
v52 = -128; /*0x1002ce40*/
}
else if ( byte_1076B4B5 == 0 && LOBYTE(dword_1076A903[0]) != 0 ) /*0x1002cdbd*/
{
if ( (unsigned int)(unsigned __int8)byte_1076B3CA + 1 >= LOBYTE(dword_1076A903[0]) /*0x1002cde6*/
|| (v15 = *(int *)((char *)&dword_1076A903[2 * (unsigned __int8)byte_1076B3CA] + 1),
dword_1076A90C[2 * (unsigned __int8)byte_1076B3CA] - v15 <= 0) )
{
v16 = v52; /*0x1002ce08*/
}
else
{
v16 = (int)((v53 - v15) /*0x1002ce04*/
* (word_1076A910[4 * (unsigned __int8)byte_1076B3CA] - word_1076A908[4 * (unsigned __int8)byte_1076B3CA]))
/ (dword_1076A90C[2 * (unsigned __int8)byte_1076B3CA] - v15);
}
v17 = word_1076A908[4 * (unsigned __int8)byte_1076B3CA] + v16; /*0x1002ce14*/
if ( v17 <= 42 ) /*0x1002ce19*/
{
if ( v17 < -128 ) /*0x1002ce2e*/
v17 = -128; /*0x1002ce30*/
v52 = v17 - (unsigned __int8)byte_1076A902; /*0x1002ce3a*/
}
else
{
v52 = 42 - (unsigned __int8)byte_1076A902; /*0x1002ce25*/
}
}
v18 = 0; /*0x1002ce56*/
if ( dword_1076B480 == 0 /*0x1002ce7d*/
|| (v19 = *(_BYTE *)(dword_1076B480 + 26 * dword_1076A8EC),
v20 = *(_BYTE *)(dword_1076B480 + 26 * dword_1076A8EC + 1) & 0x7F,
v57 = 1,
((v19 & 0x7F) << 7) + v20 != 0x3FFF) )
{
v57 = 0; /*0x1002ce7f*/
}
v21 = (_BYTE *)(v55 + 3); /*0x1002ce94*/
v59 = (_BYTE *)(v55 + 3); /*0x1002ce99*/
v60 = (int)&v1[v58 + 2]; /*0x1002ce9d*/
v62 = -3 - v55; /*0x1002cea1*/
do
{
v22 = (int)&v21[26 * dword_1076A8EC + 2 + v62]; /*0x1002ceb6*/
if ( v52 <= -128 || (v23 = word_1076B498[v18]) == (__int16)0x8000 ) /*0x1002cecd*/
{
v24 = 127; /*0x1002cfc2*/
goto LABEL_96; /*0x1002cfc2*/
}
v24 = *(unsigned __int8 *)(dword_1076B480 + v22); /*0x1002cede*/
if ( v55 != 0 ) /*0x1002cee8*/
{
if ( dword_1076A8E8 + 2 == dword_1076B324 || dword_1076B324 == 5 ) /*0x1002cf00*/
{
v21 = v59; /*0x1002cf14*/
v25 = (7 * v24 + (unsigned __int8)*(v59 - 1)) >> 3; /*0x1002cf21*/
}
else
{
v21 = v59; /*0x1002cf02*/
v25 = (3 * v24 + (unsigned __int8)*(v59 - 1)) >> 2; /*0x1002cf0f*/
}
v24 = v25; /*0x1002cf24*/
}
if ( v24 != 127 ) /*0x1002cf29*/
{
if ( word_1076B474 != 2 || byte_1076B3C8 == 0 || dword_1076A8EC >= (unsigned int)(unsigned __int16)word_1076B47C ) /*0x1002cf4c*/
goto LABEL_91; /*0x1002cf4c*/
switch ( dword_1076A8E8 ) /*0x1002cf56*/
{
case 0: /*0x1002cf56*/
v24 = (dword_1076B3EC[v18] + v24 + 2 * dword_1076B3EC[v18]) >> 2; /*0x1002cf64*/
LABEL_91:
if ( v57 == 1 ) /*0x1002cf96*/
v24 += 8; /*0x1002cf98*/
v24 -= v52 + v23; /*0x1002cfa2*/
if ( byte_1076B539[v18] == 1 ) /*0x1002cfab*/
v24 += *((char *)*(&off_1076B54C + v18) + dword_1076A8F4); /*0x1002cfbe*/
goto LABEL_96; /*0x1002cfc0*/
case 1: /*0x1002cf56*/
v26 = (v24 + dword_1076B3EC[v18]) >> 1; /*0x1002cf77*/
break;
case 2: /*0x1002cf56*/
v26 = (3 * v24 + dword_1076B3EC[v18]) >> 2; /*0x1002cf8c*/
break;
default:
goto LABEL_91; /*0x1002cf7e*/
}
v24 = v26; /*0x1002cf8f*/
goto LABEL_91; /*0x1002cf8f*/
}
LABEL_96:
if ( dword_1076B480 != 0 && dword_1076A8E8 + 1 >= v56 ) /*0x1002cfde*/
dword_1076B3EC[v18] = *(unsigned __int8 *)(dword_1076B480 + v22); /*0x1002cfe4*/
if ( v24 <= 127 )
v27 = v24 < 0 ? 0 : v24;
else
v27 = 127; /*0x1002cff0*/
*(_BYTE *)(v60 - 2) = v27; /*0x1002d005*/
if ( dword_1076B480 == 0 ) /*0x1002d00f*/
{
v32 = 0; /*0x1002d160*/
v33 = 0; /*0x1002d162*/
v51 = 0; /*0x1002d164*/
v54 = 0; /*0x1002d168*/
goto LABEL_129; /*0x1002d168*/
}
v28 = (unsigned __int16)((*(_BYTE *)(dword_1076B480 + v22 + 2) & 0x7F) /*0x1002d039*/
+ ((*(_BYTE *)(dword_1076B480 + v22 + 1) & 0x7F) << 7));
if ( v55 != 0 && v57 == 0 ) /*0x1002d044*/
{
if ( dword_1076A8E8 + 2 == dword_1076B324 || dword_1076B324 == 5 ) /*0x1002d056*/
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 7 * (unsigned __int16)v28) >> 3; /*0x1002d08f*/
else
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 3 * (unsigned __int16)v28) >> 2; /*0x1002d071*/
}
if ( dword_1076A8E8 + 1 < v56 ) /*0x1002d09b*/
{
if ( word_1076B474 != 2 || byte_1076B3C8 == 0 || dword_1076A8EC >= (unsigned int)(unsigned __int16)word_1076B47C ) /*0x1002d0c7*/
goto LABEL_121; /*0x1002d0c7*/
switch ( dword_1076A8E8 ) /*0x1002d0cb*/
{
case 0: /*0x1002d0cb*/
v29 = dword_1076B3CC[v18] + v28 + 2 * dword_1076B3CC[v18]; /*0x1002d0d7*/
LABEL_120:
v28 = v29 >> 2; /*0x1002d100*/
break; /*0x1002d100*/
case 1: /*0x1002d0cb*/
v28 = (v28 + dword_1076B3CC[v18]) >> 1; /*0x1002d0eb*/
break;
case 2: /*0x1002d0cb*/
v29 = 3 * v28 + dword_1076B3CC[v18]; /*0x1002d0fe*/
goto LABEL_120; /*0x1002d0fe*/
default:
break; /*0x1002d0cb*/
}
}
else
{
dword_1076B3CC[v18] = v28; /*0x1002d09d*/
}
LABEL_121:
v30 = word_1076B488[v18] + v28; /*0x1002d103*/
if ( byte_1076B541[v18] == 1 ) /*0x1002d114*/
v30 += *((__int16 *)*(&off_1076B56C + v18) + dword_1076A8F4); /*0x1002d127*/
if ( v30 <= 10199 )
v31 = v30 < 0 ? 0 : v30;
else
v31 = 10199; /*0x1002d130*/
if ( sub_1002B710(a1: v31, a2: (unsigned int *)&v51, a3: &v54) < 0 ) /*0x1002d154*/
return -1; /*0x1002d1c8*/
v32 = v51; /*0x1002d156*/
v33 = v54; /*0x1002d15a*/
LABEL_129:
v34 = (_BYTE *)v60; /*0x1002d16c*/
*(_BYTE *)(v60 - 1) = (8 * (v32 & 7)) | (v33 >> 7) & 7; /*0x1002d182*/
*v34 = v33 & 0x7F; /*0x1002d185*/
++v18; /*0x1002d187*/
v21 += 3; /*0x1002d188*/
v59 = v21; /*0x1002d191*/
v60 = (int)(v34 + 3); /*0x1002d195*/
}
while ( v18 < 8 );
if ( v57 == 1 )
{
v35 = v58; /*0x1002d1a8*/
v36 = a1; /*0x1002d1ac*/
a1[v58 + 24] = 64; /*0x1002d1b0*/
a1[v35 + 25] = 0; /*0x1002d1b4*/
}
else
{
if ( byte_1076B4B4 == 1 )
{
v37 = 0; /*0x1002d1db*/
if ( byte_1076AD0C != 0 ) /*0x1002d1df*/
{
if ( (unsigned int)(unsigned __int8)byte_1076B3C9 + 1 < (unsigned __int8)byte_1076AD0C ) /*0x1002d1f0*/
{
v38 = dword_1076AD10[2 * (unsigned __int8)byte_1076B3C9]; /*0x1002d1f2*/
if ( dword_1076AD18[2 * (unsigned __int8)byte_1076B3C9] - v38 > 0 ) /*0x1002d204*/
v37 = (int)((v53 - v38) /*0x1002d224*/
* (word_1076AD1C[4 * (unsigned __int8)byte_1076B3C9]
- word_1076AD14[4 * (unsigned __int8)byte_1076B3C9]))
/ (dword_1076AD18[2 * (unsigned __int8)byte_1076B3C9] - v38);
}
v39 = word_1076AD14[4 * (unsigned __int8)byte_1076B3C9] + v37; /*0x1002d22e*/
}
else
{
v39 = 0x2000; /*0x1002d232*/
}
v40 = word_1076A900; /*0x1002d245*/
if ( byte_1076B320 == 0 ) /*0x1002d248*/
{
if ( word_1076A900 == (__int16)0x8000 ) /*0x1002d24a*/
{
v40 = *(unsigned __int16 *)(dword_1076B470 + 16); /*0x1002d256*/
}
else
{
sub_1002B710(a1: *(unsigned __int16 *)(dword_1076B470 + 16), a2: (unsigned int *)&v51, a3: &v54); /*0x1002d26e*/
v40 += 1200 * v51; /*0x1002d280*/
}
}
v41 = 1; /*0x1002d288*/
if ( v39 <= 0x3FFF )
v42 = v39 < 0 ? 0 : v39;
else
v42 = 0x3FFF; /*0x1002d28f*/
v43 = word_1076B418 * (v42 - 0x2000); /*0x1002d2ac*/
if ( v43 < 0 ) /*0x1002d2b1*/
{
v43 = -v43; /*0x1002d2b3*/
v41 = -1; /*0x1002d2b5*/
}
v44 = v41 * (v43 >> 13); /*0x1002d2bb*/
if ( v44 <= 6000 ) /*0x1002d2c3*/
{
if ( v44 < -6000 ) /*0x1002d2d1*/
v44 = -6000; /*0x1002d2d3*/
}
else
{
v44 = 6000; /*0x1002d2c5*/
}
v45 = dword_1076B414 + v44 + word_1076B486 + v40; /*0x1002d2ed*/
if ( v61 == 0 ) /*0x1002d2f1*/
v45 += word_1031B878[dword_1076A8E4 & 0x7F]; /*0x1002d306*/
if ( sub_1002C950(a1: v53) != 0 ) /*0x1002d313*/
{
word_1076B58C = 0; /*0x1002d340*/
}
else
{
v46 = word_1076B58C; /*0x1002d315*/
if ( (unsigned __int16)word_1076B58C > 0x10u ) /*0x1002d31e*/
v46 = 0; /*0x1002d326*/
v45 += word_1031B978[v46]; /*0x1002d334*/
word_1076B58C = v46 + 1; /*0x1002d338*/
}
}
else
{
v45 = dword_1076B4B0; /*0x1002d34b*/
}
if ( v45 <= 0x3FFF )
v47 = v45 < 0 ? 0 : v45;
else
v47 = 0x3FFF; /*0x1002d359*/
sub_1002B710(a1: v47, a2: (unsigned int *)&v51, a3: &v54); /*0x1002d376*/
v48 = v58; /*0x1002d383*/
v36 = a1; /*0x1002d397*/
v49 = v54 & 0x7F; /*0x1002d39e*/
a1[v58 + 24] = (8 * (v51 & 7)) | (v54 >> 7) & 7; /*0x1002d3a0*/
a1[v48 + 25] = v49; /*0x1002d3a4*/
}
++dword_1076A8E4; /*0x1002d3c0*/
v50 = (unsigned int)(dword_1076A8F4 + 1) < 0x18; /*0x1002d3ce*/
++dword_1076A8E8; /*0x1002d3d1*/
dword_1076A8EC += dword_1076A8F0; /*0x1002d3d7*/
++dword_1076A8F4; /*0x1002d3dd*/
if ( !v50 ) /*0x1002d3e2*/
dword_1076A8F4 = 0; /*0x1002d3e4*/
if ( dword_1076A8DC != 0 ) /*0x1002d3f5*/
{
if ( dword_1076A8DC == 2 ) /*0x1002d417*/
{
dword_1076A8DC = 3; /*0x1002d41c*/
return 34; /*0x1002d426*/
}
else
{
return 26; /*0x1002d433*/
}
}
else
{
v36[35] = 64; /*0x1002d3f8*/
v36[34] = 0; /*0x1002d3fc*/
dword_1076A8DC = 3; /*0x1002d400*/
return 36; /*0x1002d40a*/
}
}
