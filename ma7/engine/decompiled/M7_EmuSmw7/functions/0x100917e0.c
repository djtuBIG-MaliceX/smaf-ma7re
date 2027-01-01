// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100917E0
// address: 0x100917e0
// end: 0x10091cce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100917E0@<eax>(__int16 a1@<ax>)
{
int v1; // ecx
int v2; // ebx
int v3; // esi
int result; // eax
char *v5; // edi
unsigned int v6; // ebp
char v7; // al
int v8; // esi
unsigned int v9; // eax
unsigned int v10; // ecx
unsigned int v11; // ebp
_DWORD *v12; // eax
int v13; // ebp
unsigned int i; // ebx
unsigned int v15; // ecx
int v16; // esi
unsigned int v17; // esi
char *v18; // ebp
int v19; // eax
char v20; // cl
char *v21; // eax
int v22; // eax
unsigned int v23; // esi
int v24; // eax
int v25; // eax
int v26; // [esp-14h] [ebp-24h]
unsigned int v27; // [esp-14h] [ebp-24h]
int v28; // [esp-10h] [ebp-20h]
int v29; // [esp+4h] [ebp-Ch]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+Ch] [ebp-4h]

v1 = HIBYTE(a1); /*0x100917e6*/
v2 = (unsigned __int8)a1; /*0x100917e9*/
v30 = HIBYTE(a1); /*0x100917f2*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1009180c*/
return -2; /*0x10091cc4*/
v3 = (unsigned __int8)byte_10363D90[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x10091813*/
v31 = v3; /*0x10091821*/
if ( v3 == 255 ) /*0x10091825*/
return -2; /*0x10091828*/
v5 = (char *)dword_10971C1C + 140 * v3; /*0x10091844*/
if ( *(_DWORD *)v5 != 3 ) /*0x10091849*/
return -1; /*0x1009184d*/
v6 = 0; /*0x10091856*/
v29 = 0; /*0x1009185b*/
if ( HIBYTE(a1) == 1 && v5[41] < 0 ) /*0x10091866*/
return -1; /*0x10091868*/
do /*0x100918df*/
{
v7 = v5[v6 + 54]; /*0x10091877*/
if ( v7 != 0 ) /*0x1009187d*/
{
v8 = v7 & 3; /*0x10091882*/
*(_DWORD *)dword_1095ABF8 |= 256 << (v7 & 3); /*0x100918a0*/
sub_100BCA40(a1: 1, a2: 166, a3: v8, a4: 0); /*0x100918a2*/
v1 = v30; /*0x100918ab*/
if ( v5[v6 + 50] == 1 ) /*0x100918b4*/
{
sub_1008B5F0(a1: v2); /*0x100918b7*/
sub_100BCA40(a1: 1, a2: 164, a3: v8, a4: 0); /*0x100918c6*/
v1 = v30; /*0x100918cb*/
v5[v6 + 50] = 0; /*0x100918d2*/
}
v3 = v31; /*0x100918d7*/
}
++v6; /*0x100918db*/
}
while ( v6 < 4 ); /*0x100918df*/
*(_DWORD *)v5 = 4; /*0x100918e4*/
switch ( v1 ) /*0x100918f0*/
{
case 0: /*0x100918f0*/
if ( *((_DWORD *)v5 + 2) == 3 ) /*0x100918fb*/
{
sub_10096C00(a1: 1, a2: 64); /*0x10091901*/
sub_10096C00(a1: 1, a2: 0); /*0x1009190a*/
*((_DWORD *)v5 + 28) = 0; /*0x10091912*/
*((_DWORD *)v5 + 2) = 1; /*0x10091919*/
sub_1008C870(); /*0x10091920*/
}
if ( (v5[42] & 2) != 0 ) /*0x10091929*/
{
v5[42] = 3; /*0x1009192f*/
sub_10096C00(a1: 20, a2: 1); /*0x10091933*/
v9 = *((_DWORD *)v5 + 19); /*0x10091938*/
v10 = *((_DWORD *)v5 + 17); /*0x1009193b*/
if ( v9 <= v10 ) /*0x10091943*/
v11 = 1; /*0x10091950*/
else
v11 = (v9 - v10) / *((_DWORD *)v5 + 15); /*0x1009194c*/
sub_10096C00(a1: 12, a2: HIBYTE(v11)); /*0x1009195d*/
sub_10096C00(a1: 13, a2: HIWORD(v11)); /*0x1009196a*/
sub_10096C00(a1: 14, a2: v11 >> 8); /*0x10091977*/
sub_10096C00(a1: 15, a2: v11); /*0x1009197f*/
}
if ( v5[44] == 5 ) /*0x1009198b*/
result = sub_10096D00(a1: &unk_103642F8, a2: 512); /*0x10091992*/
else
result = sub_10096D00(a1: &unk_103642F8, a2: 256); /*0x1009199e*/
if ( result >= 0 ) /*0x100919a8*/
{
v29 = sub_10096D00(a1: &unk_103640F4, a2: 2); /*0x100919be*/
sub_10096C00(a1: 11, a2: 1); /*0x100919c2*/
sub_10097E50(a1: 16, a2: 64); /*0x100919cb*/
if ( v5[54] != 0 || v5[55] != 0 || v5[56] != 0 || v5[57] != 0 ) /*0x100919ed*/
sub_10098600(); /*0x100919ef*/
v12 = (_DWORD *)dword_1095ABF8; /*0x100919f4*/
if ( *(_DWORD *)(dword_1095ABF8 + 4) != 0 ) /*0x100919fe*/
{
v13 = dword_10971C18 + 552 * v3; /*0x10091a12*/
if ( *(_DWORD *)(v13 + 36) != 0 ) /*0x10091a19*/
{
for ( i = 0; i < 0x28; i += 20 ) /*0x10091a1b*/
{
v15 = *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24); /*0x10091a23*/
if ( v15 < 4 ) /*0x10091a2b*/
{
v16 = 0x10000 << v15; /*0x10091a35*/
if ( (v12[1] & (0x10000 << v15)) != 0 ) /*0x10091a39*/
{
sub_100BF3C0(a1: *(unsigned __int8 *)(i + *(_DWORD *)(v13 + 36) + 24)); /*0x10091a3c*/
*(_DWORD *)dword_1095ABF8 |= v16; /*0x10091a4d*/
sub_10098600(); /*0x10091a4f*/
v12 = (_DWORD *)dword_1095ABF8; /*0x10091a54*/
}
}
}
}
if ( (v12[1] & 0x1000) != 0 ) /*0x10091a67*/
{
*v12 |= 0x1000u; /*0x10091a69*/
sub_10098600(); /*0x10091a6f*/
v12 = (_DWORD *)dword_1095ABF8; /*0x10091a74*/
}
v12[1] = 0; /*0x10091a79*/
}
goto LABEL_72; /*0x10091a80*/
}
return result; /*0x100919a8*/
case 1: /*0x100918f0*/
*(_DWORD *)dword_1095ABF8 |= 1 << v2; /*0x10091a97*/
sub_10098600(); /*0x10091a99*/
sub_10097EF0(a1: 32, a2: 0); /*0x10091aa2*/
v17 = 0; /*0x10091aaa*/
v18 = (char *)&unk_10364610; /*0x10091aac*/
do /*0x10091b09*/
{
if ( ((unsigned __int8)(1 << v17) & (unsigned __int8)v5[41]) != 0 ) /*0x10091ac4*/
{
v19 = 140 * (unsigned __int8)byte_10363D94[v17]; /*0x10091ad3*/
v20 = *((_BYTE *)dword_10971C1C + v19 + 42); /*0x10091ad9*/
v21 = (char *)dword_10971C1C + v19; /*0x10091add*/
*(_DWORD *)v21 = 4; /*0x10091ae2*/
if ( (v20 & 2) != 0 ) /*0x10091ae8*/
v21[42] = 3; /*0x10091aea*/
if ( *((_DWORD *)v21 + 1) == 6 ) /*0x10091af1*/
v29 = sub_10096D00(a1: v18, a2: 64); /*0x10091afe*/
}
++v17; /*0x10091b02*/
v18 += 64; /*0x10091b03*/
}
while ( v17 < 4 ); /*0x10091b09*/
sub_10097E50(a1: 32, a2: 0); /*0x10091b0f*/
goto LABEL_72; /*0x10091b17*/
case 2: /*0x100918f0*/
case 6: /*0x100918f0*/
v22 = *(_DWORD *)(552 * v3 + dword_10971C18 + 36); /*0x10091b27*/
if ( v22 == 0 ) /*0x10091b2d*/
goto LABEL_74; /*0x10091b2d*/
v23 = *(unsigned __int8 *)(v22 + 24); /*0x10091b33*/
if ( v23 >= 4 ) /*0x10091b3a*/
goto LABEL_74; /*0x10091b3a*/
if ( (v5[42] & 2) != 0 ) /*0x10091b44*/
{
v28 = *((_DWORD *)v5 + 19); /*0x10091b49*/
v5[42] = 3; /*0x10091b4b*/
sub_100C0350(a1: v23, a2: v28); /*0x10091b4f*/
}
v29 = sub_100BFDE0(a1: v23); /*0x10091b62*/
if ( v29 == 0 ) /*0x10091b66*/
{
*(_DWORD *)dword_1095ABF8 |= 16 << v23; /*0x10091b80*/
sub_10097E50(a1: 1 << v23, a2: 0); /*0x10091b89*/
LABEL_71:
sub_10098600(); /*0x10091ca5*/
}
LABEL_72:
if ( v29 < 0 ) /*0x10091cb0*/
LABEL_73:
*(_DWORD *)v5 = 3; /*0x10091cb2*/
LABEL_74:
result = v29; /*0x10091cb8*/
break; /*0x10091cc3*/
case 3: /*0x100918f0*/
*(_DWORD *)dword_1095ABF8 |= 0x1000u; /*0x10091b9b*/
sub_10098600(); /*0x10091ba1*/
return 0; /*0x10091bb1*/
case 4: /*0x100918f0*/
if ( v2 != 0 ) /*0x10091bb4*/
{
v24 = sub_10096C80(a1: 230); /*0x10091bcc*/
sub_10096C00(a1: 230, a2: v24 | 1); /*0x10091bda*/
if ( *(_DWORD *)(dword_1095ABF8 + 8) == 35 ) /*0x10091bee*/
{
v27 = sub_10096C80(a1: 231) & 0xFFFFFFFB; /*0x10091bfd*/
sub_10096C00(a1: 231, a2: v27); /*0x10091c03*/
}
}
else
{
v26 = sub_10096C80(a1: 92) | 0x80; /*0x10091bc2*/
sub_10096C00(a1: 92, a2: v26); /*0x10091bc5*/
}
if ( v5[54] == 0 ) /*0x10091c10*/
goto LABEL_74; /*0x10091c10*/
sub_10098600(); /*0x10091c16*/
return 0; /*0x10091c26*/
case 7: /*0x100918f0*/
sub_10096C00(a1: 242, a2: 1); /*0x10091c2e*/
sub_10096C00(a1: 242, a2: 0); /*0x10091c3a*/
sub_10097E50(a1: 0, a2: 32); /*0x10091c43*/
*(_DWORD *)dword_1095ABF8 |= 0x100000u; /*0x10091c4d*/
sub_10098600(); /*0x10091c53*/
v25 = sub_10096C80(a1: 241); /*0x10091c5d*/
sub_10096C00(a1: 241, a2: v25 | 1); /*0x10091c6b*/
return 0; /*0x10091c86*/
case 8: /*0x100918f0*/
if ( (v5[42] & 2) != 0 ) /*0x10091c8b*/
v5[42] = 3; /*0x10091c8d*/
v29 = sub_100C27A0(); /*0x10091c98*/
if ( v29 < 0 ) /*0x10091c9c*/
goto LABEL_73; /*0x10091c9c*/
if ( v5[54] != 0 ) /*0x10091ca3*/
goto LABEL_71; /*0x10091ca3*/
goto LABEL_72; /*0x10091ca3*/
default:
goto LABEL_74;
}
return result; /*0x1009182d*/
}
