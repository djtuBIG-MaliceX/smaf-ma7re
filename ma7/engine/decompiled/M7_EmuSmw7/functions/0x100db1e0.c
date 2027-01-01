// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DB1E0
// address: 0x100db1e0
// end: 0x100db7fd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100DB1E0(unsigned __int8 a1)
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
unsigned __int8 v28[8]; // [esp+0h] [ebp-Ch] BYREF

v1 = a1; /*0x100db1ec*/
switch ( a1 ) /*0x100db1fe*/
{
case 0u: /*0x100db1fe*/
if ( (unsigned __int16)word_1099A436 > 0x45u ) /*0x100db2aa*/
word_1099A436 = 69; /*0x100db2ac*/
goto LABEL_7; /*0x100db2ac*/
case 1u: /*0x100db1fe*/
if ( (unsigned __int16)dword_1099A438 > 0xAu ) /*0x100db3a7*/
LOWORD(dword_1099A438) = 10; /*0x100db3a9*/
case 2u: /*0x100db1fe*/
if ( (unsigned int)HIWORD(dword_1099A438) > (unsigned __int8)byte_107772E8[dword_1099A150] ) /*0x100db3bf*/
HIWORD(dword_1099A438) = (unsigned __int8)byte_107772E8[dword_1099A150]; /*0x100db3c1*/
goto LABEL_21; /*0x100db3c1*/
case 3u: /*0x100db1fe*/
sub_100DE8D0(a1: 3, a2: 3); /*0x100db21e*/
LOBYTE(v1) = sub_100DDF40( /*0x100db24d*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_1099A43C,
a4: byte_104146B4[dword_1099A150] + 64,
a5: 0,
a6: byte_104162E8,
a7: byte_104162E8);
return v1; /*0x100db263*/
case 4u: /*0x100db1fe*/
sub_100DE8D0(a1: 4, a2: 4); /*0x100db268*/
LOBYTE(v1) = sub_100DDF40( /*0x100db287*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_1099A43E,
a4: 64,
a5: 0,
a6: byte_104162EC,
a7: byte_104162EC);
return v1; /*0x100db29d*/
case 0xAu: /*0x100db1fe*/
LABEL_21:
if ( (unsigned int)word_1099A44A[0] > (unsigned __int8)byte_107772F4[dword_1099A150] ) /*0x100db3d6*/
word_1099A44A[0] = (unsigned __int8)byte_107772F4[dword_1099A150]; /*0x100db3d8*/
sub_100DF370(a1: dword_1099A438, a2: word_10414550[dword_1099A150], a3: &unk_10416478); /*0x100db3f7*/
v8 = 0; /*0x100db3ff*/
v9 = (unsigned __int8 *)&unk_1041647B; /*0x100db401*/
for ( i = 4; i != 0; --i ) /*0x100db406*/
{
v11 = (unsigned __int16)v8; /*0x100db413*/
v12 = v8 + 1; /*0x100db416*/
v28[v11] = *(v9 - 1); /*0x100db417*/
v13 = *v9; /*0x100db41b*/
v14 = (unsigned __int16)v12; /*0x100db41d*/
v8 = v12 + 1; /*0x100db420*/
v9 += 4; /*0x100db421*/
v28[v14] = v13; /*0x100db425*/
}
sub_100D55C0(a1: 8u, a2: v28); /*0x100db432*/
v15 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10414350[HIWORD(dword_1099A438)])) >> 32; /*0x100db466*/
LOWORD(v15) = unk_1099A41A + v15; /*0x100db468*/
v16 = v15; /*0x100db478*/
if ( (unsigned __int16)v15 >= 0xFFFu ) /*0x100db47a*/
v16 = 4095; /*0x100db47c*/
unk_1099A420 = v16; /*0x100db488*/
v17 = v15 /*0x100db4ac*/
+ ((1431655766 * (unsigned __int64)(unsigned __int8)byte_104151B4[(unsigned __int16)dword_1099A438]) >> 32);
if ( (unsigned __int16)v17 >= 0xFFFu ) /*0x100db4b2*/
LOWORD(v17) = 4095; /*0x100db4b4*/
unk_1099A422 = v17; /*0x100db4c0*/
v18 = v15 /*0x100db4f0*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10414350[(unsigned __int16)word_1099A44A[0]])) >> 32);
if ( (unsigned __int16)v18 >= 0xFFFu ) /*0x100db4f9*/
LOWORD(v18) = 4095; /*0x100db4fb*/
unk_1099A408 = v18; /*0x100db50e*/
sub_100D55C0(a1: 3u, a2: (unsigned __int8 *)&byte_104164B5); /*0x100db516*/
LOBYTE(v1) = sub_100D5DC0(); /*0x100db51e*/
return v1; /*0x100db531*/
case 0xBu: /*0x100db1fe*/
LOWORD(v1) = word_1099A44C; /*0x100db532*/
if ( (unsigned __int16)word_1099A44C > 3u ) /*0x100db53c*/
{
LOWORD(v1) = 3; /*0x100db53e*/
word_1099A44C = 3; /*0x100db542*/
}
sub_100DF680( /*0x100db572*/
a1: v1,
a2: dword_1099A438,
a3: word_10414550[dword_1099A150],
a4: 12,
a5: byte_104164A0,
a6: "3*8+?0",
3);
LOBYTE(v1) = sub_100D54C0(a1: 0xCu, a2: byte_104164A0); /*0x100db57e*/
return v1; /*0x100db594*/
case 0xCu: /*0x100db1fe*/
v19 = word_1099A44E; /*0x100db595*/
if ( word_1099A44E != 0 ) /*0x100db59f*/
{
if ( (unsigned __int16)word_1099A44E <= 0x7Fu ) /*0x100db5ab*/
goto LABEL_40; /*0x100db5ab*/
v19 = 127; /*0x100db5ad*/
}
else
{
v19 = 1; /*0x100db5a1*/
}
word_1099A44E = v19; /*0x100db5b1*/
LABEL_40:
word_1099A282 = ((unsigned __int16)word_10414FF8[dword_1099A150] * *((__int16 *)&unk_10414248 - v19)) >> 15; /*0x100db5b7*/
word_1099A26C = word_1099A282; /*0x100db5f0*/
word_1099A28A = word_10414148[(unsigned __int16)word_1099A44E]; /*0x100db615*/
unk_1099A288 = word_1099A28A; /*0x100db624*/
word_1099A286 = word_1099A28A; /*0x100db633*/
word_1099A284 = word_1099A28A; /*0x100db642*/
unk_1099A274 = word_1099A28A; /*0x100db651*/
word_1099A272 = word_1099A28A; /*0x100db660*/
word_1099A270 = word_1099A28A; /*0x100db674*/
word_1099A26E = word_1099A28A; /*0x100db67e*/
LOBYTE(v1) = sub_100D54C0(a1: 0xAu, a2: (unsigned __int8 *)&byte_104164D4); /*0x100db686*/
break; /*0x100db69c*/
case 0xDu: /*0x100db1fe*/
LABEL_7:
if ( word_1099A450 != 0 ) /*0x100db2bc*/
{
if ( (unsigned __int16)word_1099A450 > 0xAu ) /*0x100db2d1*/
word_1099A450 = 10; /*0x100db2d3*/
}
else
{
word_1099A450 = 1; /*0x100db2be*/
}
sub_100DF1C0(a1: word_1099A436, a2: word_10414550[dword_1099A150], a3: &unk_10416488); /*0x100db2f9*/
v2 = (unsigned __int8 *)&unk_10416489; /*0x100db301*/
for ( j = 4; j != 0; --j ) /*0x100db306*/
{
v4 = *v2; /*0x100db310*/
v5 = dword_10413C78[(unsigned __int16)word_1099A450]; /*0x100db322*/
v6 = word_1099A176[v4]; /*0x100db329*/
v7 = (v5 * v6) >> 14; /*0x100db331*/
if ( v7 <= 0x7FFF ) /*0x100db339*/
{
word_1099A176[v4] = v7; /*0x100db355*/
word_1099A176[v2[1]] = (v6 * (0x8000 - v5)) >> 14; /*0x100db36e*/
}
else
{
word_1099A176[v4] = 0x7FFF; /*0x100db33b*/
word_1099A176[v2[1]] = 0; /*0x100db349*/
}
v2 += 3; /*0x100db376*/
}
LOBYTE(v1) = sub_100D54C0(a1: 0xCu, a2: (unsigned __int8 *)&unk_10416488); /*0x100db383*/
return v1; /*0x100db39a*/
case 0xEu: /*0x100db1fe*/
word_1099A452[0] = 64; /*0x100db69f*/
unk_1099A2EE = sub_10146940(a1: 64); /*0x100db6bb*/
LOBYTE(v1) = sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164C3); /*0x100db6c3*/
return v1; /*0x100db6d9*/
case 0xFFu: /*0x100db1fe*/
word_1099A2EC = 2368; /*0x100db6df*/
word_1099A2C8 = 2368; /*0x100db6e5*/
byte_1099A4B8 = 1; /*0x100db6fc*/
word_1099A2E2 = 0x7FFF; /*0x100db703*/
word_1099A2CE = 0x7FFF; /*0x100db70c*/
word_1099A2CA = 4736; /*0x100db715*/
word_1099A2C6 = 0; /*0x100db71e*/
word_1099A2D2 = 32704; /*0x100db727*/
word_1099A2D0 = -9408; /*0x100db730*/
word_1099A2B2 = 16640; /*0x100db739*/
word_1099A2AE = 16576; /*0x100db740*/
word_1099A2B0 = 16128; /*0x100db747*/
word_1099A2B8 = 16640; /*0x100db74d*/
word_1099A2B4 = 16576; /*0x100db754*/
word_1099A30E = 16128; /*0x100db75b*/
word_1099A2B6 = 16128; /*0x100db761*/
sub_100DB1E0(a1: 0); /*0x100db767*/
sub_100DB1E0(a1: 1); /*0x100db76e*/
sub_100DB1E0(a1: 3); /*0x100db775*/
sub_100DB1E0(a1: 4); /*0x100db77c*/
sub_100DB1E0(a1: 11); /*0x100db783*/
sub_100DB1E0(a1: 12); /*0x100db78a*/
sub_100DB1E0(a1: 14); /*0x100db791*/
v20 = 0; /*0x100db799*/
v21 = (unsigned __int8 *)&unk_10416479; /*0x100db79b*/
for ( k = 4; k != 0; --k ) /*0x100db7a0*/
{
v23 = (unsigned __int16)v20; /*0x100db7a8*/
v24 = v20 + 1; /*0x100db7ab*/
v28[v23] = *(v21 - 1); /*0x100db7ac*/
v25 = *v21; /*0x100db7b0*/
v26 = (unsigned __int16)v24; /*0x100db7b2*/
v20 = v24 + 1; /*0x100db7b5*/
v21 += 4; /*0x100db7b6*/
v28[v26] = v25; /*0x100db7ba*/
}
sub_100D55C0(a1: 8u, a2: v28); /*0x100db7c7*/
sub_100D55C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164B4); /*0x100db7d3*/
LOBYTE(v1) = sub_100D55C0(a1: 6u, a2: "3*8+?0"); /*0x100db7df*/
byte_1099A4B8 = 0; /*0x100db7e7*/
break;
default:
return v1;
}
return v1; /*0x100db257*/
}
