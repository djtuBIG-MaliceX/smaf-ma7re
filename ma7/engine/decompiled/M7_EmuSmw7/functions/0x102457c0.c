// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102457C0
// address: 0x102457c0
// end: 0x10245fd7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102457C0(_BYTE *a1)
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

v1 = 1; /*0x102457cd*/
v53 = 0; /*0x102457d7*/
v48 = 0; /*0x102457db*/
v47 = 0; /*0x102457df*/
v55 = 1; /*0x102457e3*/
v51 = 0; /*0x102457e7*/
if ( dword_107943C4 == 1 ) /*0x102457eb*/
goto LABEL_5; /*0x102457eb*/
if ( byte_10794E09 == 1 && dword_107943CC >= (unsigned int)dword_107943E0 ) /*0x10245800*/
{
sub_102450A0(); /*0x10245802*/
LABEL_5:
*a1 = 0; /*0x10245807*/
return v1; /*0x10245811*/
}
if ( dword_107943CC < (unsigned int)dword_107943E4 ) /*0x1024581a*/
{
*a1 = 0; /*0x1024581c*/
++dword_107943CC; /*0x10245826*/
return 1; /*0x10245831*/
}
v50 = dword_107943CC - dword_107943E4; /*0x1024583e*/
if ( (dword_10794E0C >= 6 && dword_107943D0 >= (unsigned int)(dword_10794E0C - 2) /*0x1024586a*/
|| dword_10794E0C == 5 && (unsigned int)dword_107943D0 >= 4)
&& byte_10794E10 == 2
&& dword_10794E14[0] != 0 )
{
v3 = dword_10794E18; /*0x10245873*/
if ( dword_10794E18 != 0 ) /*0x10245875*/
{
v4 = *(_DWORD *)dword_10794F04; /*0x1024587d*/
v56 = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E18) & 0x7F) << 7) /*0x10245895*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E18 + 1) & 0x7F);
if ( v56 == 0 ) /*0x10245899*/
v3 = dword_10794E18 /*0x102458b7*/
+ 26 * ((*(_BYTE *)(v4 + dword_10794E18 + 5) & 0x7F) + ((*(_BYTE *)(v4 + dword_10794E18 + 4) & 0x7F) << 7));
v51 = v4 + v3 + 10; /*0x102458bd*/
}
}
v5 = dword_107943EB[0]; /*0x102458c9*/
if ( dword_10794F14 == 0 ) /*0x102458cf*/
{
v7 = dword_107943D4; /*0x1024598b*/
goto LABEL_36; /*0x1024598b*/
}
v6 = word_10794F0A; /*0x102458d8*/
if ( dword_10794E0C == 1 ) /*0x102458df*/
{
v7 = (unsigned __int16)word_10794F0A - 1; /*0x102458e4*/
}
else
{
v7 = dword_107943D4; /*0x102458e7*/
if ( dword_107943D4 == 0 ) /*0x102458ef*/
goto LABEL_26; /*0x102458ef*/
if ( dword_10794E0C >= (unsigned __int16)word_10794F0A ) /*0x102458fb*/
goto LABEL_26; /*0x102458fb*/
v8 = sub_102447D0(a1: dword_10794E0C - dword_107943D0, a2: (unsigned __int16)word_10794F0A - dword_107943D4) /*0x1024590c*/
- dword_107943D8;
if ( v8 <= 0 ) /*0x10245914*/
goto LABEL_26; /*0x10245914*/
v7 += v8; /*0x10245916*/
}
dword_107943D4 = v7; /*0x10245918*/
LABEL_26:
if ( v7 >= v6 ) /*0x10245923*/
{
v7 = v6 - 1; /*0x10245925*/
dword_107943D4 = v7; /*0x10245928*/
v55 = 0; /*0x1024592e*/
}
for ( i = (unsigned __int8)byte_10794EA0 + 1; i < (unsigned __int8)byte_107947F4; byte_10794EA0 = i++ ) /*0x10245947*/
{
if ( v50 < dword_107947F8[2 * i] ) /*0x10245957*/
break; /*0x10245957*/
}
for ( j = (unsigned __int8)byte_10794EA1 + 1; j < v5; byte_10794EA1 = j++ ) /*0x10245970*/
{
if ( v50 < *(int *)((char *)&dword_107943EB[2 * j] + 1) ) /*0x1024597d*/
break; /*0x1024597d*/
}
LABEL_36:
if ( dword_107943C4 == 0 || dword_107943C4 == 2 ) /*0x1024599d*/
{
*a1 = byte_10794F3C[0]; /*0x102459a6*/
a1[1] = byte_10794F3D | 0x20; /*0x102459b2*/
a1[2] = byte_10794F3E; /*0x102459bc*/
a1[3] = byte_10794F3F | 0x20; /*0x102459c9*/
a1[4] = byte_10794F40; /*0x102459d3*/
a1[5] = byte_10794F41 | 0x20; /*0x102459e0*/
a1[6] = byte_10794F42; /*0x102459ea*/
v11 = (unsigned __int8)byte_10794F43 | 0x20; /*0x102459f4*/
a1[7] = v11; /*0x102459f7*/
v5 = dword_107943EB[0]; /*0x102459fa*/
v7 = dword_107943D4; /*0x10245a00*/
v48 = v11; /*0x10245a06*/
v53 = 8; /*0x10245a0a*/
}
v12 = dword_10794F14; /*0x10245a12*/
v49 = 0; /*0x10245a1a*/
if ( dword_10794F14 == 0 || byte_107943EA == 127 ) /*0x10245a2f*/
{
v49 = -128; /*0x10245ac6*/
}
else if ( byte_10794F49 == 0 && v5 != 0 ) /*0x10245a44*/
{
if ( (unsigned __int8)byte_10794EA1 >= v5 - 1 /*0x10245a6b*/
|| (v13 = *(int *)((char *)&dword_107943EB[2 * (unsigned __int8)byte_10794EA1] + 1),
dword_107943F4[2 * (unsigned __int8)byte_10794EA1] - v13 <= 0) )
{
v14 = v49; /*0x10245a8d*/
}
else
{
v14 = (int)((v50 - v13) /*0x10245a89*/
* (word_107943F8[4 * (unsigned __int8)byte_10794EA1] - word_107943F0[4 * (unsigned __int8)byte_10794EA1]))
/ (dword_107943F4[2 * (unsigned __int8)byte_10794EA1] - v13);
}
v15 = word_107943F0[4 * (unsigned __int8)byte_10794EA1] + v14; /*0x10245a99*/
if ( v15 <= 42 ) /*0x10245a9e*/
{
if ( v15 < -128 ) /*0x10245aaa*/
v15 = -128; /*0x10245aac*/
}
else
{
v15 = 42; /*0x10245aa0*/
}
v12 = dword_10794F14; /*0x10245ab8*/
v49 = v15 - (unsigned __int8)byte_107943EA; /*0x10245ac0*/
}
v16 = 0; /*0x10245ad0*/
if ( v12 == 0 /*0x10245afa*/
|| (v17 = *(_BYTE *)(v12 + 26 * v7),
v18 = *(_BYTE *)(v12 + 26 * v7 + 1) & 0x7F,
v52 = 1,
((v17 & 0x7F) << 7) + v18 != 0x3FFF) )
{
v52 = 0; /*0x10245afc*/
}
v19 = (_BYTE *)(v51 + 3); /*0x10245b13*/
v54 = (int)&a1[v53 + 2]; /*0x10245b16*/
v56 = -3 - v51; /*0x10245b1a*/
while ( 1 )
{
v20 = (int)&v19[26 * v7 + 2 + v56]; /*0x10245b3c*/
if ( v49 <= -128 ) /*0x10245b40*/
goto LABEL_72; /*0x10245b40*/
v21 = word_10794F2C[v16]; /*0x10245b46*/
if ( v21 == (__int16)0x8000 ) /*0x10245b4e*/
goto LABEL_72; /*0x10245b4e*/
v22 = *(unsigned __int8 *)(dword_10794F14 + v20); /*0x10245b60*/
if ( v51 != 0 ) /*0x10245b64*/
{
if ( dword_107943D0 == dword_10794E0C - 2 || dword_10794E0C == 5 ) /*0x10245b74*/
v23 = (7 * v22 + (unsigned __int8)*(v19 - 1)) >> 3; /*0x10245b8d*/
else
v23 = (3 * v22 + (unsigned __int8)*(v19 - 1)) >> 2; /*0x10245b7f*/
v22 = v23; /*0x10245b90*/
}
if ( v22 == 127 ) /*0x10245b95*/
goto LABEL_73; /*0x10245b95*/
if ( v52 == 1 ) /*0x10245b9c*/
v22 += 8; /*0x10245b9e*/
v22 -= v49 + v21; /*0x10245baa*/
if ( byte_10794FCD[v16] == 1 ) /*0x10245bb3*/
v22 += *((char *)*(&off_10794FE0 + v16) + dword_107943DC); /*0x10245bc6*/
if ( v22 <= 127 ) /*0x10245bcb*/
{
LABEL_73:
if ( v22 < 0 ) /*0x10245bd6*/
LOBYTE(v22) = 0; /*0x10245bd8*/
}
else
{
LABEL_72:
LOBYTE(v22) = 127; /*0x10245bcd*/
}
*(_BYTE *)(v54 - 2) = v22; /*0x10245bde*/
if ( dword_10794F14 != 0 )
{
v24 = (unsigned __int16)(((*(_BYTE *)(dword_10794F14 + v20 + 1) & 0x7F) << 7) /*0x10245c0a*/
+ (*(_BYTE *)(dword_10794F14 + v20 + 2) & 0x7F));
if ( v51 != 0 && v52 == 0 ) /*0x10245c15*/
{
if ( dword_107943D0 == dword_10794E0C - 2 || dword_10794E0C == 5 ) /*0x10245c2d*/
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 7 * v24) >> 3; /*0x10245c68*/
else
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 3 * v24) >> 2; /*0x10245c49*/
}
v25 = word_10794F1C[v16] + v24; /*0x10245c73*/
if ( byte_10794FD5[v16] == 1 ) /*0x10245c7c*/
v25 += *((__int16 *)*(&off_10795000 + v16) + dword_107943DC); /*0x10245c8f*/
if ( v25 <= 10199 )
v26 = v25 < 0 ? 0 : v25;
else
v26 = 10199; /*0x10245c98*/
if ( sub_102448A0(a1: v26, a2: (unsigned int *)&v48, a3: &v47) < 0 ) /*0x10245cbf*/
return -1; /*0x10245d5d*/
v27 = v48; /*0x10245cc5*/
if ( v48 <= 7 ) /*0x10245ccc*/
{
if ( v48 < 0 ) /*0x10245cdd*/
v27 = 0; /*0x10245cdf*/
}
else
{
v27 = 7; /*0x10245cce*/
}
v28 = v47; /*0x10245ce1*/
}
else
{
v27 = 0; /*0x10245cd5*/
v28 = 0; /*0x10245cd7*/
}
v48 = v27; /*0x10245ceb*/
v29 = v28 <= 1023 ? (v28 < 0 ? 0 : v28) : 1023;
v30 = (_BYTE *)v54; /*0x10245d02*/
v47 = v29; /*0x10245d16*/
*(_BYTE *)(v54 - 1) = (8 * (v27 & 7)) | (v29 >> 7) & 7; /*0x10245d1c*/
*v30 = v29 & 0x7F; /*0x10245d1f*/
++v16; /*0x10245d21*/
v19 += 3; /*0x10245d25*/
v54 = (int)(v30 + 3); /*0x10245d2b*/
if ( v16 >= 8 ) /*0x10245d2f*/
break; /*0x10245d2f*/
v7 = dword_107943D4; /*0x10245b20*/
}
if ( v52 == 1 )
{
v31 = v53; /*0x10245d3c*/
v32 = a1; /*0x10245d40*/
a1[v53 + 24] = 64; /*0x10245d44*/
a1[v31 + 25] = 0; /*0x10245d49*/
}
else
{
if ( byte_10794F48 == 1 )
{
v33 = 0; /*0x10245d70*/
if ( byte_107947F4 != 0 ) /*0x10245d74*/
{
if ( (unsigned int)(unsigned __int8)byte_10794EA0 + 1 < (unsigned __int8)byte_107947F4 ) /*0x10245d85*/
{
v34 = dword_107947F8[2 * (unsigned __int8)byte_10794EA0]; /*0x10245d87*/
if ( dword_10794800[2 * (unsigned __int8)byte_10794EA0] - v34 > 0 ) /*0x10245d99*/
v33 = (int)((v50 - v34) /*0x10245db9*/
* (word_10794804[4 * (unsigned __int8)byte_10794EA0]
- word_107947FC[4 * (unsigned __int8)byte_10794EA0]))
/ (dword_10794800[2 * (unsigned __int8)byte_10794EA0] - v34);
}
v35 = word_107947FC[4 * (unsigned __int8)byte_10794EA0] + v33; /*0x10245dc3*/
}
else
{
v35 = 0x2000; /*0x10245dc7*/
}
v36 = word_107943E8; /*0x10245dda*/
if ( byte_10794E08 == 0 ) /*0x10245ddd*/
{
if ( word_107943E8 == (__int16)0x8000 ) /*0x10245ddf*/
{
v36 = *(unsigned __int16 *)(dword_10794F04 + 16); /*0x10245deb*/
}
else
{
sub_102448A0(a1: *(unsigned __int16 *)(dword_10794F04 + 16), a2: (unsigned int *)&v48, a3: &v47); /*0x10245e03*/
v36 += 1200 * v48; /*0x10245e15*/
}
}
v37 = 1; /*0x10245e1d*/
if ( v35 <= 0x3FFF )
v38 = v35 < 0 ? 0 : v35;
else
v38 = 0x3FFF; /*0x10245e24*/
v39 = word_10794EAC * (v38 - 0x2000); /*0x10245e41*/
if ( v39 < 0 ) /*0x10245e46*/
{
v39 = -v39; /*0x10245e48*/
v37 = -1; /*0x10245e4a*/
}
v40 = v37 * (v39 >> 13); /*0x10245e50*/
if ( v40 <= 6000 ) /*0x10245e58*/
{
if ( v40 < -6000 ) /*0x10245e66*/
v40 = -6000; /*0x10245e68*/
}
else
{
v40 = 6000; /*0x10245e5a*/
}
v41 = dword_10794EA8 + v40 + word_10794F1A + v36; /*0x10245e82*/
if ( v55 == 0 ) /*0x10245e86*/
v41 += word_10730C60[dword_107943CC & 0x7F]; /*0x10245e9b*/
if ( sub_10245760(a1: v50) != 0 ) /*0x10245ea8*/
{
word_10795020 = 0; /*0x10245ed5*/
}
else
{
v42 = word_10795020; /*0x10245eaa*/
if ( (unsigned __int16)word_10795020 > 0x10u ) /*0x10245eb3*/
v42 = 0; /*0x10245ebb*/
v41 += word_10730D60[v42]; /*0x10245ec9*/
word_10795020 = v42 + 1; /*0x10245ecd*/
}
}
else
{
v41 = dword_10794F44; /*0x10245ee0*/
}
if ( v41 <= 0x3FFF )
v43 = v41 < 0 ? 0 : v41;
else
v43 = 0x3FFF; /*0x10245eee*/
sub_102448A0(a1: v43, a2: (unsigned int *)&v48, a3: &v47); /*0x10245f0b*/
v44 = v53; /*0x10245f2c*/
v45 = v47 & 0x7F; /*0x10245f33*/
a1[v53 + 24] = (8 * (v48 & 7)) | (v47 >> 7) & 7; /*0x10245f35*/
a1[v44 + 25] = v45; /*0x10245f39*/
v32 = a1; /*0x10245f3d*/
}
v46 = (unsigned int)(dword_107943DC + 1) < 0x18; /*0x10245f61*/
++dword_107943CC; /*0x10245f64*/
++dword_107943D0; /*0x10245f6a*/
dword_107943D4 += dword_107943D8; /*0x10245f70*/
++dword_107943DC; /*0x10245f76*/
if ( !v46 ) /*0x10245f7b*/
dword_107943DC = 0; /*0x10245f7d*/
if ( dword_107943C4 != 0 ) /*0x10245f8e*/
{
if ( dword_107943C4 == 2 ) /*0x10245fb1*/
{
dword_107943C4 = 3; /*0x10245fb6*/
return 34; /*0x10245fc0*/
}
else
{
return 26; /*0x10245fcd*/
}
}
else
{
v32[34] = 0; /*0x10245f92*/
v32[35] = 64; /*0x10245f96*/
dword_107943C4 = 3; /*0x10245f9a*/
return 36; /*0x10245fa4*/
}
}
