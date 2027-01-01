// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10227380
// address: 0x10227380
// end: 0x10227ab5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10227380(_BYTE *a1, unsigned int a2, int a3, int a4)
{
int v5; // esi
unsigned int v6; // edi
int v7; // ecx
int v9; // edx
int v10; // eax
int v11; // eax
int v12; // esi
int v13; // ebp
int v14; // edx
int v15; // eax
int v16; // edi
int v17; // edi
int v18; // edx
unsigned int v19; // eax
int v20; // edi
int v21; // eax
int v22; // [esp-10h] [ebp-58h]
int v23; // [esp+10h] [ebp-38h]
int v24; // [esp+14h] [ebp-34h]
int v25; // [esp+18h] [ebp-30h] BYREF
_BYTE *v26; // [esp+1Ch] [ebp-2Ch]
int v27; // [esp+20h] [ebp-28h] BYREF
int v28; // [esp+24h] [ebp-24h]
_BYTE *v29; // [esp+28h] [ebp-20h]
int v30; // [esp+2Ch] [ebp-1Ch]
char v31; // [esp+30h] [ebp-18h]
char v32; // [esp+31h] [ebp-17h]
int v33; // [esp+34h] [ebp-14h]
int v34; // [esp+38h] [ebp-10h]
int v35; // [esp+3Ch] [ebp-Ch]
int v36; // [esp+40h] [ebp-8h]
int v37; // [esp+4Ch] [ebp+4h]

v5 = a3; /*0x10227391*/
v6 = a2; /*0x10227396*/
v25 = 0; /*0x1022739e*/
v24 = 0; /*0x102273a2*/
v23 = 0; /*0x102273a6*/
v27 = 0; /*0x102273ae*/
v28 = 0; /*0x102273b2*/
v29 = nullptr; /*0x102273b6*/
v30 = 0; /*0x102273ba*/
v26 = a1; /*0x102273be*/
v37 = a2; /*0x102273c2*/
sub_10027E70(); /*0x102273c6*/
if ( byte_1078FF78 == 0 ) /*0x102273d1*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x102273d3*/
return -8; /*0x102273ed*/
}
if ( dword_1078FF7C != (CWnd *)1 ) /*0x102273f5*/
goto LABEL_116; /*0x102273f5*/
if ( (a4 & 0xD2) == 0 ) /*0x10227400*/
{
if ( v5 != 0 ) /*0x10227404*/
{
v9 = a3; /*0x10227442*/
}
else
{
v9 = sub_101B2C40(result: 0, a2: &v25, a3: a1, a4: v6); /*0x10227413*/
a3 = v9; /*0x10227417*/
if ( v9 == 0 ) /*0x1022741b*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1022741d*/
return 2 * (v25 == 0) - 18; /*0x10227441*/
}
}
if ( v9 == 7 || a1 != nullptr ) /*0x1022744d*/
{
v10 = 0; /*0x10227470*/
if ( dword_107900B4 == 0 ) /*0x10227474*/
{
v10 = 1; /*0x10227476*/
v23 = 1; /*0x1022747b*/
}
if ( dword_107900E0 == 0 && v10 == 0 ) /*0x10227489*/
{
v23 = 2; /*0x1022748b*/
v10 = 1; /*0x10227493*/
}
if ( dword_1079010C == 0 && v10 == 0 ) /*0x102274a2*/
{
v23 = 3; /*0x102274a4*/
v10 = 1; /*0x102274ac*/
}
if ( dword_10790138 == 0 && v10 == 0 ) /*0x102274bb*/
{
v23 = 4; /*0x102274bd*/
v10 = 1; /*0x102274c5*/
}
if ( dword_10790164 == 0 && v10 == 0 ) /*0x102274d4*/
{
v23 = 5; /*0x102274d6*/
v10 = 1; /*0x102274de*/
}
if ( dword_10790190 == 0 && v10 == 0 ) /*0x102274ed*/
{
v23 = 6; /*0x102274ef*/
v10 = 1; /*0x102274f7*/
}
if ( dword_107901BC == 0 && v10 == 0 ) /*0x10227506*/
{
v23 = 7; /*0x10227508*/
v10 = 1; /*0x10227510*/
}
if ( dword_107901E8 == 0 && v10 == 0 ) /*0x1022751f*/
{
v23 = 8; /*0x10227521*/
v10 = 1; /*0x10227529*/
}
v7 = 9; /*0x10227534*/
if ( dword_10790214 != 0 || v10 != 0 ) /*0x1022753d*/
{
if ( v10 != 1 ) /*0x10227548*/
goto LABEL_99; /*0x10227548*/
}
else
{
v23 = 9; /*0x1022753f*/
}
switch ( v9 ) /*0x1022755a*/
{
case 1: /*0x1022755a*/
if ( *(_WORD *)((char *)&dword_1078FF94 + 1) != 0 || (_BYTE)dword_1078FF94 != 0 ) /*0x10227580*/
goto LABEL_99; /*0x10227580*/
v11 = sub_1023EE10(a1, a2: v6, a3: a4); /*0x1022758d*/
v12 = v11; /*0x10227592*/
if ( v11 >= 0 ) /*0x10227599*/
{
dword_1078FF80 = v11; /*0x1022759f*/
dword_1078FF84 = v23; /*0x102275a5*/
v28 = 5; /*0x102275ab*/
}
v13 = 1; /*0x102275b3*/
break; /*0x102275b8*/
case 4: /*0x1022755a*/
if ( *(_WORD *)((char *)&dword_1078FF94 + 1) != 0 || (_BYTE)dword_1078FF94 != 0 ) /*0x1022766d*/
goto LABEL_99; /*0x1022766d*/
v28 = 4; /*0x10227673*/
v13 = 1; /*0x1022767b*/
goto LABEL_83; /*0x10227680*/
case 5: /*0x1022755a*/
if ( BYTE1(dword_1078FF94) != 0 || BYTE2(dword_1078FF94) >= 4u || (_BYTE)dword_1078FF94 != 0 ) /*0x102276a4*/
goto LABEL_99; /*0x102276a4*/
v28 = 4; /*0x102276aa*/
v13 = 2; /*0x102276b2*/
goto LABEL_83; /*0x102276b7*/
case 6: /*0x1022755a*/
if ( HIBYTE(dword_1078FF94) >= 4u ) /*0x102277ff*/
goto LABEL_99; /*0x102277ff*/
v28 = 1; /*0x10227805*/
v13 = 3; /*0x1022780d*/
goto LABEL_83; /*0x1022780d*/
case 7: /*0x1022755a*/
if ( BYTE1(dword_1078FF94) != 0 || BYTE2(dword_1078FF94) >= 4u || (_BYTE)dword_1078FF94 != 0 ) /*0x102277e7*/
goto LABEL_99; /*0x102277e7*/
v13 = 2; /*0x102277ed*/
v28 = 2; /*0x102277f2*/
goto LABEL_83; /*0x102277f6*/
case 8: /*0x1022755a*/
if ( BYTE1(dword_1078FF94) != 0 || BYTE2(dword_1078FF94) >= 4u || (_BYTE)dword_1078FF94 != 0 ) /*0x102277b3*/
goto LABEL_99; /*0x102277b3*/
v28 = 3; /*0x102277b9*/
v13 = 2; /*0x102277c1*/
goto LABEL_83; /*0x102277c6*/
case 12: /*0x1022755a*/
if ( *(_WORD *)((char *)&dword_1078FF94 + 1) != 0 || (_BYTE)dword_1078FF94 != 0 ) /*0x102276db*/
goto LABEL_99; /*0x102276db*/
v28 = 4; /*0x102276e8*/
v12 = sub_1023EAB0(a1: dword_107908D4, a2: a1, a3: v6); /*0x102276f5*/
if ( v12 >= 0 ) /*0x102276fc*/
{
v26 = &a1[sub_1023EB00(a1: dword_107908D4, a2: 3, a3: 0, a4: 0)]; /*0x10227717*/
v37 = sub_1023EB00(a1: dword_107908D4, a2: 4, a3: 0, a4: 0); /*0x10227723*/
}
v13 = 1; /*0x10227727*/
break; /*0x1022772c*/
case 13: /*0x1022755a*/
if ( *(_WORD *)((char *)&dword_1078FF94 + 1) != 0 || (_BYTE)dword_1078FF94 != 0 ) /*0x10227750*/
goto LABEL_99; /*0x10227750*/
v28 = 9; /*0x10227756*/
v13 = 1; /*0x1022775a*/
goto LABEL_83; /*0x1022775f*/
case 14: /*0x1022755a*/
if ( BYTE1(dword_1078FF94) != 0 || BYTE2(dword_1078FF94) >= 4u || (_BYTE)dword_1078FF94 != 0 ) /*0x10227783*/
goto LABEL_99; /*0x10227783*/
v28 = 9; /*0x10227789*/
v13 = 2; /*0x1022778d*/
goto LABEL_83; /*0x10227792*/
case 15: /*0x1022755a*/
if ( *(_WORD *)((char *)&dword_1078FF94 + 1) != 0 ) /*0x1022762a*/
goto LABEL_99; /*0x1022762a*/
v28 = 5; /*0x1022763c*/
v13 = 1; /*0x10227644*/
LABEL_83:
v12 = 0; /*0x10227812*/
break; /*0x10227812*/
case 16: /*0x1022755a*/
if ( BYTE2(dword_1078FF94) != 0 /*0x102275e5*/
|| (_BYTE)dword_1078FF94 != 0
|| BYTE1(dword_1078FF94) != 0 && dword_1078FFB8 != 15 )
{
goto LABEL_99; /*0x102275e5*/
}
LOBYTE(a4) = a4 | 0x80; /*0x102275eb*/
v12 = sub_1023EE10(a1, a2: v6, a3: a4); /*0x102275fc*/
if ( v12 >= 0 ) /*0x10227603*/
{
dword_1078FF80 = v12; /*0x10227609*/
dword_1078FF84 = v23; /*0x1022760f*/
v28 = 5; /*0x10227614*/
}
v13 = 0; /*0x1022761c*/
break; /*0x1022761e*/
default:
goto LABEL_7;
}
v7 = 5 * v13; /*0x10227814*/
v14 = dword_1078FFA4[5 * v13]; /*0x10227818*/
v15 = 0; /*0x1022781f*/
v25 = 5 * v13; /*0x10227823*/
if ( v14 == 0 ) /*0x10227827*/
{
v15 = 1; /*0x10227829*/
v24 = 1; /*0x1022782e*/
}
if ( dword_1078FFA8[5 * v13] == 0 && v15 == 0 ) /*0x1022783d*/
{
v24 = 2; /*0x1022783f*/
v15 = 1; /*0x10227847*/
}
if ( dword_1078FFAC[5 * v13] == 0 && v15 == 0 ) /*0x10227857*/
{
v24 = 3; /*0x10227859*/
v15 = 1; /*0x10227861*/
}
if ( dword_1078FFB0[5 * v13] != 0 || v15 != 0 ) /*0x10227871*/
{
if ( v15 == 1 ) /*0x10227898*/
goto LABEL_95; /*0x10227898*/
LABEL_99:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1022789a*/
return -3; /*0x102278b4*/
}
v24 = 4; /*0x10227873*/
LABEL_95:
if ( v12 < 0 ) /*0x1022787d*/
goto LABEL_122; /*0x1022787d*/
v16 = a3; /*0x10227883*/
v7 = (unsigned __int8)byte_10227B00[a3 - 1]; /*0x10227887*/
switch ( byte_10227B00[a3 - 1] ) /*0x1022788e*/
{
case 0: /*0x1022788e*/
break;
case 1: /*0x1022788e*/
v27 = (4 * (a4 & 0xC)) | (2 * ((a4 & 1) == 0)); /*0x102278d2*/
v29 = v26; /*0x102278da*/
v30 = v37; /*0x102278e2*/
v12 = sub_1023B550(a1: dword_10697DB8[4 * a3 + a3 + v24], a2: (int)&v27); /*0x10227900*/
break; /*0x10227900*/
default:
abort(); /*0x1022788e*/
}
if ( v12 < 0 ) /*0x10227904*/
goto LABEL_122; /*0x10227904*/
if ( v16 != 1 ) /*0x1022790d*/
{
if ( v16 == 15 ) /*0x10227912*/
{
v12 = sub_102236A0(a1: 15, a2: dword_10697EE4[v24]); /*0x102279c2*/
goto LABEL_107; /*0x102279c4*/
}
if ( v16 != 16 ) /*0x10227919*/
goto LABEL_107; /*0x10227919*/
}
v12 = sub_102236A0(a1: a3, a2: dword_1078FF80); /*0x1022792a*/
if ( v12 >= 0 ) /*0x1022792e*/
goto LABEL_108; /*0x1022792e*/
sub_1023EE80(a1: dword_1078FF80); /*0x10227937*/
dword_1078FF80 = 0; /*0x1022793f*/
dword_1078FF84 = 0; /*0x10227945*/
LABEL_107:
if ( v12 >= 0 ) /*0x1022794d*/
{
LABEL_108:
if ( a3 != 7 ) /*0x1022795a*/
{
if ( a3 != 1 && a3 != 16 ) /*0x10227968*/
{
v22 = dword_10697DB8[4 * a3 + a3 + v24]; /*0x10227982*/
a2 = 0; /*0x10227983*/
v31 = 0; /*0x10227987*/
v32 = 0; /*0x1022798b*/
v33 = 0; /*0x1022798f*/
v34 = 0; /*0x10227993*/
v35 = 0; /*0x10227997*/
v36 = 0; /*0x1022799b*/
sub_1023B630(a1: v22, a2: 5, a3: 0, a4: (int)&a2); /*0x1022799f*/
v17 = a2; /*0x102279a4*/
goto LABEL_115; /*0x102279ab*/
}
v17 = sub_1023F1A0(a1: dword_1078FF80, a2: 269484037, a3: 0); /*0x102279d7*/
if ( v17 <= 0 ) /*0x102279de*/
{
sub_1023EE80(a1: dword_1078FF80); /*0x102279e7*/
dword_1078FF80 = 0; /*0x102279ef*/
dword_1078FF84 = 0; /*0x102279f5*/
LABEL_115:
if ( v17 <= 0 ) /*0x102279fd*/
{
LABEL_116:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x102279ff*/
return -1; /*0x10227a17*/
}
}
}
v18 = a3; /*0x10227a18*/
if ( a3 == 1 ) /*0x10227a1f*/
{
dword_1078FF8C = 0; /*0x10227a49*/
}
else if ( a3 == 15 ) /*0x10227a24*/
{
v19 = sub_102237E0(a1: v37, a2: v26, a3: 15, a4: v24); /*0x10227a36*/
v18 = a3; /*0x10227a3b*/
dword_1078FF8C = v19; /*0x10227a42*/
}
v12 = v23; /*0x10227a53*/
v20 = v25; /*0x10227a5b*/
v21 = 11 * v23; /*0x10227a61*/
dword_10790094[v21] = (int)v26; /*0x10227a64*/
dword_10790098[v21] = v37; /*0x10227a6e*/
dword_10790088[v21] = 1; /*0x10227a74*/
++*((_BYTE *)&dword_1078FF94 + v13); /*0x10227a7e*/
v7 = v24; /*0x10227a84*/
dword_1078FFA0[v24 + v20] = v18; /*0x10227a8a*/
dword_10790080[v21] = v18; /*0x10227a91*/
dword_10790084[v21] = v24; /*0x10227a97*/
}
LABEL_122:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10227a9d*/
return v12; /*0x102273d8*/
}
}
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1022744f*/
return -2; /*0x10227469*/
}
