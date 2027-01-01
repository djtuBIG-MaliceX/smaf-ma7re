// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10125650
// address: 0x10125650
// end: 0x1012585c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10125650()
{
unsigned int v0; // esi
bool v1; // zf
int v2; // ebp
char *v3; // edi
int i; // ebx
int result; // eax
int v6; // ebp
unsigned int v7; // edi
int v8; // ebx
unsigned int v9; // eax
unsigned int v10; // ecx
_BYTE v11[4]; // [esp+10h] [ebp-14h] BYREF
int v12; // [esp+14h] [ebp-10h]
char *v13; // [esp+18h] [ebp-Ch]
int v14; // [esp+1Ch] [ebp-8h]
int v15; // [esp+20h] [ebp-4h]

v0 = 0; /*0x1012565b*/
v11[0] = -1; /*0x1012565d*/
v11[1] = -1; /*0x10125662*/
v1 = *(_DWORD *)(dword_109CF574 + 1560) == 0; /*0x10125667*/
v15 = 0; /*0x1012566e*/
if ( !v1 /*0x1012568e*/
|| *(_DWORD *)(dword_109CF574 + 2032) != 0
|| *(_DWORD *)(dword_109CF574 + 2504) != 0
|| *(_DWORD *)(dword_109CF574 + 2976) != 0 )
{
v12 = *(_DWORD *)(dword_109CF574 + 4448); /*0x10125709*/
*(_DWORD *)(dword_109CF574 + 4448) = 0; /*0x1012570d*/
sub_10136D80(a1: dword_109CF540, a2: 1000); /*0x10125713*/
v6 = 0; /*0x1012571b*/
v14 = 0; /*0x1012571d*/
v13 = (char *)&unk_109D0848; /*0x10125721*/
v7 = 0; /*0x10125729*/
do /*0x10125832*/
{
if ( sub_10272F90(a1: v13) == 4 ) /*0x10125740*/
{
v8 = *(_DWORD *)(dword_109CF574 + v6 + 1560); /*0x1012574b*/
if ( dword_109D07D0 == 0 ) /*0x10125759*/
{
if ( (v8 & 0x14) != 0 || (v8 & 0x348000) != 0 ) /*0x10125766*/
{
result = sub_10122A40(a1: v0); /*0x10125768*/
v15 = 1; /*0x1012576f*/
if ( result < 0 ) /*0x10125777*/
return result; /*0x10125777*/
}
if ( (v8 & 0xC000C) != 0 ) /*0x10125783*/
{
v9 = *(__int16 *)(v14 + dword_109D06D8 + 8); /*0x1012578f*/
if ( dword_109D0784[v0] != v9 ) /*0x1012579b*/
{
dword_109D0784[v0] = v9; /*0x1012579d*/
v10 = dword_109D0794[v0]; /*0x101257a4*/
if ( v10 != 255 ) /*0x101257b1*/
{
sub_100F41C0(a1: v10, a2: v9 >> 4); /*0x101257b8*/
v15 = 1; /*0x101257c0*/
}
}
}
}
if ( v8 != 0 && *(_DWORD *)(dword_109CF574 + v6 + 1928) == 0 ) /*0x101257da*/
v12 |= 1 << v0; /*0x101257eb*/
}
else
{
v12 &= ~(1 << v0); /*0x10125802*/
}
v7 += 176; /*0x1012580e*/
++v0; /*0x1012581d*/
v6 += 472; /*0x1012581e*/
v13 += 176; /*0x1012582a*/
v14 += 24; /*0x1012582e*/
}
while ( v7 < 0x2C0 ); /*0x10125832*/
if ( v15 == 1 ) /*0x1012583d*/
sub_100FEB90(a1: 0, a2: (int)v11, a3: 2u); /*0x10125848*/
return v12; /*0x10125850*/
}
else if ( *(_DWORD *)(dword_109CF574 + 4448) != 0 ) /*0x10125698*/
{
v2 = *(_DWORD *)(dword_109CF574 + 4448); /*0x101256a4*/
*(_DWORD *)(dword_109CF574 + 4448) = 0; /*0x101256a6*/
sub_10136D80(a1: dword_109CF540, a2: 1000); /*0x101256ac*/
v3 = (char *)&unk_109D0848; /*0x101256b4*/
for ( i = 4; i != 0; --i ) /*0x101256b9*/
{
if ( sub_10272F90(a1: v3) != 4 ) /*0x101256cc*/
v2 &= ~(1 << v0); /*0x101256d9*/
LOBYTE(v0) = v0 + 1; /*0x101256db*/
v3 += 176; /*0x101256dc*/
}
return v2; /*0x101256e7*/
}
else
{
return 0; /*0x101256f2*/
}
}
