// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100518B0
// address: 0x100518b0
// end: 0x10051b96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100518B0(int a1)
{
int result; // eax
char *v2; // ecx
unsigned int i; // eax
int v4; // edi
__int16 *v5; // esi
unsigned int j; // ecx
__int16 v7; // ax
unsigned int k; // eax
int v9; // esi
int v10; // esi
char v11; // [esp+4h] [ebp-14h] BYREF
char v12; // [esp+5h] [ebp-13h]
char v13; // [esp+6h] [ebp-12h]
char v14; // [esp+7h] [ebp-11h]
char v15; // [esp+8h] [ebp-10h]
char v16; // [esp+9h] [ebp-Fh]
char v17; // [esp+Ah] [ebp-Eh]
char v18; // [esp+Bh] [ebp-Dh]

result = sub_10025340(a1: 0xFFFF0000); /*0x100518b9*/
if ( result >= 0 ) /*0x100518c5*/
{
v12 = 0; /*0x100518d0*/
v11 = 0; /*0x100518d4*/
if ( a1 != 0 ) /*0x100518dc*/
{
v13 = 0; /*0x100518ea*/
v14 = 0; /*0x100518ee*/
v15 = 0; /*0x100518f2*/
v16 = 0; /*0x100518f6*/
v17 = 0; /*0x100518fa*/
v18 = 0; /*0x100518fe*/
result = sub_10025010(a1: 0xD1u, a2: (int)&v11, a3: 8u); /*0x10051902*/
if ( result < 0 ) /*0x1005190c*/
return result; /*0x1005190c*/
v2 = (char *)&word_107E9FB6; /*0x10051912*/
for ( i = 0; i < 8; i += 2 ) /*0x10051917*/
{
byte_107EAA4C[i] = v2[1]; /*0x10051923*/
byte_107EAA4D[i] = *v2; /*0x1005192b*/
v2 += 472; /*0x10051934*/
}
v4 = dword_107EAA18; /*0x10051946*/
v5 = (__int16 *)(dword_107EA920 + 20); /*0x1005194c*/
for ( j = 0; j < 0x10; j += 4 ) /*0x1005194f*/
{
byte_107EAA54[j] = 0; /*0x10051954*/
byte_107EAA55[j] = 0; /*0x1005195a*/
if ( v4 == 1 ) /*0x10051960*/
{
v7 = 0; /*0x10051962*/
}
else if ( *(_DWORD *)v5 == 0x8000 ) /*0x1005196c*/
{
v7 = 0x2000; /*0x1005196e*/
}
else
{
v7 = *v5 / 4; /*0x1005197e*/
}
byte_107EAA56[j] = HIBYTE(v7); /*0x10051986*/
byte_107EAA57[j] = v7; /*0x1005198c*/
v5 += 12; /*0x10051995*/
}
for ( k = 16; k < 0x18; k += 4 ) /*0x1005199d*/
{
byte_107EAA54[k] = 0; /*0x100519a3*/
byte_107EAA55[k] = 0; /*0x100519a9*/
byte_107EAA56[k] = 0; /*0x100519af*/
byte_107EAA57[k] = 0; /*0x100519b5*/
}
byte_107EAA6C = 127; /*0x100519c7*/
byte_107EAA6D = -1; /*0x100519ce*/
byte_107EAA6E = 127; /*0x100519d5*/
byte_107EAA6F = -1; /*0x100519dc*/
byte_107EAA70 = 127; /*0x100519e3*/
byte_107EAA71 = -1; /*0x100519ea*/
byte_107EAA72 = 127; /*0x100519f1*/
byte_107EAA73 = -1; /*0x100519f8*/
byte_107EAA74 = 127; /*0x100519ff*/
byte_107EAA75 = -1; /*0x10051a06*/
byte_107EAA76 = 127; /*0x10051a0d*/
byte_107EAA77 = -1; /*0x10051a14*/
v9 = sub_10025410(a1: 0x13u, a2: 0x72u); /*0x10051a20*/
if ( v9 < 0 ) /*0x10051a27*/
goto LABEL_19; /*0x10051a27*/
result = sub_10024EA0(a1: 0x13u, a2: (int)&unk_103450E0, a3: 0xBAu); /*0x10051a35*/
if ( result >= 0 ) /*0x10051a3f*/
{
result = sub_10025120(a1: 0x32u, a2: 0x72u); /*0x10051a49*/
if ( result >= 0 ) /*0x10051a53*/
{
sub_10025010(a1: 0x13u, a2: (int)&unk_107EAA46, a3: 0x3Eu); /*0x10051a62*/
v9 = sub_10025410(a1: 0, a2: 0); /*0x10051a6e*/
if ( v9 < 0 ) /*0x10051a75*/
{
LABEL_19:
sub_100679F0(a1: 5, a2: 0); /*0x10051a77*/
sub_100679F0(a1: 5, a2: 2); /*0x10051a83*/
return v9; /*0x10051a92*/
}
result = sub_10025410(a1: 0x76u, a2: 0xCCu); /*0x10051a9a*/
if ( result >= 0 ) /*0x10051aa4*/
{
result = sub_10025120(a1: 0x76u, a2: 0xCCu); /*0x10051ab1*/
if ( result >= 0 ) /*0x10051abb*/
{
result = sub_10025410(a1: 0, a2: 0); /*0x10051ac3*/
if ( result >= 0 ) /*0x10051acd*/
{
byte_10959EF0 = 2; /*0x10051ae1*/
dword_10959EEC = 0; /*0x10051ae8*/
dword_10959EE8 = 3; /*0x10051aee*/
sub_100679F0(a1: 11, a2: 253); /*0x10051af3*/
v11 = 127; /*0x10051b04*/
v12 = -1; /*0x10051b09*/
sub_10025010(a1: 0x286u, a2: (int)&v11, a3: 2u); /*0x10051b0e*/
return sub_10025010(a1: 0x28Du, a2: (int)&v11, a3: 2u); /*0x10051b1f*/
}
}
}
}
}
}
else
{
sub_10025010(a1: 0x286u, a2: (int)&v11, a3: 2u); /*0x10051b37*/
v10 = sub_10025010(a1: 0x28Du, a2: (int)&v11, a3: 2u); /*0x10051b4d*/
byte_10959EF0 = -2; /*0x10051b58*/
dword_10959EE8 = 0; /*0x10051b5d*/
byte_10959EF1 = -2; /*0x10051b63*/
dword_10959EF4 = 0; /*0x10051b68*/
sub_100679F0(a1: 11, a2: 255); /*0x10051b6e*/
sub_100679F0(a1: 2, a2: 255); /*0x10051b7a*/
sub_100679F0(a1: 5, a2: 253); /*0x10051b86*/
return v10; /*0x10051b8e*/
}
}
return result; /*0x10051a8e*/
}
