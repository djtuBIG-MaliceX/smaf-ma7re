// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D880
// address: 0x1011d880
// end: 0x1011d981
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011D880(int a1, int a2, char a3, char a4, int a5)
{
int v5; // eax
char *v6; // edx
char v7; // al
char v9; // dl
int v10; // eax
unsigned int v11; // ecx
int v12; // eax
unsigned int v13; // eax
char v14; // bl
unsigned int v15; // eax
unsigned int v16; // eax
unsigned int v17; // eax

v5 = a3 & 0xF; /*0x1011d89c*/
if ( byte_109B61A5[26064 * a1] == 3 && (unsigned __int8)byte_109B61A9[26064 * a1] == v5 ) /*0x1011d8b1*/
{
v6 = &byte_109B5DE0[26064 * a1 + 30 * v5]; /*0x1011d8b6*/
v7 = v6[2]; /*0x1011d8bd*/
if ( v7 != 0 ) /*0x1011d8c2*/
v6[2] = v7 - 1; /*0x1011d8c6*/
if ( v6[2] != 0 ) /*0x1011d8ce*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x1011d8ce*/
v9 = byte_109B61AA[26064 * a1]; /*0x1011d8e8*/
goto LABEL_12; /*0x1011d8ef*/
}
v10 = sub_10128690(a1, a2: a3 & 0xF, a3: a4 & 0x7F); /*0x1011d8f4*/
if ( v10 >= 0 ) /*0x1011d8fe*/
{
v9 = v10; /*0x1011d922*/
LABEL_12:
v11 = 0; /*0x1011d924*/
v12 = a2; /*0x1011d930*/
if ( a2 >= 0 ) /*0x1011d932*/
{
if ( a2 > 127 ) /*0x1011d93b*/
{
do /*0x1011d954*/
{
if ( v11 >= 2 ) /*0x1011d943*/
break; /*0x1011d943*/
v14 = v12 & 0x7F; /*0x1011d947*/
v12 >>= 7; /*0x1011d94a*/
*(_BYTE *)(v11 + a5) = v14; /*0x1011d94d*/
++v11; /*0x1011d950*/
}
while ( v12 > 127 ); /*0x1011d954*/
}
*(_BYTE *)(v11 + a5) = v12 | 0x80; /*0x1011d958*/
v13 = v11 + 1; /*0x1011d95b*/
}
else
{
v13 = 0; /*0x1011d934*/
}
*(_BYTE *)(v13 + a5) = 0x80; /*0x1011d95e*/
v15 = v13 + 1; /*0x1011d962*/
*(_BYTE *)(v15 + a5) = v9 | 0x80; /*0x1011d966*/
v16 = v15 + 1; /*0x1011d969*/
if ( a2 >= 0 ) /*0x1011d96c*/
{
*(_BYTE *)(v16 + a5) = 0x80; /*0x1011d96e*/
++v16; /*0x1011d972*/
}
*(_BYTE *)(v16 + a5) = -118; /*0x1011d973*/
v17 = v16 + 1; /*0x1011d977*/
*(_BYTE *)(v17 + a5) = 0x80; /*0x1011d979*/
return v17 + 1; /*0x1011d97e*/
}
if ( a2 > 0 ) /*0x1011d906*/
return sub_1004D720(a1: a2, a2: 0, a3: a5); /*0x1011d8e7*/
return 0; /*0x1011d8e4*/
}
