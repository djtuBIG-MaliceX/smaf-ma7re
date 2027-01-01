// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10109FF0
// address: 0x10109ff0
// end: 0x1010a0cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10109FF0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x1010a00a*/
goto LABEL_22; /*0x1010a00a*/
result = sub_10107F90(a1: (unsigned __int8 *)a3); /*0x1010a014*/
break; /*0x1010a014*/
case 1:
if ( a2 != 0 ) /*0x1010a01f*/
goto LABEL_22; /*0x1010a01f*/
result = sub_101084A0(); /*0x1010a025*/
break; /*0x1010a025*/
case 2:
result = sub_10109F10(a1: (_BYTE *)a3, a2); /*0x1010a08f*/
break; /*0x1010a098*/
case 3:
if ( a2 != 0 ) /*0x1010a045*/
goto LABEL_22; /*0x1010a045*/
result = sub_101087C0(a1: a3); /*0x1010a04c*/
break; /*0x1010a054*/
case 4:
if ( a2 != 0 ) /*0x1010a030*/
goto LABEL_22; /*0x1010a030*/
if ( dword_1077BB40 == 1 || dword_1077BB40 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x10108526*/
v4 = word_1077C624 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1010854f*/
{
v4 = -v4; /*0x10108551*/
v3 = -1; /*0x10108553*/
}
v5 = v3 * (v4 >> 13); /*0x10108559*/
if ( v5 <= 2400 ) /*0x10108561*/
{
if ( v5 < -2400 ) /*0x10108575*/
v5 = -2400; /*0x10108577*/
dword_1077C628 = v5; /*0x1010857c*/
result = 0; /*0x10108581*/
}
else
{
dword_1077C628 = 2400; /*0x10108568*/
result = 0; /*0x1010856d*/
}
}
else
{
result = -2; /*0x1010851b*/
}
}
else
{
result = -1; /*0x10108510*/
}
break; /*0x10108513*/
case 5:
if ( a2 != 0 ) /*0x1010a05b*/
goto LABEL_22; /*0x1010a05b*/
if ( dword_1077BB40 != 1 && dword_1077BB40 != 2 ) /*0x1010a06a*/
goto LABEL_13; /*0x1010a06a*/
if ( a3 > 0x18 ) /*0x1010a077*/
goto LABEL_22; /*0x1010a077*/
word_1077C624 = 100 * a3; /*0x1010a07c*/
result = 0; /*0x1010a082*/
break; /*0x1010a084*/
case 6:
if ( a2 != 0 ) /*0x1010a09f*/
goto LABEL_22; /*0x1010a09f*/
if ( dword_1077BB40 == 1 || dword_1077BB40 == 2 ) /*0x1010a0ae*/
{
if ( a3 > 0x3C ) /*0x1010a0b7*/
goto LABEL_22; /*0x1010a0b7*/
word_1077C62C = 100 * a3; /*0x1010a0bc*/
result = 0; /*0x1010a0c2*/
}
else
{
LABEL_13:
result = -1; /*0x1010a06c*/
}
break; /*0x1010a0c4*/
default:
LABEL_22:
result = -2; /*0x1010a0c5*/
break; /*0x1010a0ca*/
}
return result; /*0x1010a054*/
}
