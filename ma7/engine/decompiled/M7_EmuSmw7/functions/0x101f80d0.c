// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F80D0
// address: 0x101f80d0
// end: 0x101f83e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F80D0(int a1)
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

result = sub_101CD7F0(); /*0x101f80e2*/
if ( result >= 0 ) /*0x101f80ee*/
{
v12 = 0; /*0x101f80f9*/
v11 = 0; /*0x101f80fd*/
if ( a1 != 0 ) /*0x101f8105*/
{
v13 = 0; /*0x101f8113*/
v14 = 0; /*0x101f8117*/
v15 = 0; /*0x101f811b*/
v16 = 0; /*0x101f811f*/
v17 = 0; /*0x101f8123*/
v18 = 0; /*0x101f8127*/
result = sub_101CD4C0(a1: 209, a2: (int)&v11, a3: 8u); /*0x101f812b*/
if ( result < 0 ) /*0x101f8135*/
return result; /*0x101f8135*/
v2 = (char *)&word_10A6A8F6; /*0x101f813b*/
for ( i = 0; i < 8; i += 2 ) /*0x101f8140*/
{
byte_10A6B38C[i] = v2[1]; /*0x101f8145*/
byte_10A6B38D[i] = *v2; /*0x101f814d*/
v2 += 472; /*0x101f8156*/
}
v4 = dword_10A6B358; /*0x101f8168*/
v5 = (__int16 *)(dword_10A6B260 + 20); /*0x101f816e*/
for ( j = 0; j < 0x10; j += 4 ) /*0x101f8171*/
{
byte_10A6B394[j] = 0; /*0x101f8183*/
byte_10A6B395[j] = 0; /*0x101f8189*/
if ( v4 == 1 ) /*0x101f818f*/
{
v7 = 0; /*0x101f8191*/
}
else if ( *(_DWORD *)v5 == 0x8000 ) /*0x101f819b*/
{
v7 = 0x2000; /*0x101f819d*/
}
else
{
v7 = *v5 / 4; /*0x101f81ad*/
}
byte_10A6B396[j] = HIBYTE(v7); /*0x101f81b5*/
byte_10A6B397[j] = v7; /*0x101f81bb*/
v5 += 12; /*0x101f81c4*/
}
for ( k = 16; k < 0x18; k += 4 ) /*0x101f81cc*/
{
byte_10A6B394[k] = 0; /*0x101f81d2*/
byte_10A6B395[k] = 0; /*0x101f81d8*/
byte_10A6B396[k] = 0; /*0x101f81de*/
byte_10A6B397[k] = 0; /*0x101f81e4*/
}
byte_10A6B3AC = 127; /*0x101f81f6*/
byte_10A6B3AD = -1; /*0x101f81fd*/
byte_10A6B3AE = 127; /*0x101f8204*/
byte_10A6B3AF = -1; /*0x101f820b*/
byte_10A6B3B0 = 127; /*0x101f8212*/
byte_10A6B3B1 = -1; /*0x101f8219*/
byte_10A6B3B2 = 127; /*0x101f8220*/
byte_10A6B3B3 = -1; /*0x101f8227*/
byte_10A6B3B4 = 127; /*0x101f822e*/
byte_10A6B3B5 = -1; /*0x101f8235*/
byte_10A6B3B6 = 127; /*0x101f823c*/
byte_10A6B3B7 = -1; /*0x101f8243*/
v9 = sub_101CD8C0(a1: 0x13u, a2: 0x72u); /*0x101f824f*/
if ( v9 < 0 ) /*0x101f8256*/
goto LABEL_19; /*0x101f8256*/
result = sub_101CD350(a1: 19, a2: (int)&unk_10679470, a3: 0xBAu); /*0x101f8264*/
if ( result >= 0 ) /*0x101f826e*/
{
result = sub_101CD5D0(a1: 0x32u, a2: 0x72u); /*0x101f8278*/
if ( result >= 0 ) /*0x101f8282*/
{
sub_101CD4C0(a1: 19, a2: (int)&unk_10A6B386, a3: 0x3Eu); /*0x101f8291*/
v9 = sub_101CD8C0(a1: 0, a2: 0); /*0x101f829d*/
if ( v9 < 0 ) /*0x101f82a4*/
{
LABEL_19:
sub_1020DAE0(a1: 5, a2: 0); /*0x101f82a6*/
sub_1020DAE0(a1: 5, a2: 2); /*0x101f82b2*/
return v9; /*0x101f82ca*/
}
result = sub_101CD8C0(a1: 0x76u, a2: 0xCCu); /*0x101f82d2*/
if ( result >= 0 ) /*0x101f82dc*/
{
result = sub_101CD5D0(a1: 0x76u, a2: 0xCCu); /*0x101f82e9*/
if ( result >= 0 ) /*0x101f82f3*/
{
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f82fb*/
if ( result >= 0 ) /*0x101f8305*/
{
byte_10A74F48 = 2; /*0x101f8319*/
dword_10A74F44 = 0; /*0x101f8320*/
dword_10A74F40 = 3; /*0x101f8326*/
sub_1020DAE0(a1: 11, a2: 253); /*0x101f832b*/
v11 = 127; /*0x101f833c*/
v12 = -1; /*0x101f8341*/
sub_101CD4C0(a1: 646, a2: (int)&v11, a3: 2u); /*0x101f8346*/
return sub_101CD4C0(a1: 653, a2: (int)&v11, a3: 2u); /*0x101f8357*/
}
}
}
}
}
}
else
{
sub_101CD4C0(a1: 646, a2: (int)&v11, a3: 2u); /*0x101f8378*/
v10 = sub_101CD4C0(a1: 653, a2: (int)&v11, a3: 2u); /*0x101f838e*/
byte_10A74F48 = -2; /*0x101f8399*/
dword_10A74F40 = 0; /*0x101f839e*/
byte_10A74F49 = -2; /*0x101f83a4*/
dword_10A74F4C = 0; /*0x101f83a9*/
sub_1020DAE0(a1: 11, a2: 255); /*0x101f83af*/
sub_1020DAE0(a1: 2, a2: 255); /*0x101f83bb*/
sub_1020DAE0(a1: 5, a2: 253); /*0x101f83c7*/
return v10; /*0x101f83cf*/
}
}
return result; /*0x101f82bd*/
}
