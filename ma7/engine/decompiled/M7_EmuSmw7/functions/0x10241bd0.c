// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241BD0
// address: 0x10241bd0
// end: 0x10241cab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10241BD0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
bool v6; // cc
int v7; // eax

switch ( a1 ) /*0x10241bdd*/
{
case 0: /*0x10241bdd*/
if ( a2 != 0 ) /*0x10241bea*/
return -2; /*0x10241bea*/
return sub_1023F890(a1: (unsigned __int8 *)a3); /*0x10241bf4*/
case 1: /*0x10241bdd*/
if ( a2 != 0 ) /*0x10241bff*/
return -2; /*0x10241bff*/
return sub_1023FDC0(); /*0x10241c05*/
case 2: /*0x10241bdd*/
return sub_10241AF0(a1: (unsigned __int8 *)a3, a2); /*0x10241c78*/
case 3: /*0x10241bdd*/
if ( a2 != 0 ) /*0x10241c25*/
return -2; /*0x10241c25*/
return sub_10240130(a1: a3); /*0x10241c34*/
case 4: /*0x10241bdd*/
if ( a2 != 0 ) /*0x10241c10*/
return -2; /*0x10241c10*/
if ( dword_10792AA0 != 1 && dword_10792AA0 != 2 ) /*0x1023fe2e*/
return -1; /*0x1023fe33*/
if ( a3 > 0x3FFF ) /*0x1023fe39*/
return -2; /*0x1023fe40*/
v3 = 1; /*0x1023fe43*/
v4 = word_10793588 * (a3 - 0x2000); /*0x1023fe62*/
if ( v4 < 0 ) /*0x1023fe67*/
{
v4 = -v4; /*0x1023fe69*/
v3 = -1; /*0x1023fe6b*/
}
v5 = v3 * (v4 >> 13); /*0x1023fe71*/
if ( v5 < -2400 ) /*0x1023fe79*/
{
v6 = v5 <= 2400; /*0x1023fe95*/
v7 = -2400; /*0x1023fe9a*/
if ( v6 ) /*0x1023fe9f*/
goto LABEL_35; /*0x1023fe9f*/
}
else if ( v5 <= 2400 ) /*0x1023fe80*/
{
dword_1079358C = v5; /*0x1023fe82*/
return 0; /*0x1023fe89*/
}
v7 = 2400; /*0x1023fea1*/
LABEL_35:
dword_1079358C = v7; /*0x1023fea6*/
return 0; /*0x10241c34*/
case 5: /*0x10241bdd*/
if ( a2 != 0 ) /*0x10241c3b*/
return -2; /*0x10241c3b*/
if ( dword_10792AA0 != 1 && dword_10792AA0 != 2 ) /*0x10241c4a*/
return -1; /*0x10241c4a*/
if ( a3 > 0x18 ) /*0x10241c57*/
return -2; /*0x10241c57*/
word_10793588 = 100 * a3; /*0x10241c5c*/
return 0; /*0x10241c64*/
case 6: /*0x10241bdd*/
if ( a2 != 0 ) /*0x10241c7f*/
return -2; /*0x10241c7f*/
if ( dword_10792AA0 != 1 && dword_10792AA0 != 2 ) /*0x10241c8e*/
return -1; /*0x10241c4c*/
if ( a3 > 0x3C ) /*0x10241c97*/
return -2; /*0x10241c97*/
word_10793590 = 100 * a3; /*0x10241c9c*/
return 0; /*0x10241ca4*/
default:
return -2; /*0x10241caa*/
}
}
