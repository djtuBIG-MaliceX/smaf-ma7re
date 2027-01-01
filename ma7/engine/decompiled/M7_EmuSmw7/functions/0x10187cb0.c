// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187CB0
// address: 0x10187cb0
// end: 0x10187f96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10187CB0(int a1)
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

result = sub_10165F90(); /*0x10187cb9*/
if ( result >= 0 ) /*0x10187cc5*/
{
v12 = 0; /*0x10187cd0*/
v11 = 0; /*0x10187cd4*/
if ( a1 != 0 ) /*0x10187cdc*/
{
v13 = 0; /*0x10187cea*/
v14 = 0; /*0x10187cee*/
v15 = 0; /*0x10187cf2*/
v16 = 0; /*0x10187cf6*/
v17 = 0; /*0x10187cfa*/
v18 = 0; /*0x10187cfe*/
result = sub_10165C60(a1: 209, a2: (int)&v11, a3: 8u); /*0x10187d02*/
if ( result < 0 ) /*0x10187d0c*/
return result; /*0x10187d0c*/
v2 = (char *)&word_10A0FFD6; /*0x10187d12*/
for ( i = 0; i < 8; i += 2 ) /*0x10187d17*/
{
byte_10A10A6C[i] = v2[1]; /*0x10187d23*/
byte_10A10A6D[i] = *v2; /*0x10187d2b*/
v2 += 472; /*0x10187d34*/
}
v4 = dword_10A10A38; /*0x10187d46*/
v5 = (__int16 *)(dword_10A10940 + 20); /*0x10187d4c*/
for ( j = 0; j < 0x10; j += 4 ) /*0x10187d4f*/
{
byte_10A10A74[j] = 0; /*0x10187d54*/
byte_10A10A75[j] = 0; /*0x10187d5a*/
if ( v4 == 1 ) /*0x10187d60*/
{
v7 = 0; /*0x10187d62*/
}
else if ( *(_DWORD *)v5 == 0x8000 ) /*0x10187d6c*/
{
v7 = 0x2000; /*0x10187d6e*/
}
else
{
v7 = *v5 / 4; /*0x10187d7e*/
}
byte_10A10A76[j] = HIBYTE(v7); /*0x10187d86*/
byte_10A10A77[j] = v7; /*0x10187d8c*/
v5 += 12; /*0x10187d95*/
}
for ( k = 16; k < 0x18; k += 4 ) /*0x10187d9d*/
{
byte_10A10A74[k] = 0; /*0x10187da3*/
byte_10A10A75[k] = 0; /*0x10187da9*/
byte_10A10A76[k] = 0; /*0x10187daf*/
byte_10A10A77[k] = 0; /*0x10187db5*/
}
byte_10A10A8C = 127; /*0x10187dc7*/
byte_10A10A8D = -1; /*0x10187dce*/
byte_10A10A8E = 127; /*0x10187dd5*/
byte_10A10A8F = -1; /*0x10187ddc*/
byte_10A10A90 = 127; /*0x10187de3*/
byte_10A10A91 = -1; /*0x10187dea*/
byte_10A10A92 = 127; /*0x10187df1*/
byte_10A10A93 = -1; /*0x10187df8*/
byte_10A10A94 = 127; /*0x10187dff*/
byte_10A10A95 = -1; /*0x10187e06*/
byte_10A10A96 = 127; /*0x10187e0d*/
byte_10A10A97 = -1; /*0x10187e14*/
v9 = sub_10166060(a1: 0x13u, a2: 0x72u); /*0x10187e20*/
if ( v9 < 0 ) /*0x10187e27*/
goto LABEL_19; /*0x10187e27*/
result = sub_10165AF0(a1: 19, a2: (int)&unk_105AB438, a3: 0xBAu); /*0x10187e35*/
if ( result >= 0 ) /*0x10187e3f*/
{
result = sub_10165D70(a1: 0x32u, a2: 0x72u); /*0x10187e49*/
if ( result >= 0 ) /*0x10187e53*/
{
sub_10165C60(a1: 19, a2: (int)&unk_10A10A66, a3: 0x3Eu); /*0x10187e62*/
v9 = sub_10166060(a1: 0, a2: 0); /*0x10187e6e*/
if ( v9 < 0 ) /*0x10187e75*/
{
LABEL_19:
sub_1019CF80(a1: 5, a2: 0); /*0x10187e77*/
sub_1019CF80(a1: 5, a2: 2); /*0x10187e83*/
return v9; /*0x10187e92*/
}
result = sub_10166060(a1: 0x76u, a2: 0xCCu); /*0x10187e9a*/
if ( result >= 0 ) /*0x10187ea4*/
{
result = sub_10165D70(a1: 0x76u, a2: 0xCCu); /*0x10187eb1*/
if ( result >= 0 ) /*0x10187ebb*/
{
result = sub_10166060(a1: 0, a2: 0); /*0x10187ec3*/
if ( result >= 0 ) /*0x10187ecd*/
{
byte_10A1A628 = 2; /*0x10187ee1*/
dword_10A1A624 = 0; /*0x10187ee8*/
dword_10A1A620 = 3; /*0x10187eee*/
sub_1019CF80(a1: 11, a2: 253); /*0x10187ef3*/
v11 = 127; /*0x10187f04*/
v12 = -1; /*0x10187f09*/
sub_10165C60(a1: 646, a2: (int)&v11, a3: 2u); /*0x10187f0e*/
return sub_10165C60(a1: 653, a2: (int)&v11, a3: 2u); /*0x10187f1f*/
}
}
}
}
}
}
else
{
sub_10165C60(a1: 646, a2: (int)&v11, a3: 2u); /*0x10187f37*/
v10 = sub_10165C60(a1: 653, a2: (int)&v11, a3: 2u); /*0x10187f4d*/
byte_10A1A628 = -2; /*0x10187f58*/
dword_10A1A620 = 0; /*0x10187f5d*/
byte_10A1A629 = -2; /*0x10187f63*/
dword_10A1A62C = 0; /*0x10187f68*/
sub_1019CF80(a1: 11, a2: 255); /*0x10187f6e*/
sub_1019CF80(a1: 2, a2: 255); /*0x10187f7a*/
sub_1019CF80(a1: 5, a2: 253); /*0x10187f86*/
return v10; /*0x10187f8e*/
}
}
return result; /*0x10187e8e*/
}
