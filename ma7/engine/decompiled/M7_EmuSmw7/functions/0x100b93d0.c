// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B93D0
// address: 0x100b93d0
// end: 0x100b96e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B93D0(int a1)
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

result = sub_10097C20(a1: 0xFFFF0000); /*0x100b93e2*/
if ( result >= 0 ) /*0x100b93ee*/
{
v12 = 0; /*0x100b93f9*/
v11 = 0; /*0x100b93fd*/
if ( a1 != 0 ) /*0x100b9405*/
{
v13 = 0; /*0x100b9413*/
v14 = 0; /*0x100b9417*/
v15 = 0; /*0x100b941b*/
v16 = 0; /*0x100b941f*/
v17 = 0; /*0x100b9423*/
v18 = 0; /*0x100b9427*/
result = sub_100978F0(a1: 0xD1u, a2: (int)&v11, a3: 8u); /*0x100b942b*/
if ( result < 0 ) /*0x100b9435*/
return result; /*0x100b9435*/
v2 = (char *)&word_1098FB06; /*0x100b943b*/
for ( i = 0; i < 8; i += 2 ) /*0x100b9440*/
{
byte_1099059C[i] = v2[1]; /*0x100b9445*/
byte_1099059D[i] = *v2; /*0x100b944d*/
v2 += 472; /*0x100b9456*/
}
v4 = dword_10990568; /*0x100b9468*/
v5 = (__int16 *)(dword_10990470 + 20); /*0x100b946e*/
for ( j = 0; j < 0x10; j += 4 ) /*0x100b9471*/
{
byte_109905A4[j] = 0; /*0x100b9483*/
byte_109905A5[j] = 0; /*0x100b9489*/
if ( v4 == 1 ) /*0x100b948f*/
{
v7 = 0; /*0x100b9491*/
}
else if ( *(_DWORD *)v5 == 0x8000 ) /*0x100b949b*/
{
v7 = 0x2000; /*0x100b949d*/
}
else
{
v7 = *v5 / 4; /*0x100b94ad*/
}
byte_109905A6[j] = HIBYTE(v7); /*0x100b94b5*/
byte_109905A7[j] = v7; /*0x100b94bb*/
v5 += 12; /*0x100b94c4*/
}
for ( k = 16; k < 0x18; k += 4 ) /*0x100b94cc*/
{
byte_109905A4[k] = 0; /*0x100b94d2*/
byte_109905A5[k] = 0; /*0x100b94d8*/
byte_109905A6[k] = 0; /*0x100b94de*/
byte_109905A7[k] = 0; /*0x100b94e4*/
}
byte_109905BC = 127; /*0x100b94f6*/
byte_109905BD = -1; /*0x100b94fd*/
byte_109905BE = 127; /*0x100b9504*/
byte_109905BF = -1; /*0x100b950b*/
byte_109905C0 = 127; /*0x100b9512*/
byte_109905C1 = -1; /*0x100b9519*/
byte_109905C2 = 127; /*0x100b9520*/
byte_109905C3 = -1; /*0x100b9527*/
byte_109905C4 = 127; /*0x100b952e*/
byte_109905C5 = -1; /*0x100b9535*/
byte_109905C6 = 127; /*0x100b953c*/
byte_109905C7 = -1; /*0x100b9543*/
v9 = sub_10097CF0(a1: 0x13u, a2: 0x72u); /*0x100b954f*/
if ( v9 < 0 ) /*0x100b9556*/
goto LABEL_19; /*0x100b9556*/
result = sub_10097780(a1: 0x13u, a2: (int)&unk_10411CA8, a3: 0xBAu); /*0x100b9564*/
if ( result >= 0 ) /*0x100b956e*/
{
result = sub_10097A00(a1: 0x32u, a2: 0x72u); /*0x100b9578*/
if ( result >= 0 ) /*0x100b9582*/
{
sub_100978F0(a1: 0x13u, a2: (int)&unk_10990596, a3: 0x3Eu); /*0x100b9591*/
v9 = sub_10097CF0(a1: 0, a2: 0); /*0x100b959d*/
if ( v9 < 0 ) /*0x100b95a4*/
{
LABEL_19:
sub_100CE970(a1: 5, a2: 0); /*0x100b95a6*/
sub_100CE970(a1: 5, a2: 2); /*0x100b95b2*/
return v9; /*0x100b95ca*/
}
result = sub_10097CF0(a1: 0x76u, a2: 0xCCu); /*0x100b95d2*/
if ( result >= 0 ) /*0x100b95dc*/
{
result = sub_10097A00(a1: 0x76u, a2: 0xCCu); /*0x100b95e9*/
if ( result >= 0 ) /*0x100b95f3*/
{
result = sub_10097CF0(a1: 0, a2: 0); /*0x100b95fb*/
if ( result >= 0 ) /*0x100b9605*/
{
byte_1099A158 = 2; /*0x100b9619*/
dword_1099A154 = 0; /*0x100b9620*/
dword_1099A150 = 3; /*0x100b9626*/
sub_100CE970(a1: 11, a2: 253); /*0x100b962b*/
v11 = 127; /*0x100b963c*/
v12 = -1; /*0x100b9641*/
sub_100978F0(a1: 0x286u, a2: (int)&v11, a3: 2u); /*0x100b9646*/
return sub_100978F0(a1: 0x28Du, a2: (int)&v11, a3: 2u); /*0x100b9657*/
}
}
}
}
}
}
else
{
sub_100978F0(a1: 0x286u, a2: (int)&v11, a3: 2u); /*0x100b9678*/
v10 = sub_100978F0(a1: 0x28Du, a2: (int)&v11, a3: 2u); /*0x100b968e*/
byte_1099A158 = -2; /*0x100b9699*/
dword_1099A150 = 0; /*0x100b969e*/
byte_1099A159 = -2; /*0x100b96a4*/
dword_1099A15C = 0; /*0x100b96a9*/
sub_100CE970(a1: 11, a2: 255); /*0x100b96af*/
sub_100CE970(a1: 2, a2: 255); /*0x100b96bb*/
sub_100CE970(a1: 5, a2: 253); /*0x100b96c7*/
return v10; /*0x100b96cf*/
}
}
return result; /*0x100b95bd*/
}
