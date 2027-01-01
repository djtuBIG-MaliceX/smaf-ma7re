// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025D580
// address: 0x1025d580
// end: 0x1025d890
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025D580(int a1)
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
char v11; // [esp+4h] [ebp-18h] BYREF
char v12; // [esp+5h] [ebp-17h]
char v13; // [esp+6h] [ebp-16h]
char v14; // [esp+7h] [ebp-15h]
char v15; // [esp+8h] [ebp-14h]
char v16; // [esp+9h] [ebp-13h]
char v17; // [esp+Ah] [ebp-12h]
char v18; // [esp+Bh] [ebp-11h]

result = sub_1023C820(); /*0x1025d592*/
if ( result >= 0 ) /*0x1025d59e*/
{
v12 = 0; /*0x1025d5a9*/
v11 = 0; /*0x1025d5ad*/
if ( a1 != 0 ) /*0x1025d5b5*/
{
v13 = 0; /*0x1025d5c3*/
v14 = 0; /*0x1025d5c7*/
v15 = 0; /*0x1025d5cb*/
v16 = 0; /*0x1025d5cf*/
v17 = 0; /*0x1025d5d3*/
v18 = 0; /*0x1025d5d7*/
result = sub_1023C4F0(a1: 209, a2: (int)&v11, a3: 8u); /*0x1025d5db*/
if ( result < 0 ) /*0x1025d5e5*/
return result; /*0x1025d5e5*/
v2 = (char *)&word_10AAAAAE; /*0x1025d5eb*/
for ( i = 0; i < 8; i += 2 ) /*0x1025d5f0*/
{
byte_10AAB544[i] = v2[1]; /*0x1025d5f5*/
byte_10AAB545[i] = *v2; /*0x1025d5fd*/
v2 += 472; /*0x1025d606*/
}
v4 = dword_10AAB510; /*0x1025d618*/
v5 = (__int16 *)(dword_10AAB418 + 20); /*0x1025d61e*/
for ( j = 0; j < 0x10; j += 4 ) /*0x1025d621*/
{
byte_10AAB54C[j] = 0; /*0x1025d633*/
byte_10AAB54D[j] = 0; /*0x1025d639*/
if ( v4 == 1 ) /*0x1025d63f*/
{
v7 = 0; /*0x1025d641*/
}
else if ( *(_DWORD *)v5 == 0x8000 ) /*0x1025d64b*/
{
v7 = 0x2000; /*0x1025d64d*/
}
else
{
v7 = *v5 / 4; /*0x1025d65d*/
}
byte_10AAB54E[j] = HIBYTE(v7); /*0x1025d665*/
byte_10AAB54F[j] = v7; /*0x1025d66b*/
v5 += 12; /*0x1025d674*/
}
for ( k = 16; k < 0x18; k += 4 ) /*0x1025d67c*/
{
byte_10AAB54C[k] = 0; /*0x1025d682*/
byte_10AAB54D[k] = 0; /*0x1025d688*/
byte_10AAB54E[k] = 0; /*0x1025d68e*/
byte_10AAB54F[k] = 0; /*0x1025d694*/
}
byte_10AAB564 = 127; /*0x1025d6a6*/
byte_10AAB565 = -1; /*0x1025d6ad*/
byte_10AAB566 = 127; /*0x1025d6b4*/
byte_10AAB567 = -1; /*0x1025d6bb*/
byte_10AAB568 = 127; /*0x1025d6c2*/
byte_10AAB569 = -1; /*0x1025d6c9*/
byte_10AAB56A = 127; /*0x1025d6d0*/
byte_10AAB56B = -1; /*0x1025d6d7*/
byte_10AAB56C = 127; /*0x1025d6de*/
byte_10AAB56D = -1; /*0x1025d6e5*/
byte_10AAB56E = 127; /*0x1025d6ec*/
byte_10AAB56F = -1; /*0x1025d6f3*/
v9 = sub_1023C8F0(a1: 0x13u, a2: 0x72u); /*0x1025d6ff*/
if ( v9 < 0 ) /*0x1025d706*/
goto LABEL_19; /*0x1025d706*/
result = sub_1023C380(a1: 19, a2: (int)&unk_10742038, a3: 0xBAu); /*0x1025d714*/
if ( result >= 0 ) /*0x1025d71e*/
{
result = sub_1023C600(a1: 0x32u, a2: 0x72u); /*0x1025d728*/
if ( result >= 0 ) /*0x1025d732*/
{
sub_1023C4F0(a1: 19, a2: (int)&unk_10AAB53E, a3: 0x3Eu); /*0x1025d741*/
v9 = sub_1023C8F0(a1: 0, a2: 0); /*0x1025d74d*/
if ( v9 < 0 ) /*0x1025d754*/
{
LABEL_19:
sub_10272330(a1: 5, a2: 0); /*0x1025d756*/
sub_10272330(a1: 5, a2: 2); /*0x1025d762*/
return v9; /*0x1025d77a*/
}
result = sub_1023C8F0(a1: 0x76u, a2: 0xCCu); /*0x1025d782*/
if ( result >= 0 ) /*0x1025d78c*/
{
result = sub_1023C600(a1: 0x76u, a2: 0xCCu); /*0x1025d799*/
if ( result >= 0 ) /*0x1025d7a3*/
{
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025d7ab*/
if ( result >= 0 ) /*0x1025d7b5*/
{
byte_10AB50B0 = 2; /*0x1025d7c9*/
dword_10AB50AC = 0; /*0x1025d7d0*/
dword_10AB50A8 = 3; /*0x1025d7d6*/
sub_10272330(a1: 11, a2: 253); /*0x1025d7db*/
v11 = 127; /*0x1025d7ec*/
v12 = -1; /*0x1025d7f1*/
sub_1023C4F0(a1: 646, a2: (int)&v11, a3: 2u); /*0x1025d7f6*/
return sub_1023C4F0(a1: 653, a2: (int)&v11, a3: 2u); /*0x1025d807*/
}
}
}
}
}
}
else
{
sub_1023C4F0(a1: 646, a2: (int)&v11, a3: 2u); /*0x1025d828*/
v10 = sub_1023C4F0(a1: 653, a2: (int)&v11, a3: 2u); /*0x1025d83e*/
byte_10AB50B0 = -2; /*0x1025d849*/
dword_10AB50A8 = 0; /*0x1025d84e*/
byte_10AB50B1 = -2; /*0x1025d854*/
dword_10AB50B4 = 0; /*0x1025d859*/
sub_10272330(a1: 11, a2: 255); /*0x1025d85f*/
sub_10272330(a1: 2, a2: 255); /*0x1025d86b*/
sub_10272330(a1: 5, a2: 253); /*0x1025d877*/
return v10; /*0x1025d87f*/
}
}
return result; /*0x1025d76d*/
}
