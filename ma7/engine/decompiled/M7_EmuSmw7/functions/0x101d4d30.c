// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D4D30
// address: 0x101d4d30
// end: 0x101d57bd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D4D30(_BYTE *a1)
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

v1 = a1; /*0x101d4d39*/
v2 = 1; /*0x101d4d3d*/
v58 = 0; /*0x101d4d47*/
v61 = 1; /*0x101d4d4b*/
v55 = 0; /*0x101d4d4f*/
if ( dword_1078B43C == 1 ) /*0x101d4d53*/
goto LABEL_5; /*0x101d4d53*/
if ( byte_1078BE81 == 1 && dword_1078B444 >= (unsigned int)dword_1078B458 ) /*0x101d4d68*/
{
sub_101D4460(); /*0x101d4d6a*/
LABEL_5:
*a1 = 0; /*0x101d4d6f*/
return v2; /*0x101d4d7a*/
}
if ( dword_1078B444 < (unsigned int)dword_1078B45C ) /*0x101d4d83*/
{
*a1 = 0; /*0x101d4d85*/
++dword_1078B444; /*0x101d4d90*/
return 1; /*0x101d4d9b*/
}
v53 = dword_1078B444 - dword_1078B45C; /*0x101d4d9e*/
v5 = dword_1078B448; /*0x101d4db2*/
v56 = dword_1078BE90[2 * (unsigned __int8)byte_1078BF28]; /*0x101d4dc1*/
v4 = v56; /*0x101d4dab*/
if ( dword_1078B448 >= v56 && byte_1078BF28 == 0 ) /*0x101d4dcd*/
{
byte_1078BF28 = 1; /*0x101d4de1*/
v56 = dword_1078BE98; /*0x101d4de8*/
if ( dword_1078BE94 != 0 ) /*0x101d4dec*/
{
word_1078BFD4 = ((*(_BYTE *)(dword_1078BE94 + *(_DWORD *)dword_1078BFD0) & 0x7F) << 7) /*0x101d4e0e*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 1) & 0x7F);
word_1078BFD6 = ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 2) & 0x7F) << 7) /*0x101d4e35*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 4) & 0x7F) << 7) /*0x101d4e57*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 4 + 1) & 0x7F);
word_1078BFD8 = v6; /*0x101d4e59*/
word_1078BFDA = ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 6) & 0x7F) << 7) /*0x101d4e7b*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 6 + 1) & 0x7F);
word_1078BFDC = ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 8) & 0x7F) << 7) /*0x101d4e9f*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 8 + 1) & 0x7F);
dword_1078BFE0 = *(_DWORD *)dword_1078BFD0 + dword_1078BE94 + 8 + 2; /*0x101d4eac*/
if ( word_1078BFD4 != 0 ) /*0x101d4eb1*/
dword_1078B44C = 0; /*0x101d4ebe*/
else
dword_1078B44C = v6; /*0x101d4eb6*/
}
else
{
dword_1078BFE0 = 0; /*0x101d4eca*/
}
v1 = a1; /*0x101d4ed0*/
v4 = v56; /*0x101d4ed4*/
dword_1078B448 = 0; /*0x101d4ed8*/
v5 = 0; /*0x101d4ee2*/
}
v7 = dword_1078B44C; /*0x101d4eef*/
if ( dword_1078BFE0 == 0 ) /*0x101d4ef5*/
goto LABEL_51; /*0x101d4ef5*/
if ( dword_1078BE9C != 0 && (v4 >= 6 && v5 + 2 >= (unsigned int)v4 || v4 == 5 && (unsigned int)(v5 + 1) >= 5) ) /*0x101d4f18*/
{
v8 = *(_DWORD *)dword_1078BFD0; /*0x101d4f1a*/
v9 = dword_1078BE9C; /*0x101d4f27*/
v62 = ((*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE9C) & 0x7F) << 7) /*0x101d4f34*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078BFD0 + dword_1078BE9C + 1) & 0x7F);
if ( v62 == 0 ) /*0x101d4f38*/
v9 = dword_1078BE9C /*0x101d4f56*/
+ 26 * ((*(_BYTE *)(v8 + dword_1078BE9C + 5) & 0x7F) + ((*(_BYTE *)(v8 + dword_1078BE9C + 4) & 0x7F) << 7));
v10 = v8 + v9 + 10; /*0x101d4f58*/
v7 = dword_1078B44C; /*0x101d4f5c*/
v55 = v10; /*0x101d4f62*/
}
if ( word_1078BFD4 == 2 ) /*0x101d4f6e*/
{
if ( v4 > (unsigned __int16)word_1078BFD6 && (unsigned __int16)word_1078BFD6 + dword_1078B448 <= v4 ) /*0x101d4fcc*/
{
v7 = 0; /*0x101d4fce*/
dword_1078B44C = 0; /*0x101d4fd0*/
v61 = 0; /*0x101d4fd6*/
}
if ( v4 == 1 ) /*0x101d4fdd*/
{
v7 = (unsigned __int16)word_1078BFD6 - 1; /*0x101d4fdf*/
goto LABEL_42; /*0x101d4fe2*/
}
if ( v7 == 0 || v4 >= (unsigned __int16)word_1078BFD6 ) /*0x101d4fea*/
goto LABEL_43; /*0x101d4fea*/
v12 = sub_101D39C0(a1: v4 - dword_1078B448, a2: (unsigned __int16)word_1078BFD6 - dword_1078B450 - v7); /*0x101d4ffd*/
if ( v12 <= 0 ) /*0x101d5004*/
v12 = 1; /*0x101d5006*/
LABEL_41:
v7 += v12; /*0x101d500b*/
goto LABEL_42; /*0x101d500b*/
}
if ( v4 != 1 ) /*0x101d4f73*/
{
if ( v7 == 0 ) /*0x101d4f84*/
goto LABEL_43; /*0x101d4f84*/
if ( v4 >= (unsigned __int16)word_1078BFD6 ) /*0x101d4f93*/
goto LABEL_43; /*0x101d4f93*/
v11 = dword_1078B450; /*0x101d4f9f*/
v12 = sub_101D39C0(a1: v4 - dword_1078B448, a2: (unsigned __int16)word_1078BFD6 - dword_1078B450 - v7) - v11; /*0x101d4fae*/
if ( v12 <= 0 ) /*0x101d4fb2*/
goto LABEL_43; /*0x101d4fb2*/
goto LABEL_41; /*0x101d4fb2*/
}
v7 = (unsigned __int16)word_1078BFD6 - 1; /*0x101d4f7c*/
LABEL_42:
dword_1078B44C = v7; /*0x101d500d*/
LABEL_43:
if ( v7 >= (unsigned __int16)word_1078BFD6 ) /*0x101d501c*/
{
dword_1078B44C = (unsigned __int16)word_1078BFD6 - 1; /*0x101d501f*/
v61 = 0; /*0x101d5024*/
}
v13 = (unsigned __int8)byte_1078BF29 + 1; /*0x101d503e*/
if ( v13 < (unsigned int)(unsigned __int8)byte_1078B86C ) /*0x101d5041*/
{
do /*0x101d5054*/
{
if ( v53 < dword_1078B870[2 * v13] ) /*0x101d504a*/
break; /*0x101d504a*/
byte_1078BF29 = v13++; /*0x101d504c*/
}
while ( v13 < (unsigned __int8)byte_1078B86C ); /*0x101d5054*/
}
v14 = (unsigned __int8)byte_1078BF2A + 1; /*0x101d5064*/
if ( v14 < (unsigned int)LOBYTE(dword_1078B463[0]) ) /*0x101d5067*/
{
do /*0x101d5081*/
{
if ( v53 < *(int *)((char *)&dword_1078B463[2 * v14] + 1) ) /*0x101d5077*/
break; /*0x101d5077*/
byte_1078BF2A = v14++; /*0x101d5079*/
}
while ( v14 < LOBYTE(dword_1078B463[0]) ); /*0x101d5081*/
}
LABEL_51:
if ( dword_1078B43C == 0 || dword_1078B43C == 2 ) /*0x101d508f*/
{
*v1 = byte_1078C008[0]; /*0x101d5098*/
v1[1] = byte_1078C009 | 0x20; /*0x101d50a8*/
v1[2] = byte_1078C00A; /*0x101d50b2*/
v1[3] = byte_1078C00B | 0x20; /*0x101d50c2*/
v1[4] = byte_1078C00C; /*0x101d50cc*/
v1[5] = byte_1078C00D | 0x20; /*0x101d50dc*/
v1[6] = byte_1078C00E; /*0x101d50e6*/
v51 = (unsigned __int8)byte_1078C00F | 0x20; /*0x101d50f6*/
v1[7] = v51; /*0x101d50fa*/
v58 = 8; /*0x101d50fd*/
}
v52 = 0; /*0x101d510c*/
if ( dword_1078BFE0 == 0 || byte_1078B462 == 127 ) /*0x101d5123*/
{
v52 = -128; /*0x101d51c0*/
}
else if ( byte_1078C015 == 0 && LOBYTE(dword_1078B463[0]) != 0 ) /*0x101d513d*/
{
if ( (unsigned int)(unsigned __int8)byte_1078BF2A + 1 >= LOBYTE(dword_1078B463[0]) /*0x101d5166*/
|| (v15 = *(int *)((char *)&dword_1078B463[2 * (unsigned __int8)byte_1078BF2A] + 1),
dword_1078B46C[2 * (unsigned __int8)byte_1078BF2A] - v15 <= 0) )
{
v16 = v52; /*0x101d5188*/
}
else
{
v16 = (int)((v53 - v15) /*0x101d5184*/
* (word_1078B470[4 * (unsigned __int8)byte_1078BF2A] - word_1078B468[4 * (unsigned __int8)byte_1078BF2A]))
/ (dword_1078B46C[2 * (unsigned __int8)byte_1078BF2A] - v15);
}
v17 = word_1078B468[4 * (unsigned __int8)byte_1078BF2A] + v16; /*0x101d5194*/
if ( v17 <= 42 ) /*0x101d5199*/
{
if ( v17 < -128 ) /*0x101d51ae*/
v17 = -128; /*0x101d51b0*/
v52 = v17 - (unsigned __int8)byte_1078B462; /*0x101d51ba*/
}
else
{
v52 = 42 - (unsigned __int8)byte_1078B462; /*0x101d51a5*/
}
}
v18 = 0; /*0x101d51d6*/
if ( dword_1078BFE0 == 0 /*0x101d51fd*/
|| (v19 = *(_BYTE *)(dword_1078BFE0 + 26 * dword_1078B44C),
v20 = *(_BYTE *)(dword_1078BFE0 + 26 * dword_1078B44C + 1) & 0x7F,
v57 = 1,
((v19 & 0x7F) << 7) + v20 != 0x3FFF) )
{
v57 = 0; /*0x101d51ff*/
}
v21 = (_BYTE *)(v55 + 3); /*0x101d5214*/
v59 = (_BYTE *)(v55 + 3); /*0x101d5219*/
v60 = (int)&v1[v58 + 2]; /*0x101d521d*/
v62 = -3 - v55; /*0x101d5221*/
do
{
v22 = (int)&v21[26 * dword_1078B44C + 2 + v62]; /*0x101d5236*/
if ( v52 <= -128 || (v23 = word_1078BFF8[v18]) == (__int16)0x8000 ) /*0x101d524d*/
{
v24 = 127; /*0x101d5342*/
goto LABEL_96; /*0x101d5342*/
}
v24 = *(unsigned __int8 *)(dword_1078BFE0 + v22); /*0x101d525e*/
if ( v55 != 0 ) /*0x101d5268*/
{
if ( dword_1078B448 + 2 == dword_1078BE84 || dword_1078BE84 == 5 ) /*0x101d5280*/
{
v21 = v59; /*0x101d5294*/
v25 = (7 * v24 + (unsigned __int8)*(v59 - 1)) >> 3; /*0x101d52a1*/
}
else
{
v21 = v59; /*0x101d5282*/
v25 = (3 * v24 + (unsigned __int8)*(v59 - 1)) >> 2; /*0x101d528f*/
}
v24 = v25; /*0x101d52a4*/
}
if ( v24 != 127 ) /*0x101d52a9*/
{
if ( word_1078BFD4 != 2 || byte_1078BF28 == 0 || dword_1078B44C >= (unsigned int)(unsigned __int16)word_1078BFDC ) /*0x101d52cc*/
goto LABEL_91; /*0x101d52cc*/
switch ( dword_1078B448 ) /*0x101d52d6*/
{
case 0: /*0x101d52d6*/
v24 = (dword_1078BF4C[v18] + v24 + 2 * dword_1078BF4C[v18]) >> 2; /*0x101d52e4*/
LABEL_91:
if ( v57 == 1 ) /*0x101d5316*/
v24 += 8; /*0x101d5318*/
v24 -= v52 + v23; /*0x101d5322*/
if ( byte_1078C099[v18] == 1 ) /*0x101d532b*/
v24 += *((char *)*(&off_1078C0AC + v18) + dword_1078B454); /*0x101d533e*/
goto LABEL_96; /*0x101d5340*/
case 1: /*0x101d52d6*/
v26 = (v24 + dword_1078BF4C[v18]) >> 1; /*0x101d52f7*/
break;
case 2: /*0x101d52d6*/
v26 = (3 * v24 + dword_1078BF4C[v18]) >> 2; /*0x101d530c*/
break;
default:
goto LABEL_91; /*0x101d52fe*/
}
v24 = v26; /*0x101d530f*/
goto LABEL_91; /*0x101d530f*/
}
LABEL_96:
if ( dword_1078BFE0 != 0 && dword_1078B448 + 1 >= v56 ) /*0x101d535e*/
dword_1078BF4C[v18] = *(unsigned __int8 *)(dword_1078BFE0 + v22); /*0x101d5364*/
if ( v24 <= 127 )
v27 = v24 < 0 ? 0 : v24;
else
v27 = 127; /*0x101d5370*/
*(_BYTE *)(v60 - 2) = v27; /*0x101d5385*/
if ( dword_1078BFE0 == 0 ) /*0x101d538f*/
{
v32 = 0; /*0x101d54e0*/
v33 = 0; /*0x101d54e2*/
v51 = 0; /*0x101d54e4*/
v54 = 0; /*0x101d54e8*/
goto LABEL_129; /*0x101d54e8*/
}
v28 = (unsigned __int16)((*(_BYTE *)(dword_1078BFE0 + v22 + 2) & 0x7F) /*0x101d53b9*/
+ ((*(_BYTE *)(dword_1078BFE0 + v22 + 1) & 0x7F) << 7));
if ( v55 != 0 && v57 == 0 ) /*0x101d53c4*/
{
if ( dword_1078B448 + 2 == dword_1078BE84 || dword_1078BE84 == 5 ) /*0x101d53d6*/
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 7 * (unsigned __int16)v28) >> 3; /*0x101d540f*/
else
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 3 * (unsigned __int16)v28) >> 2; /*0x101d53f1*/
}
if ( dword_1078B448 + 1 < v56 ) /*0x101d541b*/
{
if ( word_1078BFD4 != 2 || byte_1078BF28 == 0 || dword_1078B44C >= (unsigned int)(unsigned __int16)word_1078BFDC ) /*0x101d5447*/
goto LABEL_121; /*0x101d5447*/
switch ( dword_1078B448 ) /*0x101d544b*/
{
case 0: /*0x101d544b*/
v29 = dword_1078BF2C[v18] + v28 + 2 * dword_1078BF2C[v18]; /*0x101d5457*/
LABEL_120:
v28 = v29 >> 2; /*0x101d5480*/
break; /*0x101d5480*/
case 1: /*0x101d544b*/
v28 = (v28 + dword_1078BF2C[v18]) >> 1; /*0x101d546b*/
break;
case 2: /*0x101d544b*/
v29 = 3 * v28 + dword_1078BF2C[v18]; /*0x101d547e*/
goto LABEL_120; /*0x101d547e*/
default:
break; /*0x101d544b*/
}
}
else
{
dword_1078BF2C[v18] = v28; /*0x101d541d*/
}
LABEL_121:
v30 = word_1078BFE8[v18] + v28; /*0x101d5483*/
if ( byte_1078C0A1[v18] == 1 ) /*0x101d5494*/
v30 += *((__int16 *)*(&off_1078C0CC + v18) + dword_1078B454); /*0x101d54a7*/
if ( v30 <= 10199 )
v31 = v30 < 0 ? 0 : v30;
else
v31 = 10199; /*0x101d54b0*/
if ( sub_101D3A90(a1: v31, a2: (unsigned int *)&v51, a3: &v54) < 0 ) /*0x101d54d4*/
return -1; /*0x101d5548*/
v32 = v51; /*0x101d54d6*/
v33 = v54; /*0x101d54da*/
LABEL_129:
v34 = (_BYTE *)v60; /*0x101d54ec*/
*(_BYTE *)(v60 - 1) = (8 * (v32 & 7)) | (v33 >> 7) & 7; /*0x101d5502*/
*v34 = v33 & 0x7F; /*0x101d5505*/
++v18; /*0x101d5507*/
v21 += 3; /*0x101d5508*/
v59 = v21; /*0x101d5511*/
v60 = (int)(v34 + 3); /*0x101d5515*/
}
while ( v18 < 8 );
if ( v57 == 1 )
{
v35 = v58; /*0x101d5528*/
v36 = a1; /*0x101d552c*/
a1[v58 + 24] = 64; /*0x101d5530*/
a1[v35 + 25] = 0; /*0x101d5534*/
}
else
{
if ( byte_1078C014 == 1 )
{
v37 = 0; /*0x101d555b*/
if ( byte_1078B86C != 0 ) /*0x101d555f*/
{
if ( (unsigned int)(unsigned __int8)byte_1078BF29 + 1 < (unsigned __int8)byte_1078B86C ) /*0x101d5570*/
{
v38 = dword_1078B870[2 * (unsigned __int8)byte_1078BF29]; /*0x101d5572*/
if ( dword_1078B878[2 * (unsigned __int8)byte_1078BF29] - v38 > 0 ) /*0x101d5584*/
v37 = (int)((v53 - v38) /*0x101d55a4*/
* (word_1078B87C[4 * (unsigned __int8)byte_1078BF29]
- word_1078B874[4 * (unsigned __int8)byte_1078BF29]))
/ (dword_1078B878[2 * (unsigned __int8)byte_1078BF29] - v38);
}
v39 = word_1078B874[4 * (unsigned __int8)byte_1078BF29] + v37; /*0x101d55ae*/
}
else
{
v39 = 0x2000; /*0x101d55b2*/
}
v40 = word_1078B460; /*0x101d55c5*/
if ( byte_1078BE80 == 0 ) /*0x101d55c8*/
{
if ( word_1078B460 == (__int16)0x8000 ) /*0x101d55ca*/
{
v40 = *(unsigned __int16 *)(dword_1078BFD0 + 16); /*0x101d55d6*/
}
else
{
sub_101D3A90(a1: *(unsigned __int16 *)(dword_1078BFD0 + 16), a2: (unsigned int *)&v51, a3: &v54); /*0x101d55ee*/
v40 += 1200 * v51; /*0x101d5600*/
}
}
v41 = 1; /*0x101d5608*/
if ( v39 <= 0x3FFF )
v42 = v39 < 0 ? 0 : v39;
else
v42 = 0x3FFF; /*0x101d560f*/
v43 = word_1078BF78 * (v42 - 0x2000); /*0x101d562c*/
if ( v43 < 0 ) /*0x101d5631*/
{
v43 = -v43; /*0x101d5633*/
v41 = -1; /*0x101d5635*/
}
v44 = v41 * (v43 >> 13); /*0x101d563b*/
if ( v44 <= 6000 ) /*0x101d5643*/
{
if ( v44 < -6000 ) /*0x101d5651*/
v44 = -6000; /*0x101d5653*/
}
else
{
v44 = 6000; /*0x101d5645*/
}
v45 = dword_1078BF74 + v44 + word_1078BFE6 + v40; /*0x101d566d*/
if ( v61 == 0 ) /*0x101d5671*/
v45 += word_1064FE10[dword_1078B444 & 0x7F]; /*0x101d5686*/
if ( sub_101D4CD0(a1: v53) != 0 ) /*0x101d5693*/
{
word_1078C0EC = 0; /*0x101d56c0*/
}
else
{
v46 = word_1078C0EC; /*0x101d5695*/
if ( (unsigned __int16)word_1078C0EC > 0x10u ) /*0x101d569e*/
v46 = 0; /*0x101d56a6*/
v45 += word_1064FF10[v46]; /*0x101d56b4*/
word_1078C0EC = v46 + 1; /*0x101d56b8*/
}
}
else
{
v45 = dword_1078C010; /*0x101d56cb*/
}
if ( v45 <= 0x3FFF )
v47 = v45 < 0 ? 0 : v45;
else
v47 = 0x3FFF; /*0x101d56d9*/
sub_101D3A90(a1: v47, a2: (unsigned int *)&v51, a3: &v54); /*0x101d56f6*/
v48 = v58; /*0x101d5703*/
v36 = a1; /*0x101d5717*/
v49 = v54 & 0x7F; /*0x101d571e*/
a1[v58 + 24] = (8 * (v51 & 7)) | (v54 >> 7) & 7; /*0x101d5720*/
a1[v48 + 25] = v49; /*0x101d5724*/
}
++dword_1078B444; /*0x101d5740*/
v50 = (unsigned int)(dword_1078B454 + 1) < 0x18; /*0x101d574e*/
++dword_1078B448; /*0x101d5751*/
dword_1078B44C += dword_1078B450; /*0x101d5757*/
++dword_1078B454; /*0x101d575d*/
if ( !v50 ) /*0x101d5762*/
dword_1078B454 = 0; /*0x101d5764*/
if ( dword_1078B43C != 0 ) /*0x101d5775*/
{
if ( dword_1078B43C == 2 ) /*0x101d5797*/
{
dword_1078B43C = 3; /*0x101d579c*/
return 34; /*0x101d57a6*/
}
else
{
return 26; /*0x101d57b3*/
}
}
else
{
v36[35] = 64; /*0x101d5778*/
v36[34] = 0; /*0x101d577c*/
dword_1078B43C = 3; /*0x101d5780*/
return 36; /*0x101d578a*/
}
}
