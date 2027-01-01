// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_ReadReg
// address: 0x100055e8
// end: 0x10006122
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall Hw_ReadReg@<eax>(int a1@<esi>, char a2)
{
int v3; // ebx
unsigned __int8 *v4; // ebp
int v5; // esi
unsigned int v6; // ebx
unsigned __int8 *v7; // eax
int v8; // ecx
unsigned __int8 v9; // al
unsigned __int8 *v10; // ebp
int v11; // esi
unsigned int v12; // ebx
unsigned __int8 *v13; // eax
int v14; // ecx
unsigned __int8 v15; // al
unsigned __int8 *v16; // ebp
int v17; // esi
unsigned int v18; // ebx
unsigned __int8 *v19; // eax
int v20; // ecx
unsigned __int8 v21; // al
int v22; // ebp
unsigned int v23; // ebx
_BYTE *v24; // eax
int v25; // ecx
unsigned int v26; // edx
char v27; // dl
int v28; // ebx
unsigned __int8 *v29; // edi
int v30; // esi
unsigned int v31; // ebp
unsigned __int8 *v32; // eax
int v33; // ecx
unsigned __int8 v34; // dl
unsigned __int8 *v35; // edi
int v36; // esi
unsigned int v37; // ebp
unsigned __int8 *v38; // eax
int v39; // ecx
unsigned __int8 v40; // dl
unsigned __int8 *v41; // edi
int v42; // esi
unsigned int v43; // ebp
unsigned __int8 *v44; // eax
int v45; // ecx
unsigned __int8 v46; // dl
unsigned __int8 *v47; // edi
int v48; // esi
unsigned int v49; // ebp
unsigned __int8 *v50; // eax
int v51; // ecx
unsigned __int8 v52; // dl

if ( byte_101FE040 != 0 ) /*0x100055f6*/
return 255; /*0x100055f8*/
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10005608*/
switch ( a2 ) /*0x10005628*/
{
case 0: /*0x10005628*/
v3 = (unsigned __int8)byte_102214F4; /*0x10005bc3*/
sub_10004904(); /*0x10005bca*/
sub_1000626C(a1); /*0x10005bcf*/
v29 = (unsigned __int8 *)sub_1003271C(a1: 0); /*0x10005bdb*/
v30 = (((int)*v29 >> 6) & 1) + 1; /*0x10005bea*/
v31 = (v30 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x10005bfb*/
if ( v31 == 0 ) /*0x10005c00*/
{
v32 = (unsigned __int8 *)sub_1003271C(a1: 0); /*0x10005c04*/
v29 = v32; /*0x10005c0a*/
v33 = *v32; /*0x10005c0c*/
if ( (*v32 & 3) != 0 ) /*0x10005c14*/
{
if ( (*v32 & 3) == 1 ) /*0x10005c19*/
{
if ( ((v33 >> 6) & 1) != 0 ) /*0x10005c21*/
v31 = 8; /*0x10005c23*/
else
v31 = 4; /*0x10005c2a*/
}
else if ( (*v32 & 3u) >= 2 ) /*0x10005c34*/
{
if ( ((v33 >> 6) & 1) != 0 ) /*0x10005c41*/
v31 = 4; /*0x10005c43*/
else
v31 = 2; /*0x10005c4a*/
}
}
else
{
v31 = 2; /*0x10005c51*/
}
}
if ( sub_10008F50(a1: 0) > v31 ) /*0x10005c60*/
{
word_102214F0 &= ~1u; /*0x10005c90*/
}
else
{
v34 = v29[6]; /*0x10005c62*/
if ( (v34 & 0x10) == 0 && (v34 & 0x40) != 0 ) /*0x10005c6e*/
word_102214F0 |= 1u; /*0x10005c7d*/
}
word_101FE048 = -16; /*0x10005c9c*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x10005cb1*/
word_101FE048 |= 1u; /*0x10005cc0*/
else
word_101FE048 |= 3u; /*0x10005cd6*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x10005ceb*/
word_101FE048 |= 4u; /*0x10005cfa*/
else
word_101FE048 |= 0xCu; /*0x10005d10*/
v35 = (unsigned __int8 *)sub_1003271C(a1: 1); /*0x10005d1e*/
v36 = (((int)*v35 >> 6) & 1) + 1; /*0x10005d2d*/
v37 = (v36 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x10005d3e*/
if ( v37 == 0 ) /*0x10005d43*/
{
v38 = (unsigned __int8 *)sub_1003271C(a1: 1); /*0x10005d47*/
v35 = v38; /*0x10005d4d*/
v39 = *v38; /*0x10005d4f*/
if ( (*v38 & 3) != 0 ) /*0x10005d57*/
{
if ( (*v38 & 3) == 1 ) /*0x10005d5c*/
{
if ( ((v39 >> 6) & 1) != 0 ) /*0x10005d64*/
v37 = 8; /*0x10005d66*/
else
v37 = 4; /*0x10005d6d*/
}
else if ( (*v38 & 3u) >= 2 ) /*0x10005d77*/
{
if ( ((v39 >> 6) & 1) != 0 ) /*0x10005d84*/
v37 = 4; /*0x10005d86*/
else
v37 = 2; /*0x10005d8d*/
}
}
else
{
v37 = 2; /*0x10005d94*/
}
}
if ( sub_10008F50(a1: 1) > v37 ) /*0x10005da3*/
{
word_102214F0 &= ~2u; /*0x10005dd3*/
}
else
{
v40 = v35[6]; /*0x10005da5*/
if ( (v40 & 0x10) == 0 && (v40 & 0x40) != 0 ) /*0x10005db1*/
word_102214F0 |= 2u; /*0x10005dc0*/
}
word_101FE048 = -16; /*0x10005ddf*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x10005df4*/
word_101FE048 |= 1u; /*0x10005e03*/
else
word_101FE048 |= 3u; /*0x10005e19*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x10005e2e*/
word_101FE048 |= 4u; /*0x10005e3d*/
else
word_101FE048 |= 0xCu; /*0x10005e53*/
v41 = (unsigned __int8 *)sub_1003271C(a1: 2); /*0x10005e61*/
v42 = (((int)*v41 >> 6) & 1) + 1; /*0x10005e70*/
v43 = (v42 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x10005e81*/
if ( v43 == 0 ) /*0x10005e86*/
{
v44 = (unsigned __int8 *)sub_1003271C(a1: 2); /*0x10005e8a*/
v41 = v44; /*0x10005e90*/
v45 = *v44; /*0x10005e92*/
if ( (*v44 & 3) != 0 ) /*0x10005e9a*/
{
if ( (*v44 & 3) == 1 ) /*0x10005e9f*/
{
if ( ((v45 >> 6) & 1) != 0 ) /*0x10005ea7*/
v43 = 8; /*0x10005ea9*/
else
v43 = 4; /*0x10005eb0*/
}
else if ( (*v44 & 3u) >= 2 ) /*0x10005eba*/
{
if ( ((v45 >> 6) & 1) != 0 ) /*0x10005ec7*/
v43 = 4; /*0x10005ec9*/
else
v43 = 2; /*0x10005ed0*/
}
}
else
{
v43 = 2; /*0x10005ed7*/
}
}
if ( sub_10008F50(a1: 2) > v43 ) /*0x10005ee6*/
{
word_102214F0 &= ~4u; /*0x10005f16*/
}
else
{
v46 = v41[6]; /*0x10005ee8*/
if ( (v46 & 0x10) == 0 && (v46 & 0x40) != 0 ) /*0x10005ef4*/
word_102214F0 |= 4u; /*0x10005f03*/
}
word_101FE048 = -16; /*0x10005f22*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x10005f37*/
word_101FE048 |= 1u; /*0x10005f46*/
else
word_101FE048 |= 3u; /*0x10005f5c*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x10005f71*/
word_101FE048 |= 4u; /*0x10005f80*/
else
word_101FE048 |= 0xCu; /*0x10005f96*/
v47 = (unsigned __int8 *)sub_1003271C(a1: 3); /*0x10005fa4*/
v48 = (((int)*v47 >> 6) & 1) + 1; /*0x10005fb3*/
v49 = (v48 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x10005fc4*/
if ( v49 == 0 ) /*0x10005fc9*/
{
v50 = (unsigned __int8 *)sub_1003271C(a1: 3); /*0x10005fcd*/
v47 = v50; /*0x10005fd3*/
v51 = *v50; /*0x10005fd5*/
if ( (*v50 & 3) != 0 ) /*0x10005fdd*/
{
if ( (*v50 & 3) == 1 ) /*0x10005fe2*/
{
if ( ((v51 >> 6) & 1) != 0 ) /*0x10005fea*/
v49 = 8; /*0x10005fec*/
else
v49 = 4; /*0x10005ff3*/
}
else if ( (*v50 & 3u) >= 2 ) /*0x10005ffd*/
{
if ( ((v51 >> 6) & 1) != 0 ) /*0x1000600a*/
v49 = 4; /*0x1000600c*/
else
v49 = 2; /*0x10006013*/
}
}
else
{
v49 = 2; /*0x1000601a*/
}
}
if ( sub_10008F50(a1: 3) > v49 ) /*0x10006029*/
{
word_102214F0 &= ~8u; /*0x10006059*/
}
else
{
v52 = v47[6]; /*0x1000602b*/
if ( (v52 & 0x10) == 0 && (v52 & 0x40) != 0 ) /*0x10006037*/
word_102214F0 |= 8u; /*0x10006046*/
}
word_101FE048 = -16; /*0x10006065*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x1000607a*/
word_101FE048 |= 1u; /*0x10006089*/
else
word_101FE048 |= 3u; /*0x1000609f*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x100060b4*/
word_101FE048 |= 4u; /*0x100060c3*/
else
word_101FE048 |= 0xCu; /*0x100060d9*/
sub_100062A4(); /*0x100060e0*/
if ( ((unsigned __int16)word_101FE048 & (unsigned __int16)(word_10221504 & word_102214F0)) != 0 ) /*0x10006103*/
v3 |= 1u; /*0x10006105*/
break; /*0x10006108*/
case 1: /*0x10005628*/
v3 = (unsigned __int8)byte_10221508; /*0x10005bb7*/
break; /*0x10005bbe*/
case 2: /*0x10005628*/
v3 = sub_1000468C(a1: byte_10221508); /*0x10005bb0*/
break; /*0x10005bb2*/
case 3: /*0x10005628*/
v3 = (unsigned __int8)byte_10221524; /*0x10005b88*/
byte_102214F4 &= 0xCDu; /*0x10005b99*/
break; /*0x10005b9f*/
case 4: /*0x10005628*/
v3 = sub_10008998(a1); /*0x10005b81*/
break; /*0x10005b83*/
case 5: /*0x10005628*/
v3 = 113; /*0x10005b72*/
break; /*0x10005b77*/
case 6: /*0x10005628*/
case 7: /*0x10005628*/
case 8: /*0x10005628*/
case 9: /*0x10005628*/
v22 = (unsigned __int8)(a2 - 6); /*0x10005ad8*/
v23 = sub_10008F50(a1: a2 - 6); /*0x10005ae4*/
dword_10221528[v22] = v23; /*0x10005ae6*/
v24 = (_BYTE *)sub_1003271C(a1: v22); /*0x10005aee*/
v25 = (unsigned __int8)*v24; /*0x10005af6*/
if ( (*v24 & 3) != 0 ) /*0x10005afe*/
{
if ( (*v24 & 3) == 1 ) /*0x10005b03*/
{
if ( ((v25 >> 6) & 1) != 0 ) /*0x10005b0d*/
v26 = 9; /*0x10005b0f*/
else
v26 = 5; /*0x10005b16*/
}
else if ( (*v24 & 3u) < 2 ) /*0x10005b20*/
{
v26 = 0; /*0x10005b3f*/
}
else if ( ((v25 >> 6) & 1) != 0 ) /*0x10005b2f*/
{
v26 = 5; /*0x10005b31*/
}
else
{
v26 = 3; /*0x10005b38*/
}
}
else
{
v26 = 3; /*0x10005b43*/
}
if ( v23 >= v26 ) /*0x10005b4a*/
v27 = 0; /*0x10005b53*/
else
v27 = 0x80; /*0x10005b4c*/
if ( (v25 & 0x40) != 0 ) /*0x10005b58*/
v28 = (v23 >> 4) & 0x7F; /*0x10005b5d*/
else
v28 = (v23 >> 3) & 0x7F; /*0x10005b65*/
v3 = (unsigned __int8)(v27 | v28); /*0x10005b6a*/
break; /*0x10005b6d*/
case 10: /*0x10005628*/
v3 = 0; /*0x10005ac9*/
break; /*0x10005acb*/
case 11: /*0x10005628*/
sub_10004904(); /*0x100056f0*/
sub_1000626C(a1); /*0x100056f5*/
v4 = (unsigned __int8 *)sub_1003271C(a1: 0); /*0x10005701*/
v5 = (((int)*v4 >> 6) & 1) + 1; /*0x10005711*/
v6 = (v5 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x10005722*/
if ( v6 == 0 ) /*0x10005727*/
{
v7 = (unsigned __int8 *)sub_1003271C(a1: 0); /*0x1000572b*/
v4 = v7; /*0x10005731*/
v8 = *v7; /*0x10005733*/
if ( (*v7 & 3) != 0 ) /*0x1000573c*/
{
if ( (*v7 & 3) == 1 ) /*0x10005741*/
{
if ( ((v8 >> 6) & 1) != 0 ) /*0x10005749*/
v6 = 8; /*0x1000574b*/
else
v6 = 4; /*0x10005752*/
}
else if ( (*v7 & 3u) >= 2 ) /*0x1000575c*/
{
if ( ((v8 >> 6) & 1) != 0 ) /*0x10005769*/
v6 = 4; /*0x1000576b*/
else
v6 = 2; /*0x10005772*/
}
}
else
{
v6 = 2; /*0x10005779*/
}
}
if ( sub_10008F50(a1: 0) > v6 ) /*0x10005788*/
{
word_102214F0 &= ~1u; /*0x100057b4*/
}
else
{
v9 = v4[6]; /*0x1000578a*/
if ( (v9 & 0x10) == 0 && (v9 & 0x40) != 0 ) /*0x10005794*/
word_102214F0 |= 1u; /*0x100057a2*/
}
word_101FE048 = -16; /*0x100057bf*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x100057d2*/
word_101FE048 |= 1u; /*0x100057e0*/
else
word_101FE048 |= 3u; /*0x100057f4*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x10005807*/
word_101FE048 |= 4u; /*0x10005815*/
else
word_101FE048 |= 0xCu; /*0x10005829*/
v10 = (unsigned __int8 *)sub_1003271C(a1: 1); /*0x10005836*/
v11 = (((int)*v10 >> 6) & 1) + 1; /*0x10005846*/
v12 = (v11 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x10005857*/
if ( v12 == 0 ) /*0x1000585c*/
{
v13 = (unsigned __int8 *)sub_1003271C(a1: 1); /*0x10005860*/
v10 = v13; /*0x10005866*/
v14 = *v13; /*0x10005868*/
if ( (*v13 & 3) != 0 ) /*0x10005871*/
{
if ( (*v13 & 3) == 1 ) /*0x10005876*/
{
if ( ((v14 >> 6) & 1) != 0 ) /*0x1000587e*/
v12 = 8; /*0x10005880*/
else
v12 = 4; /*0x10005887*/
}
else if ( (*v13 & 3u) >= 2 ) /*0x10005891*/
{
if ( ((v14 >> 6) & 1) != 0 ) /*0x1000589e*/
v12 = 4; /*0x100058a0*/
else
v12 = 2; /*0x100058a7*/
}
}
else
{
v12 = 2; /*0x100058ae*/
}
}
if ( sub_10008F50(a1: 1) > v12 ) /*0x100058bd*/
{
word_102214F0 &= ~2u; /*0x100058e9*/
}
else
{
v15 = v10[6]; /*0x100058bf*/
if ( (v15 & 0x10) == 0 && (v15 & 0x40) != 0 ) /*0x100058c9*/
word_102214F0 |= 2u; /*0x100058d7*/
}
word_101FE048 = -16; /*0x100058f4*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x10005907*/
word_101FE048 |= 1u; /*0x10005915*/
else
word_101FE048 |= 3u; /*0x10005929*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x1000593c*/
word_101FE048 |= 4u; /*0x1000594a*/
else
word_101FE048 |= 0xCu; /*0x1000595e*/
v16 = (unsigned __int8 *)sub_1003271C(a1: 2); /*0x1000596b*/
v17 = (((int)*v16 >> 6) & 1) + 1; /*0x1000597b*/
v18 = (v17 * (unsigned __int8)sub_100327B4(a1: 0, a2: 41)) << 7; /*0x1000598c*/
if ( v18 == 0 ) /*0x10005991*/
{
v19 = (unsigned __int8 *)sub_1003271C(a1: 2); /*0x10005995*/
v16 = v19; /*0x1000599b*/
v20 = *v19; /*0x1000599d*/
if ( (*v19 & 3) != 0 ) /*0x100059a6*/
{
if ( (*v19 & 3) == 1 ) /*0x100059ab*/
{
if ( ((v20 >> 6) & 1) != 0 ) /*0x100059b3*/
v18 = 8; /*0x100059b5*/
else
v18 = 4; /*0x100059bc*/
}
else if ( (*v19 & 3u) >= 2 ) /*0x100059c6*/
{
if ( ((v20 >> 6) & 1) != 0 ) /*0x100059d3*/
v18 = 4; /*0x100059d5*/
else
v18 = 2; /*0x100059dc*/
}
}
else
{
v18 = 2; /*0x100059e3*/
}
}
if ( sub_10008F50(a1: 2) > v18 ) /*0x100059f2*/
{
word_102214F0 &= ~4u; /*0x10005a1e*/
}
else
{
v21 = v16[6]; /*0x100059f4*/
if ( (v21 & 0x10) == 0 && (v21 & 0x40) != 0 ) /*0x100059fe*/
word_102214F0 |= 4u; /*0x10005a0c*/
}
word_101FE048 = -16; /*0x10005a29*/
if ( (*(_BYTE *)sub_1003271C(a1: 0) & 0x40) != 0 ) /*0x10005a3c*/
word_101FE048 |= 1u; /*0x10005a4a*/
else
word_101FE048 |= 3u; /*0x10005a5e*/
if ( (*(_BYTE *)sub_1003271C(a1: 2) & 0x40) != 0 ) /*0x10005a71*/
word_101FE048 |= 4u; /*0x10005a7f*/
else
word_101FE048 |= 0xCu; /*0x10005a93*/
sub_10006124(); /*0x10005a9e*/
sub_100062A4(); /*0x10005aa3*/
v3 = (unsigned __int8)(word_101FE048 & word_10221504 & word_102214F0); /*0x10005ac1*/
break; /*0x10005ac4*/
case 12: /*0x10005628*/
sub_10004904(); /*0x100056a1*/
sub_1000626C(a1); /*0x100056a6*/
sub_10006124(); /*0x100056ad*/
sub_10006124(); /*0x100056b7*/
sub_10006124(); /*0x100056c1*/
sub_10006124(); /*0x100056cb*/
sub_100062A4(); /*0x100056d0*/
v3 = (unsigned __int8)((unsigned __int16)(word_10221504 & word_102214F0) >> 8); /*0x100056e8*/
break; /*0x100056eb*/
case 13: /*0x10005628*/
v3 = (unsigned __int8)word_10221504; /*0x10005699*/
break; /*0x1000569c*/
case 14: /*0x10005628*/
v3 = (int)(unsigned __int16)word_10221504 >> 8; /*0x1000568a*/
break; /*0x1000568d*/
case 15: /*0x10005628*/
sub_10004904(); /*0x1000562a*/
sub_1000626C(a1); /*0x1000562f*/
sub_10006124(); /*0x10005636*/
sub_10006124(); /*0x10005640*/
sub_10006124(); /*0x1000564a*/
sub_10006124(); /*0x10005654*/
sub_100062A4(); /*0x10005659*/
v3 = word_102214F0 & 0x1F /*0x1000567b*/
| ((int)(unsigned __int16)word_102214F0 >> 1) & 0x40
| ((int)(unsigned __int16)word_102214F0 >> 7) & 0x80;
break; /*0x1000567e*/
default:
v3 = 255; /*0x1000610a*/
break; /*0x1000610a*/
}
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10006114*/
return v3; /*0x100055fe*/
}
