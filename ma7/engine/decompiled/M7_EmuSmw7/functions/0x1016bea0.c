// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016BEA0
// address: 0x1016bea0
// end: 0x1016bf7b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016BEA0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
bool v6; // cc
int v7; // eax

switch ( a1 ) /*0x1016bead*/
{
case 0: /*0x1016bead*/
if ( a2 != 0 ) /*0x1016beba*/
return -2; /*0x1016beba*/
return sub_10169CB0(a1: (unsigned __int8 *)a3); /*0x1016bec4*/
case 1: /*0x1016bead*/
if ( a2 != 0 ) /*0x1016becf*/
return -2; /*0x1016becf*/
return sub_1016A1E0(); /*0x1016bed5*/
case 2: /*0x1016bead*/
return sub_1016BDC0(a1: (_BYTE *)a3, a2); /*0x1016bf48*/
case 3: /*0x1016bead*/
if ( a2 != 0 ) /*0x1016bef5*/
return -2; /*0x1016bef5*/
return sub_1016A550(a1: a3); /*0x1016bf04*/
case 4: /*0x1016bead*/
if ( a2 != 0 ) /*0x1016bee0*/
return -2; /*0x1016bee0*/
if ( dword_107824F8 != 1 && dword_107824F8 != 2 ) /*0x1016a24e*/
return -1; /*0x1016a253*/
if ( a3 > 0x3FFF ) /*0x1016a259*/
return -2; /*0x1016a260*/
v3 = 1; /*0x1016a263*/
v4 = word_10782FE0 * (a3 - 0x2000); /*0x1016a282*/
if ( v4 < 0 ) /*0x1016a287*/
{
v4 = -v4; /*0x1016a289*/
v3 = -1; /*0x1016a28b*/
}
v5 = v3 * (v4 >> 13); /*0x1016a291*/
if ( v5 < -2400 ) /*0x1016a299*/
{
v6 = v5 <= 2400; /*0x1016a2b5*/
v7 = -2400; /*0x1016a2ba*/
if ( v6 ) /*0x1016a2bf*/
goto LABEL_35; /*0x1016a2bf*/
}
else if ( v5 <= 2400 ) /*0x1016a2a0*/
{
dword_10782FE4 = v5; /*0x1016a2a2*/
return 0; /*0x1016a2a9*/
}
v7 = 2400; /*0x1016a2c1*/
LABEL_35:
dword_10782FE4 = v7; /*0x1016a2c6*/
return 0; /*0x1016bf04*/
case 5: /*0x1016bead*/
if ( a2 != 0 ) /*0x1016bf0b*/
return -2; /*0x1016bf0b*/
if ( dword_107824F8 != 1 && dword_107824F8 != 2 ) /*0x1016bf1a*/
return -1; /*0x1016bf1a*/
if ( a3 > 0x18 ) /*0x1016bf27*/
return -2; /*0x1016bf27*/
word_10782FE0 = 100 * a3; /*0x1016bf2c*/
return 0; /*0x1016bf34*/
case 6: /*0x1016bead*/
if ( a2 != 0 ) /*0x1016bf4f*/
return -2; /*0x1016bf4f*/
if ( dword_107824F8 != 1 && dword_107824F8 != 2 ) /*0x1016bf5e*/
return -1; /*0x1016bf1c*/
if ( a3 > 0x3C ) /*0x1016bf67*/
return -2; /*0x1016bf67*/
word_10782FE8 = 100 * a3; /*0x1016bf6c*/
return 0; /*0x1016bf74*/
default:
return -2; /*0x1016bf7a*/
}
}
