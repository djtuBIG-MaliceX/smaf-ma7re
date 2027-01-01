// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120780
// address: 0x10120780
// end: 0x10120a90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10120780(int a1)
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

result = sub_100FEEC0(); /*0x10120792*/
if ( result >= 0 ) /*0x1012079e*/
{
v12 = 0; /*0x101207a9*/
v11 = 0; /*0x101207ad*/
if ( a1 != 0 ) /*0x101207b5*/
{
v13 = 0; /*0x101207c3*/
v14 = 0; /*0x101207c7*/
v15 = 0; /*0x101207cb*/
v16 = 0; /*0x101207cf*/
v17 = 0; /*0x101207d3*/
v18 = 0; /*0x101207d7*/
result = sub_100FEB90(a1: 209, a2: (int)&v11, a3: 8u); /*0x101207db*/
if ( result < 0 ) /*0x101207e5*/
return result; /*0x101207e5*/
v2 = (char *)&word_109CFD6E; /*0x101207eb*/
for ( i = 0; i < 8; i += 2 ) /*0x101207f0*/
{
byte_109D0804[i] = v2[1]; /*0x101207f5*/
byte_109D0805[i] = *v2; /*0x101207fd*/
v2 += 472; /*0x10120806*/
}
v4 = dword_109D07D0; /*0x10120818*/
v5 = (__int16 *)(dword_109D06D8 + 20); /*0x1012081e*/
for ( j = 0; j < 0x10; j += 4 ) /*0x10120821*/
{
byte_109D080C[j] = 0; /*0x10120833*/
byte_109D080D[j] = 0; /*0x10120839*/
if ( v4 == 1 ) /*0x1012083f*/
{
v7 = 0; /*0x10120841*/
}
else if ( *(_DWORD *)v5 == 0x8000 ) /*0x1012084b*/
{
v7 = 0x2000; /*0x1012084d*/
}
else
{
v7 = *v5 / 4; /*0x1012085d*/
}
byte_109D080E[j] = HIBYTE(v7); /*0x10120865*/
byte_109D080F[j] = v7; /*0x1012086b*/
v5 += 12; /*0x10120874*/
}
for ( k = 16; k < 0x18; k += 4 ) /*0x1012087c*/
{
byte_109D080C[k] = 0; /*0x10120882*/
byte_109D080D[k] = 0; /*0x10120888*/
byte_109D080E[k] = 0; /*0x1012088e*/
byte_109D080F[k] = 0; /*0x10120894*/
}
byte_109D0824 = 127; /*0x101208a6*/
byte_109D0825 = -1; /*0x101208ad*/
byte_109D0826 = 127; /*0x101208b4*/
byte_109D0827 = -1; /*0x101208bb*/
byte_109D0828 = 127; /*0x101208c2*/
byte_109D0829 = -1; /*0x101208c9*/
byte_109D082A = 127; /*0x101208d0*/
byte_109D082B = -1; /*0x101208d7*/
byte_109D082C = 127; /*0x101208de*/
byte_109D082D = -1; /*0x101208e5*/
byte_109D082E = 127; /*0x101208ec*/
byte_109D082F = -1; /*0x101208f3*/
v9 = sub_100FEF90(a1: 0x13u, a2: 0x72u); /*0x101208ff*/
if ( v9 < 0 ) /*0x10120906*/
goto LABEL_19; /*0x10120906*/
result = sub_100FEA20(a1: 19, a2: (int)&unk_104DE870, a3: 0xBAu); /*0x10120914*/
if ( result >= 0 ) /*0x1012091e*/
{
result = sub_100FECA0(a1: 0x32u, a2: 0x72u); /*0x10120928*/
if ( result >= 0 ) /*0x10120932*/
{
sub_100FEB90(a1: 19, a2: (int)&unk_109D07FE, a3: 0x3Eu); /*0x10120941*/
v9 = sub_100FEF90(a1: 0, a2: 0); /*0x1012094d*/
if ( v9 < 0 ) /*0x10120954*/
{
LABEL_19:
sub_10135E40(a1: 5, a2: 0); /*0x10120956*/
sub_10135E40(a1: 5, a2: 2); /*0x10120962*/
return v9; /*0x1012097a*/
}
result = sub_100FEF90(a1: 0x76u, a2: 0xCCu); /*0x10120982*/
if ( result >= 0 ) /*0x1012098c*/
{
result = sub_100FECA0(a1: 0x76u, a2: 0xCCu); /*0x10120999*/
if ( result >= 0 ) /*0x101209a3*/
{
result = sub_100FEF90(a1: 0, a2: 0); /*0x101209ab*/
if ( result >= 0 ) /*0x101209b5*/
{
byte_109DA3C0 = 2; /*0x101209c9*/
dword_109DA3BC = 0; /*0x101209d0*/
dword_109DA3B8 = 3; /*0x101209d6*/
sub_10135E40(a1: 11, a2: 253); /*0x101209db*/
v11 = 127; /*0x101209ec*/
v12 = -1; /*0x101209f1*/
sub_100FEB90(a1: 646, a2: (int)&v11, a3: 2u); /*0x101209f6*/
return sub_100FEB90(a1: 653, a2: (int)&v11, a3: 2u); /*0x10120a07*/
}
}
}
}
}
}
else
{
sub_100FEB90(a1: 646, a2: (int)&v11, a3: 2u); /*0x10120a28*/
v10 = sub_100FEB90(a1: 653, a2: (int)&v11, a3: 2u); /*0x10120a3e*/
byte_109DA3C0 = -2; /*0x10120a49*/
dword_109DA3B8 = 0; /*0x10120a4e*/
byte_109DA3C1 = -2; /*0x10120a54*/
dword_109DA3C4 = 0; /*0x10120a59*/
sub_10135E40(a1: 11, a2: 255); /*0x10120a5f*/
sub_10135E40(a1: 2, a2: 255); /*0x10120a6b*/
sub_10135E40(a1: 5, a2: 253); /*0x10120a77*/
return v10; /*0x10120a7f*/
}
}
return result; /*0x1012096d*/
}
