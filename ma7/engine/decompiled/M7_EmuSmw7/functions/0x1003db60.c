// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003DB60
// address: 0x1003db60
// end: 0x1003dd70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003DB60@<eax>(_DWORD *a1@<ebx>, char a2)
{
int v2; // edi
unsigned int v3; // esi
unsigned int v5; // ebp
int v6; // edx
bool v7; // cc
unsigned int v8; // eax
int v9; // eax
int v10; // ecx
unsigned int v11; // esi
char v12; // al
int v13; // eax
char v14; // al
int v15; // eax
int v16; // ecx
int v17; // edx
unsigned int v18; // [esp+8h] [ebp-Ch]
int v19; // [esp+Ch] [ebp-8h] BYREF
int v20; // [esp+10h] [ebp-4h]

v2 = a1[6]; /*0x1003db65*/
v3 = 0; /*0x1003db68*/
if ( v2 == 0 ) /*0x1003db6c*/
return -22; /*0x1003db78*/
v5 = a1[7]; /*0x1003db7a*/
v6 = 0; /*0x1003db7d*/
v18 = 0; /*0x1003db7f*/
v7 = v5 == 0; /*0x1003db83*/
while ( 1 ) /*0x1003db85*/
{
if ( v7 ) /*0x1003db85*/
goto LABEL_43; /*0x1003db85*/
if ( a1[14] == v3 ) /*0x1003db8e*/
a1[16] = v6; /*0x1003db90*/
if ( a1[15] == v3 ) /*0x1003db96*/
goto LABEL_51; /*0x1003db96*/
if ( v5 >= v3 + 4 /*0x1003dbbc*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
break; /*0x1003dbbc*/
}
v8 = v5 - v3; /*0x1003dbc4*/
if ( v5 == v3 || v8 < 2 && *(_BYTE *)(v3 + v2) >= 0x80u ) /*0x1003dbd8*/
return -20; /*0x1003dbd8*/
if ( v8 >= 4 /*0x1003dbfc*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
return -20; /*0x1003dbfc*/
}
v9 = *(unsigned __int8 *)(v3 + v2); /*0x1003dc04*/
if ( (unsigned __int8)v9 < 0x80u ) /*0x1003dc09*/
{
v10 = 1; /*0x1003dc27*/
}
else
{
v9 = (*(_BYTE *)(v3 + v2 + 1) & 0x7F) + (((v9 & 0x7F) + 1) << 7); /*0x1003dc1b*/
v10 = 2; /*0x1003dc1d*/
}
v19 = v10; /*0x1003dc2e*/
if ( v9 < 0 ) /*0x1003dc32*/
return -20; /*0x1003dc32*/
v20 = v9 + v6; /*0x1003dc40*/
if ( (unsigned int)(v9 + v6) >= 0x200000 ) /*0x1003dc44*/
return -23; /*0x1003dd58*/
if ( v9 < v18 ) /*0x1003dc4e*/
v18 -= v9; /*0x1003dc5a*/
else
v18 = 0; /*0x1003dc50*/
v11 = v10 + v3; /*0x1003dc5e*/
if ( v5 < v11 + 2 ) /*0x1003dc65*/
return -20; /*0x1003dc65*/
v12 = *(_BYTE *)(v11 + v2); /*0x1003dc67*/
if ( v12 != 0 ) /*0x1003dc6c*/
{
if ( v12 == -1 ) /*0x1003dc70*/
{
v14 = *(_BYTE *)(v11 + v2 + 1); /*0x1003dc9c*/
if ( v14 == 0 ) /*0x1003dca2*/
goto LABEL_37; /*0x1003dca2*/
if ( v14 != -16 ) /*0x1003dca6*/
return -20; /*0x1003dca6*/
if ( v5 < v11 + 3 ) /*0x1003dcad*/
return -20; /*0x1003dcad*/
v3 = v11 + *(unsigned __int8 *)(v11 + v2 + 2) + 3; /*0x1003dcb4*/
if ( v5 < v3 || *(_BYTE *)(v3 + v2 - 1) != 0xF7 ) /*0x1003dcc1*/
return -20; /*0x1003dcc1*/
}
else
{
v13 = sub_101743E0(a1: v11 + v2 + 1, a2: &v19); /*0x1003dc7f*/
if ( v13 < 0 ) /*0x1003dc86*/
return -20; /*0x1003dc86*/
if ( v18 < v13 ) /*0x1003dc8c*/
v18 = v13; /*0x1003dc8e*/
v3 = v11 + v19 + 1; /*0x1003dc96*/
}
}
else
{
if ( (*(_BYTE *)(v11 + v2 + 1) & 0x30) != 0x30 ) /*0x1003dcd9*/
{
LABEL_37:
v3 = v11 + 2; /*0x1003dcdb*/
goto LABEL_39; /*0x1003dcdd*/
}
v3 = v11 + 3; /*0x1003dcdf*/
}
LABEL_39:
v7 = v5 <= v3; /*0x1003dce2*/
if ( v5 < v3 ) /*0x1003dce4*/
return -20; /*0x1003dce4*/
v6 = v20; /*0x1003dce6*/
}
if ( a2 == 1 ) /*0x1003dcf4*/
a1[17] = v6 + v18; /*0x1003dcfc*/
else
LABEL_51:
a1[17] = v6; /*0x1003dd48*/
LABEL_43:
if ( a1[16] == -1 ) /*0x1003dd07*/
{
if ( a1[14] == -1 ) /*0x1003dd0c*/
{
a1[16] = 0; /*0x1003dd0e*/
goto LABEL_46; /*0x1003dd0e*/
}
return -20; /*0x1003dcce*/
}
LABEL_46:
if ( a1[17] == -1 ) /*0x1003dd18*/
{
v15 = a1[15]; /*0x1003dd1a*/
if ( v15 != -1 && v15 != v3 ) /*0x1003dd23*/
return -20; /*0x1003dd23*/
if ( a2 == 1 ) /*0x1003dd2a*/
{
v16 = v6 + v18; /*0x1003dd33*/
v17 = v6 + v18 - a1[16]; /*0x1003dd38*/
a1[17] = v16; /*0x1003dd3b*/
a1[12] = v17; /*0x1003dd3e*/
return 0; /*0x1003dd47*/
}
a1[17] = v6; /*0x1003dd59*/
}
a1[12] = a1[17] - a1[16]; /*0x1003dd66*/
return 0; /*0x1003db6e*/
}
