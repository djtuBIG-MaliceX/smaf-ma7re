// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A9A10
// address: 0x101a9a10
// end: 0x101a9fd3
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101A9A10(unsigned __int8 a1)
{
int v1; // eax
unsigned __int8 *v2; // edx
int j; // ebx
int v4; // ecx
int v5; // esi
int v6; // edi
int v7; // eax
int v8; // eax
unsigned __int8 *v9; // ecx
int i; // esi
int v11; // edx
int v12; // eax
unsigned __int8 v13; // bl
int v14; // edx
int v15; // esi
__int16 v16; // ax
int v17; // eax
int v18; // eax
unsigned __int16 v19; // ax
int v20; // eax
unsigned __int8 *v21; // ecx
int k; // esi
int v23; // edx
int v24; // eax
unsigned __int8 v25; // bl
int v26; // edx
unsigned __int8 v28[8]; // [esp+0h] [ebp-8h] BYREF

v1 = a1; /*0x101a9a10*/
switch ( a1 ) /*0x101a9a25*/
{
case 0u: /*0x101a9a25*/
if ( (unsigned __int16)word_10A1A906 > 0x45u ) /*0x101a9abf*/
word_10A1A906 = 69; /*0x101a9ac1*/
goto LABEL_7; /*0x101a9ac1*/
case 1u: /*0x101a9a25*/
if ( (unsigned __int16)dword_10A1A908 > 0xAu ) /*0x101a9baf*/
LOWORD(dword_10A1A908) = 10; /*0x101a9bb1*/
case 2u: /*0x101a9a25*/
if ( (unsigned int)HIWORD(dword_10A1A908) > (unsigned __int8)byte_10787898[dword_10A1A620] ) /*0x101a9bc7*/
HIWORD(dword_10A1A908) = (unsigned __int8)byte_10787898[dword_10A1A620]; /*0x101a9bc9*/
goto LABEL_21; /*0x101a9bc9*/
case 3u: /*0x101a9a25*/
sub_101ACF40(a1: 3, a2: 3); /*0x101a9a45*/
LOBYTE(v1) = sub_101AC5B0( /*0x101a9a74*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_10A1A90C,
a4: byte_105ADE44[dword_10A1A620] + 64,
a5: 0,
a6: byte_105AFA78,
a7: byte_105AFA78);
return v1; /*0x101a9a81*/
case 4u: /*0x101a9a25*/
sub_101ACF40(a1: 4, a2: 4); /*0x101a9a86*/
LOBYTE(v1) = sub_101AC5B0( /*0x101a9aa5*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_10A1A90E,
a4: 64,
a5: 0,
a6: byte_105AFA7C,
a7: byte_105AFA7C);
return v1; /*0x101a9ab2*/
case 0xAu: /*0x101a9a25*/
LABEL_21:
if ( (unsigned int)word_10A1A91A[0] > (unsigned __int8)byte_107878A4[dword_10A1A620] ) /*0x101a9bde*/
word_10A1A91A[0] = (unsigned __int8)byte_107878A4[dword_10A1A620]; /*0x101a9be0*/
sub_101AD9E0(a1: dword_10A1A908, a2: word_105ADCE0[dword_10A1A620], a3: &unk_105AFC08); /*0x101a9bff*/
v8 = 0; /*0x101a9c07*/
v9 = (unsigned __int8 *)&unk_105AFC0B; /*0x101a9c09*/
for ( i = 4; i != 0; --i ) /*0x101a9c0e*/
{
v11 = (unsigned __int16)v8; /*0x101a9c16*/
v12 = v8 + 1; /*0x101a9c19*/
v28[v11] = *(v9 - 1); /*0x101a9c1a*/
v13 = *v9; /*0x101a9c1e*/
v14 = (unsigned __int16)v12; /*0x101a9c20*/
v8 = v12 + 1; /*0x101a9c23*/
v9 += 4; /*0x101a9c24*/
v28[v14] = v13; /*0x101a9c28*/
}
sub_101A3E90(a1: 8u, a2: v28); /*0x101a9c35*/
v15 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_105ADAE0[HIWORD(dword_10A1A908)])) >> 32; /*0x101a9c69*/
LOWORD(v15) = unk_10A1A8EA + v15; /*0x101a9c6b*/
v16 = v15; /*0x101a9c7b*/
if ( (unsigned __int16)v15 >= 0xFFFu ) /*0x101a9c7d*/
v16 = 4095; /*0x101a9c7f*/
unk_10A1A8F0 = v16; /*0x101a9c8b*/
v17 = v15 /*0x101a9caf*/
+ ((1431655766 * (unsigned __int64)(unsigned __int8)byte_105AE944[(unsigned __int16)dword_10A1A908]) >> 32);
if ( (unsigned __int16)v17 >= 0xFFFu ) /*0x101a9cb5*/
LOWORD(v17) = 4095; /*0x101a9cb7*/
unk_10A1A8F2 = v17; /*0x101a9cc3*/
v18 = v15 /*0x101a9cf3*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_105ADAE0[(unsigned __int16)word_10A1A91A[0]])) >> 32);
if ( (unsigned __int16)v18 >= 0xFFFu ) /*0x101a9cfc*/
LOWORD(v18) = 4095; /*0x101a9cfe*/
unk_10A1A8D8 = v18; /*0x101a9d11*/
sub_101A3E90(a1: 3u, a2: (unsigned __int8 *)&byte_105AFC45); /*0x101a9d19*/
LOBYTE(v1) = sub_101A4690(); /*0x101a9d21*/
return v1; /*0x101a9d2b*/
case 0xBu: /*0x101a9a25*/
LOWORD(v1) = word_10A1A91C; /*0x101a9d2c*/
if ( (unsigned __int16)word_10A1A91C > 3u ) /*0x101a9d36*/
{
LOWORD(v1) = 3; /*0x101a9d38*/
word_10A1A91C = 3; /*0x101a9d3c*/
}
sub_101ADCF0( /*0x101a9d6c*/
a1: v1,
a2: dword_10A1A908,
a3: word_105ADCE0[dword_10A1A620],
a4: 12,
a5: byte_105AFC30,
a6: "3*8+?0",
3);
LOBYTE(v1) = sub_101A3D90(a1: 0xCu, a2: byte_105AFC30); /*0x101a9d78*/
return v1; /*0x101a9d85*/
case 0xCu: /*0x101a9a25*/
v19 = word_10A1A91E; /*0x101a9d86*/
if ( word_10A1A91E != 0 ) /*0x101a9d90*/
{
if ( (unsigned __int16)word_10A1A91E <= 0x7Fu ) /*0x101a9d9c*/
goto LABEL_40; /*0x101a9d9c*/
v19 = 127; /*0x101a9d9e*/
}
else
{
v19 = 1; /*0x101a9d92*/
}
word_10A1A91E = v19; /*0x101a9da2*/
LABEL_40:
word_10A1A752 = ((unsigned __int16)word_105AE788[dword_10A1A620] * *((__int16 *)&unk_105AD9D8 - v19)) >> 15; /*0x101a9da8*/
word_10A1A73C = word_10A1A752; /*0x101a9de1*/
word_10A1A75A = word_105AD8D8[(unsigned __int16)word_10A1A91E]; /*0x101a9e06*/
unk_10A1A758 = word_10A1A75A; /*0x101a9e15*/
word_10A1A756 = word_10A1A75A; /*0x101a9e24*/
word_10A1A754 = word_10A1A75A; /*0x101a9e33*/
unk_10A1A744 = word_10A1A75A; /*0x101a9e42*/
word_10A1A742 = word_10A1A75A; /*0x101a9e51*/
word_10A1A740 = word_10A1A75A; /*0x101a9e65*/
word_10A1A73E = word_10A1A75A; /*0x101a9e6f*/
LOBYTE(v1) = sub_101A3D90(a1: 0xAu, a2: (unsigned __int8 *)&byte_105AFC64); /*0x101a9e77*/
break; /*0x101a9e84*/
case 0xDu: /*0x101a9a25*/
LABEL_7:
if ( word_10A1A920 != 0 ) /*0x101a9ad1*/
{
if ( (unsigned __int16)word_10A1A920 > 0xAu ) /*0x101a9ae6*/
word_10A1A920 = 10; /*0x101a9ae8*/
}
else
{
word_10A1A920 = 1; /*0x101a9ad3*/
}
sub_101AD830(a1: word_10A1A906, a2: word_105ADCE0[dword_10A1A620], a3: &unk_105AFC18); /*0x101a9b0e*/
v2 = (unsigned __int8 *)&unk_105AFC19; /*0x101a9b16*/
for ( j = 4; j != 0; --j ) /*0x101a9b1b*/
{
v4 = *v2; /*0x101a9b21*/
v5 = dword_105AD408[(unsigned __int16)word_10A1A920]; /*0x101a9b33*/
v6 = word_10A1A646[v4]; /*0x101a9b3a*/
v7 = (v5 * v6) >> 14; /*0x101a9b42*/
if ( v7 <= 0x7FFF ) /*0x101a9b4a*/
{
word_10A1A646[v4] = v7; /*0x101a9b66*/
word_10A1A646[v2[1]] = (v6 * (0x8000 - v5)) >> 14; /*0x101a9b7f*/
}
else
{
word_10A1A646[v4] = 0x7FFF; /*0x101a9b4c*/
word_10A1A646[v2[1]] = 0; /*0x101a9b5a*/
}
v2 += 3; /*0x101a9b87*/
}
LOBYTE(v1) = sub_101A3D90(a1: 0xCu, a2: (unsigned __int8 *)&unk_105AFC18); /*0x101a9b94*/
return v1; /*0x101a9ba2*/
case 0xEu: /*0x101a9a25*/
word_10A1A922[0] = 64; /*0x101a9e87*/
unk_10A1A7BE = sub_10146940(a1: 64); /*0x101a9ea3*/
LOBYTE(v1) = sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC53); /*0x101a9eab*/
return v1; /*0x101a9eb8*/
case 0xFFu: /*0x101a9a25*/
word_10A1A7BC = 2368; /*0x101a9ebe*/
word_10A1A798 = 2368; /*0x101a9ec4*/
byte_10A1A988 = 1; /*0x101a9edb*/
word_10A1A7B2 = 0x7FFF; /*0x101a9ee2*/
word_10A1A79E = 0x7FFF; /*0x101a9eeb*/
word_10A1A79A = 4736; /*0x101a9ef4*/
word_10A1A796 = 0; /*0x101a9efd*/
word_10A1A7A2 = 32704; /*0x101a9f06*/
word_10A1A7A0 = -9408; /*0x101a9f0f*/
word_10A1A782 = 16640; /*0x101a9f18*/
word_10A1A77E = 16576; /*0x101a9f1f*/
word_10A1A780 = 16128; /*0x101a9f26*/
word_10A1A788 = 16640; /*0x101a9f2c*/
word_10A1A784 = 16576; /*0x101a9f33*/
word_10A1A7DE = 16128; /*0x101a9f3a*/
word_10A1A786 = 16128; /*0x101a9f40*/
sub_101A9A10(a1: 0); /*0x101a9f46*/
sub_101A9A10(a1: 1); /*0x101a9f4d*/
sub_101A9A10(a1: 3); /*0x101a9f54*/
sub_101A9A10(a1: 4); /*0x101a9f5b*/
sub_101A9A10(a1: 11); /*0x101a9f62*/
sub_101A9A10(a1: 12); /*0x101a9f69*/
sub_101A9A10(a1: 14); /*0x101a9f70*/
v20 = 0; /*0x101a9f78*/
v21 = (unsigned __int8 *)&unk_105AFC09; /*0x101a9f7a*/
for ( k = 4; k != 0; --k ) /*0x101a9f7f*/
{
v23 = (unsigned __int16)v20; /*0x101a9f87*/
v24 = v20 + 1; /*0x101a9f8a*/
v28[v23] = *(v21 - 1); /*0x101a9f8b*/
v25 = *v21; /*0x101a9f8f*/
v26 = (unsigned __int16)v24; /*0x101a9f91*/
v20 = v24 + 1; /*0x101a9f94*/
v21 += 4; /*0x101a9f95*/
v28[v26] = v25; /*0x101a9f99*/
}
sub_101A3E90(a1: 8u, a2: v28); /*0x101a9fa6*/
sub_101A3E90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC44); /*0x101a9fb2*/
LOBYTE(v1) = sub_101A3E90(a1: 6u, a2: "3*8+?0"); /*0x101a9fbe*/
byte_10A1A988 = 0; /*0x101a9fc6*/
break;
default:
return v1;
}
return v1; /*0x101a9a7e*/
}
