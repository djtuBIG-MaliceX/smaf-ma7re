// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DAFC0
// address: 0x101dafc0
// end: 0x101db2ca
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101DAFC0@<eax>(unsigned int a1@<eax>, char *a2@<ecx>, int a3)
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

v4 = *(_DWORD *)(a3 + 4); /*0x101dafcb*/
result = 0; /*0x101dafce*/
if ( a1 <= 0x40 ) /*0x101dafd7*/
{
if ( a1 != 0 ) /*0x101dafdf*/
{
do /*0x101dafed*/
{
v6 = *a2++; /*0x101dafe1*/
byte_10A50360[result++] = v6; /*0x101dafe4*/
}
while ( result < a1 ); /*0x101dafed*/
}
*(_DWORD *)(v4 + 472) = 0; /*0x101dafef*/
v7 = byte_10A50360[0] & 0x7F; /*0x101db003*/
if ( v7 < 2 || v7 > 0x3F ) /*0x101db00e*/
return 0; /*0x101db017*/
v18 = (unsigned __int8)((byte_10A50360[0] & 0x80) + ((unsigned __int8)(byte_10A50360[0] & 0x7F) >> 1) - 1); /*0x101db032*/
if ( (unsigned __int8)byte_10A50361 > 0x3Fu ) /*0x101db036*/
return 0; /*0x101db040*/
if ( (unsigned __int8)((byte_10A50360[0] & 0x80) + ((unsigned __int8)(byte_10A50360[0] & 0x7F) >> 1) - 1) >= 0x80u ) /*0x101db048*/
{
v8 = LOBYTE(dword_10663490[64 * (byte_10A50360[0] & 1) + (byte_10A50361 & 0x3F)]); /*0x101db065*/
if ( v8 > 0x7F ) /*0x101db070*/
return 0; /*0x101db2c1*/
*(_BYTE *)(v4 + 22) = 1; /*0x101db076*/
}
else
{
v8 = (unsigned __int8)((byte_10A50361 & 0x3F) + ((byte_10A50360[0] & 1) << 6)); /*0x101db055*/
}
if ( (byte_10A50364 & 1) != 0 ) /*0x101db096*/
{
if ( (byte_10A50364 & 1) == 1 && (a1 == 22 || a1 == 38 || a1 == 47) ) /*0x101db0b7*/
{
v19 = a1 - 8; /*0x101db0c3*/
v9 = byte_10A5035F[a1]; /*0x101db0d3*/
v22 = (unsigned __int8)byte_10A50366 + ((unsigned __int8)byte_10A50365 << 8); /*0x101db0db*/
if ( v9 < 0 ) /*0x101db0df*/
v10 = byte_10A5035F[a1] & 0x7F; /*0x101db0f8*/
else
v10 = (unsigned __int8)v9 | 0x80; /*0x101db0e4*/
v21 = v10; /*0x101db0ea*/
byte_10A50368 &= ~0x10u; /*0x101db0ff*/
v11 = byte_10A50363 & 0x7F; /*0x101db117*/
v12 = byte_10A50362 & 0x7F; /*0x101db11b*/
v13 = ((unsigned __int8)byte_10A50362 | 0x40u) >> 6; /*0x101db12c*/
if ( sub_101C1170( /*0x101db13d*/
a1: a3,
a2: v18,
a3: v8,
a4: v13,
a5: (unsigned __int8)byte_10A50366 + ((unsigned __int8)byte_10A50365 << 8),
a6: v10,
a7: v12,
a8: v11,
a9: (int)&byte_10A50367,
a10: v19) < 0 )
{
sub_101C14A0(a1: a3, a2: v18, a3: v8, a4: 22); /*0x101db150*/
sub_101C1170( /*0x101db166*/
a1: a3,
a2: v18,
a3: v8,
a4: v13,
a5: v22,
a6: v21,
a7: v12,
a8: v11,
a9: (int)&byte_10A50367,
a10: v19);
}
return 0; /*0x101db166*/
}
}
else if ( (a1 == 28 || a1 == 44 || a1 == 48 || a1 == 64) && (*(_BYTE *)(v4 + 15) == 0 || a1 != 48 && a1 != 64) ) /*0x101db19e*/
{
v20 = a1 - 6; /*0x101db1b9*/
if ( *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_10A5036E >> 3) + 2696) != 0 /*0x101db231*/
&& *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_10A50378 >> 3) + 2696) != 0
&& (a1 != 48 && a1 != 64
|| *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_10A50382 >> 3) + 2696) != 0
&& *(_DWORD *)(v4 + 4 * ((unsigned __int8)byte_10A5038C >> 3) + 2696) != 0)
&& (byte_10A50364 & 4) == 0
&& (a1 != 28 && a1 != 48 || (byte_10A50364 & 2) == 0) )
{
v17 = a1 - 6; /*0x101db244*/
byte_10A50367 &= ~0x10u; /*0x101db251*/
v14 = byte_10A50363 & 0x7F; /*0x101db262*/
v15 = byte_10A50362 & 0x7F; /*0x101db266*/
v16 = ((unsigned __int8)byte_10A50362 >> 6) & 2; /*0x101db270*/
v23 = (unsigned __int8)byte_10A50365; /*0x101db277*/
if ( sub_101C1170( /*0x101db285*/
a1: a3,
a2: v18,
a3: v8,
a4: v16,
a5: (unsigned __int8)byte_10A50365,
a6: 0,
a7: v15,
a8: v14,
a9: (int)&byte_10A50366,
a10: v17) < 0 )
{
sub_101C14A0(a1: a3, a2: v18, a3: v8, a4: 22); /*0x101db294*/
sub_101C1170( /*0x101db2b8*/
a1: a3,
a2: v18,
a3: v8,
a4: v16,
a5: v23,
a6: 0,
a7: v15,
a8: v14,
a9: (int)&byte_10A50366,
a10: v20);
}
}
return 0; /*0x101db2b8*/
}
return -1; /*0x101db0a2*/
}
return result; /*0x101db010*/
}
