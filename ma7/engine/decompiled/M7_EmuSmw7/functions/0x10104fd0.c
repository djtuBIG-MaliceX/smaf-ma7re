// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10104FD0
// address: 0x10104fd0
// end: 0x101050ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10104FD0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
bool v6; // cc
int v7; // eax

switch ( a1 ) /*0x10104fdd*/
{
case 0: /*0x10104fdd*/
if ( a2 != 0 ) /*0x10104fea*/
return -2; /*0x10104fea*/
return sub_10102DE0(a1: (unsigned __int8 *)a3); /*0x10104ff4*/
case 1: /*0x10104fdd*/
if ( a2 != 0 ) /*0x10104fff*/
return -2; /*0x10104fff*/
return sub_10103310(); /*0x10105005*/
case 2: /*0x10104fdd*/
return sub_10104EF0(a1: (_BYTE *)a3, a2); /*0x10105078*/
case 3: /*0x10104fdd*/
if ( a2 != 0 ) /*0x10105025*/
return -2; /*0x10105025*/
return sub_10103680(a1: a3); /*0x10105034*/
case 4: /*0x10104fdd*/
if ( a2 != 0 ) /*0x10105010*/
return -2; /*0x10105010*/
if ( dword_1077A220 != 1 && dword_1077A220 != 2 ) /*0x1010337e*/
return -1; /*0x10103383*/
if ( a3 > 0x3FFF ) /*0x10103389*/
return -2; /*0x10103390*/
v3 = 1; /*0x10103393*/
v4 = word_1077AD08 * (a3 - 0x2000); /*0x101033b2*/
if ( v4 < 0 ) /*0x101033b7*/
{
v4 = -v4; /*0x101033b9*/
v3 = -1; /*0x101033bb*/
}
v5 = v3 * (v4 >> 13); /*0x101033c1*/
if ( v5 < -2400 ) /*0x101033c9*/
{
v6 = v5 <= 2400; /*0x101033e5*/
v7 = -2400; /*0x101033ea*/
if ( v6 ) /*0x101033ef*/
goto LABEL_35; /*0x101033ef*/
}
else if ( v5 <= 2400 ) /*0x101033d0*/
{
dword_1077AD0C = v5; /*0x101033d2*/
return 0; /*0x101033d9*/
}
v7 = 2400; /*0x101033f1*/
LABEL_35:
dword_1077AD0C = v7; /*0x101033f6*/
return 0; /*0x10105034*/
case 5: /*0x10104fdd*/
if ( a2 != 0 ) /*0x1010503b*/
return -2; /*0x1010503b*/
if ( dword_1077A220 != 1 && dword_1077A220 != 2 ) /*0x1010504a*/
return -1; /*0x1010504a*/
if ( a3 > 0x18 ) /*0x10105057*/
return -2; /*0x10105057*/
word_1077AD08 = 100 * a3; /*0x1010505c*/
return 0; /*0x10105064*/
case 6: /*0x10104fdd*/
if ( a2 != 0 ) /*0x1010507f*/
return -2; /*0x1010507f*/
if ( dword_1077A220 != 1 && dword_1077A220 != 2 ) /*0x1010508e*/
return -1; /*0x1010504c*/
if ( a3 > 0x3C ) /*0x10105097*/
return -2; /*0x10105097*/
word_1077AD10 = 100 * a3; /*0x1010509c*/
return 0; /*0x101050a4*/
default:
return -2; /*0x101050aa*/
}
}
