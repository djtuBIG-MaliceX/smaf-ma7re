// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10176450
// address: 0x10176450
// end: 0x1017689c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10176450@<eax>(_DWORD *a1@<eax>, _DWORD *a2)
{
int v3; // eax
int v4; // eax
unsigned __int8 *v5; // edi
unsigned __int8 v6; // cl
_DWORD *v7; // ebp
unsigned __int8 v8; // bp
int v9; // eax
int v10; // edx
int v11; // ecx
int v12; // edx
unsigned __int8 v13; // bl
int v14; // edi
int result; // eax
unsigned __int8 v16; // cl
int v17; // eax
int v18; // ecx
int v19; // edx
unsigned int v20; // ecx
int v21; // ecx
unsigned int v22; // edx
_BYTE *v23; // ecx
char v24; // dl
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // [esp+10h] [ebp-4h]

v3 = a1[7]; /*0x10176456*/
if ( v3 != 0 ) /*0x1017645e*/
v4 = 4 * v3 - 4; /*0x10176464*/
else
v4 = 0; /*0x10176460*/
v5 = (unsigned __int8 *)(a1[6] + a1[5]); /*0x10176475*/
v6 = *v5; /*0x10176477*/
v7 = a2 + 1372; /*0x10176479*/
if ( *v5 != 0 ) /*0x10176481*/
{
if ( v6 != 0xFF ) /*0x1017648a*/
{
v8 = *v5; /*0x1017648c*/
v9 = (v6 >> 6) + v4; /*0x10176494*/
v10 = v6 >> 4; /*0x10176498*/
v11 = v5[1]; /*0x1017649d*/
v12 = v10 & 3; /*0x101764a0*/
if ( (unsigned __int8)v11 < 0x80u ) /*0x101764a6*/
{
v14 = 1; /*0x101764c3*/
}
else
{
v13 = v5[2]; /*0x101764aa*/
v14 = 2; /*0x101764b4*/
v11 = (v13 & 0x7F) + (((v11 & 0x7F) + 1) << 7); /*0x101764bc*/
}
sub_10175FB0(a1: v9, a2: v12, a3: a1, a4: a2, a5: (int)&a2[8 * v9 + 1372], a6: v8 & 0xF, a7: (_DWORD *)v11); /*0x101764e7*/
result = v14 + 1 + a1[6]; /*0x101764f7*/
a1[6] = result; /*0x101764f9*/
return result; /*0x10176500*/
}
if ( v5[1] == 0xF0 ) /*0x10176505*/
{
result = sub_100A7870(a1: (int)(a2 + 1372), a2: a1) + a1[6]; /*0x10176542*/
a1[6] = result; /*0x10176544*/
return result; /*0x1017654b*/
}
v28 = 2; /*0x10176507*/
goto LABEL_12; /*0x10176507*/
}
v16 = v5[1]; /*0x1017654c*/
v17 = (v16 >> 6) + v4; /*0x10176558*/
if ( (v16 & 0x30) == 0x30 ) /*0x1017655d*/
{
v22 = v5[2]; /*0x1017667f*/
v28 = 3; /*0x10176688*/
switch ( v5[1] & 0xF ) /*0x1017669c*/
{
case 0: /*0x1017669c*/
v23 = &v7[8 * v17]; /*0x101766a8*/
v23[3] = v22; /*0x101766aa*/
sub_1003F760(a1: v23, a2: a1, a3: (int)a2, a4: v17); /*0x101766b5*/
result = a1[6] + 3; /*0x101766c5*/
a1[6] = result; /*0x101766c7*/
return result; /*0x101766ce*/
case 1: /*0x1017669c*/
LOBYTE(v7[8 * v17]) = v22; /*0x101766d2*/
goto LABEL_12; /*0x101766d5*/
case 2: /*0x1017669c*/
if ( v22 > 4 ) /*0x101766dd*/
{
if ( v22 > 0x80 ) /*0x101766f4*/
{
if ( v22 > 0x84 ) /*0x10176712*/
v24 = HIBYTE(v7[8 * v17 + 3]); /*0x1017672e*/
else
v24 = -124 - v22; /*0x1017671b*/
HIBYTE(v7[8 * v17 + 3]) = v24; /*0x10176720*/
}
else
{
HIBYTE(v7[8 * v17 + 3]) = HIBYTE(v7[8 * v17 + 3]); /*0x10176703*/
}
}
else
{
HIBYTE(v7[8 * v17 + 3]) = v22 + 4; /*0x101766e5*/
}
goto LABEL_12; /*0x101766e9*/
case 3: /*0x1017669c*/
if ( v22 >= 0x80 ) /*0x10176745*/
goto LABEL_12; /*0x10176745*/
if ( v5[2] == 0 ) /*0x1017674d*/
goto LABEL_20; /*0x1017674d*/
if ( v22 <= 0x10 ) /*0x10176776*/
goto LABEL_22; /*0x10176776*/
a1[2] = v17; /*0x101767a8*/
result = a1[6] + 3; /*0x101767b4*/
a1[4] = 0; /*0x101767b6*/
a1[1] = 3; /*0x101767b9*/
if ( v22 > 0x30 ) /*0x101767a2*/
a1[3] = (v22 > 0x50) + 3; /*0x101767f0*/
else
a1[3] = 2; /*0x101767c0*/
a1[6] = result; /*0x101767c3*/
break; /*0x101767ca*/
case 7: /*0x1017669c*/
a1[4] = 0; /*0x10176801*/
if ( v22 >= 0x80 ) /*0x10176804*/
goto LABEL_49; /*0x10176804*/
a1[2] = v17; /*0x10176806*/
v25 = a1[6]; /*0x10176809*/
a1[3] = v22; /*0x1017680c*/
result = v25 + 3; /*0x10176814*/
a1[1] = 4; /*0x10176816*/
a1[6] = result; /*0x1017681d*/
return result; /*0x10176824*/
case 0xA: /*0x1017669c*/
a1[4] = 0; /*0x1017684a*/
if ( v22 >= 0x80 ) /*0x1017684d*/
goto LABEL_49; /*0x1017684d*/
a1[2] = v17; /*0x1017684f*/
v26 = a1[6]; /*0x10176852*/
a1[3] = v22; /*0x10176855*/
result = v26 + 3; /*0x1017685d*/
a1[1] = 5; /*0x1017685f*/
a1[6] = result; /*0x10176866*/
return result; /*0x1017686d*/
case 0xB: /*0x1017669c*/
if ( v22 >= 0x80 ) /*0x10176874*/
goto LABEL_12; /*0x10176874*/
a1[2] = v17; /*0x1017687a*/
v27 = a1[6]; /*0x1017687d*/
a1[3] = v22; /*0x10176880*/
result = v27 + 3; /*0x10176888*/
a1[4] = 0; /*0x1017688a*/
a1[1] = 6; /*0x1017688d*/
a1[6] = result; /*0x10176894*/
return result; /*0x10176894*/
default:
goto LABEL_13;
}
}
else
{
v18 = (v5[1] >> 4) & 3; /*0x1017656c*/
v19 = v5[1] & 0xF; /*0x1017656f*/
v28 = 2; /*0x10176574*/
if ( v18 != 0 ) /*0x1017657c*/
{
if ( v18 != 2 || (v20 = (unsigned __int8)byte_10596CC8[v19]) >= 0x80 ) /*0x10176594*/
{
LABEL_12:
a1[1] = 27; /*0x1017650f*/
a1[2] = 0; /*0x10176516*/
a1[3] = 0; /*0x10176519*/
a1[4] = 0; /*0x1017651c*/
LABEL_13:
result = v28 + a1[6]; /*0x1017651f*/
a1[6] = result; /*0x10176529*/
return result; /*0x10176530*/
}
if ( byte_10596CC8[v19] != 0 ) /*0x1017659c*/
{
if ( v20 > 0x10 ) /*0x101765c5*/
{
a1[2] = v17; /*0x101765f7*/
result = a1[6] + 2; /*0x10176603*/
a1[4] = 0; /*0x10176605*/
a1[1] = 3; /*0x10176608*/
if ( v20 > 0x30 ) /*0x101765f1*/
a1[3] = (v20 > 0x50) + 3; /*0x1017663f*/
else
a1[3] = 2; /*0x1017660f*/
a1[6] = result; /*0x10176612*/
}
else
{
LABEL_22:
a1[2] = v17; /*0x101765c7*/
result = v28 + a1[6]; /*0x101765d7*/
a1[4] = 0; /*0x101765d9*/
a1[1] = 3; /*0x101765dc*/
a1[3] = 1; /*0x101765e3*/
a1[6] = result; /*0x101765e6*/
}
}
else
{
LABEL_20:
a1[2] = v17; /*0x1017659e*/
result = v28 + a1[6]; /*0x101765ab*/
a1[4] = 0; /*0x101765ad*/
a1[1] = 3; /*0x101765b0*/
a1[3] = 0; /*0x101765b7*/
a1[6] = result; /*0x101765ba*/
}
}
else
{
v21 = (unsigned __int8)byte_10596CB8[v19]; /*0x1017664a*/
a1[4] = 0; /*0x10176657*/
if ( v21 == 128 ) /*0x1017665a*/
{
LABEL_49:
result = v28 + a1[6]; /*0x10176825*/
a1[2] = 0; /*0x1017682f*/
a1[3] = 0; /*0x10176832*/
a1[1] = 27; /*0x10176835*/
a1[6] = result; /*0x1017683c*/
}
else
{
a1[2] = v17; /*0x10176664*/
result = a1[6] + 2; /*0x1017666b*/
a1[1] = 6; /*0x1017666d*/
a1[3] = v21; /*0x10176674*/
a1[6] = result; /*0x10176677*/
}
}
}
return result; /*0x101764f6*/
}
