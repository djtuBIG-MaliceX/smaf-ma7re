// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034BC0
// address: 0x10034bc0
// end: 0x10034eca
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10034BC0@<eax>(unsigned int a1@<eax>, char *a2@<ecx>, int a3)
{
int v4; // ebp
unsigned int result; // eax
char v6; // dl
unsigned int v7; // eax
unsigned int v8; // edi
char v9; // dl
unsigned int v10; // edx
unsigned int v11; // ebx
unsigned int v12; // ebp
unsigned int v13; // esi
unsigned int v14; // ebx
unsigned int v15; // ebp
int v16; // esi
unsigned int v17; // [esp-Ch] [ebp-24h]
unsigned int v18; // [esp+8h] [ebp-10h]
unsigned int v19; // [esp+Ch] [ebp-Ch]
unsigned int v20; // [esp+Ch] [ebp-Ch]
unsigned int v21; // [esp+10h] [ebp-8h]
__int16 v22; // [esp+14h] [ebp-4h]
__int16 v23; // [esp+14h] [ebp-4h]

v4 = *(_DWORD *)(a3 + 4); /*0x10034bcb*/
result = 0; /*0x10034bce*/
if ( a1 <= 0x40 ) /*0x10034bd7*/
{
if ( a1 != 0 ) /*0x10034bdf*/
{
do /*0x10034bed*/
{
v6 = *a2++; /*0x10034be1*/
byte_107CFA20[result++] = v6; /*0x10034be4*/
}
while ( result < a1 ); /*0x10034bed*/
}
*(_DWORD *)(v4 + 472) = 0; /*0x10034bef*/
v7 = byte_107CFA20[0] & 0x7F; /*0x10034c03*/
if ( v7 < 2 || v7 > 0x3F ) /*0x10034c0e*/
return 0; /*0x10034c17*/
v18 = (unsigned __int8)((byte_107CFA20[0] & 0x80) + ((unsigned __int8)(byte_107CFA20[0] & 0x7F) >> 1) - 1); /*0x10034c32*/
if ( (unsigned __int8)byte_107CFA21 > 0x3Fu ) /*0x10034c36*/
return 0; /*0x10034c40*/
if ( (unsigned __int8)((byte_107CFA20[0] & 0x80) + ((unsigned __int8)(byte_107CFA20[0] & 0x7F) >> 1) - 1) >= 0x80u ) /*0x10034c48*/
{
v8 = LOBYTE(dword_1032F0F8[64 * (byte_107CFA20[0] & 1) + (byte_107CFA21 & 0x3F)]); /*0x10034c65*/
if ( v8 > 0x7F ) /*0x10034c70*/
return 0; /*0x10034ec1*/
*(_BYTE *)(v4 + 22) = 1; /*0x10034c76*/
}
else
{
v8 = (unsigned __int8)((byte_107CFA21 & 0x3F) + ((byte_107CFA20[0] & 1) << 6)); /*0x10034c55*/
}
if ( (byte_107CFA24 & 1) != 0 ) /*0x10034c96*/
{
if ( (byte_107CFA24 & 1) == 1 && (a1 == 22 || a1 == 38 || a1 == 47) ) /*0x10034cb7*/
{
v19 = a1 - 8; /*0x10034cc3*/
v9 = byte_107CFA1F[a1]; /*0x10034cd3*/
v22 = (unsigned __int8)byte_107CFA26 + ((unsigned __int8)byte_107CFA25 << 8); /*0x10034cdb*/
if ( v9 < 0 ) /*0x10034cdf*/
v10 = byte_107CFA1F[a1] & 0x7F; /*0x10034cf8*/
else
v10 = (unsigned __int8)v9 | 0x80; /*0x10034ce4*/
v21 = v10; /*0x10034cea*/
byte_107CFA28 &= ~0x10u; /*0x10034cff*/
v11 = byte_107CFA23 & 0x7F; /*0x10034d17*/
v12 = byte_107CFA22 & 0x7F; /*0x10034d1b*/
v13 = ((unsigned __int8)byte_107CFA22 | 0x40u) >> 6; /*0x10034d2c*/
if ( sub_10019000( /*0x10034d3d*/
a1: a3,
a2: v18,
a3: v8,
a4: v13,
a5: (unsigned __int8)byte_107CFA26 + ((unsigned __int8)byte_107CFA25 << 8),
a6: v10,
a7: v12,
a8: v11,
a9: (int)&byte_107CFA27,
a10: v19) < 0 )
{
sub_10019330(a1: a3, a2: v18, a3: v8, a4: 22); /*0x10034d50*/
sub_10019000( /*0x10034d66*/
a1: a3,
a2: v18,
a3: v8,
a4: v13,
a5: v22,
a6: v21,
a7: v12,
a8: v11,
a9: (int)&byte_107CFA27,
a10: v19);
}
return 0; /*0x10034d66*/
}
}
else if ( (a1 == 28 || a1 == 44 || a1 == 48 || a1 == 64) && (*(_BYTE *)(v4 + 15) == 0 || a1 != 48 && a1 != 64) ) /*0x10034d9e*/
{
v20 = a1 - 6; /*0x10034db9*/
if ( *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_107CFA2E >> 3) + 2696) != 0 /*0x10034e31*/
&& *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_107CFA38 >> 3) + 2696) != 0
&& (a1 != 48 && a1 != 64
|| *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_107CFA42 >> 3) + 2696) != 0
&& *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_107CFA4C >> 3) + 2696) != 0)
&& (byte_107CFA24 & 4) == 0
&& (a1 != 28 && a1 != 48 || (byte_107CFA24 & 2) == 0) )
{
v17 = a1 - 6; /*0x10034e44*/
byte_107CFA27 &= ~0x10u; /*0x10034e51*/
v14 = byte_107CFA23 & 0x7F; /*0x10034e62*/
v15 = byte_107CFA22 & 0x7F; /*0x10034e66*/
v16 = ((unsigned __int8)byte_107CFA22 >> 6) & 2; /*0x10034e70*/
v23 = (unsigned __int8)byte_107CFA25; /*0x10034e77*/
if ( sub_10019000( /*0x10034e85*/
a1: a3,
a2: v18,
a3: v8,
a4: v16,
a5: (unsigned __int8)byte_107CFA25,
a6: 0,
a7: v15,
a8: v14,
a9: (int)&byte_107CFA26,
a10: v17) < 0 )
{
sub_10019330(a1: a3, a2: v18, a3: v8, a4: 22); /*0x10034e94*/
sub_10019000( /*0x10034eb8*/
a1: a3,
a2: v18,
a3: v8,
a4: v16,
a5: v23,
a6: 0,
a7: v15,
a8: v14,
a9: (int)&byte_107CFA26,
a10: v20);
}
}
return 0; /*0x10034eb8*/
}
return -1; /*0x10034ca2*/
}
return result; /*0x10034c10*/
}
