// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F0240
// address: 0x101f0240
// end: 0x101f045f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101F0240(int a1, int a2, int a3, unsigned int a4)
{
unsigned int v5; // ebp
int v6; // eax
int v7; // edi
int v8; // eax
int v9; // edx
unsigned int v10; // edi
unsigned __int8 v11; // cl
int v12; // edx
unsigned __int8 v13; // cl
int v15; // [esp+Ch] [ebp-4h]
char v16; // [esp+14h] [ebp+4h]

v5 = *(unsigned __int16 *)(16 * a3 + a1 + 1304); /*0x101f0253*/
v6 = 16 * a3 + a1 + 1304; /*0x101f025b*/
v15 = v6; /*0x101f026a*/
*(_BYTE *)(v6 + 4) = a4; /*0x101f026e*/
*(_WORD *)(v6 + 2) = v5; /*0x101f0271*/
v16 = 0; /*0x101f0275*/
if ( v5 == 30982 && a4 == 124 ) /*0x101f027e*/
{
if ( *(_BYTE *)(v6 + 9) == 0 ) /*0x101f0283*/
{
*(_BYTE *)(a1 + 2963) = 1; /*0x101f0287*/
v16 = 1; /*0x101f028d*/
*(_BYTE *)(v6 + 9) = 1; /*0x101f0291*/
}
}
else if ( *(_BYTE *)(a1 + 2963) == 1 && *(_BYTE *)(v6 + 9) == 1 ) /*0x101f02a3*/
{
v16 = 1; /*0x101f02a5*/
*(_BYTE *)(v6 + 9) = 0; /*0x101f02aa*/
}
if ( a2 >= 0 ) /*0x101f02b1*/
{
v7 = 1284 * ((v5 & 0xFF00) == 30720) + a1 + 2964; /*0x101f02d4*/
v8 = sub_100B09C0(a1: a4, a2: v7, a3: v5); /*0x101f02dc*/
if ( v8 >= 0 ) /*0x101f02e8*/
{
v9 = *(unsigned __int16 *)(v7 + 10 * v8 + 4); /*0x101f03d0*/
v10 = *(unsigned __int8 *)(v7 + 10 * v8 + 6); /*0x101f03d8*/
}
else if ( v5 == 5120 ) /*0x101f02f4*/
{
v9 = 143; /*0x101f03c4*/
v10 = 0; /*0x101f03c9*/
}
else
{
switch ( v5 >> 8 ) /*0x101f030b*/
{
case 'x': /*0x101f030b*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2960) != 1) ) /*0x101f0328*/
v9 = 128; /*0x101f032a*/
v10 = 0; /*0x101f032f*/
break; /*0x101f0331*/
case 'y': /*0x101f030b*/
v10 = a4; /*0x101f033c*/
if ( v5 == 30982 && a4 == 124 ) /*0x101f0345*/
{
v9 = 6; /*0x101f0347*/
}
else if ( (unsigned __int8)v5 < 0xAu && *(_BYTE *)(a1 + 2960) == 1 ) /*0x101f0365*/
{
v9 = (unsigned __int8)v5 + 1; /*0x101f0367*/
}
else
{
v9 = 0; /*0x101f036a*/
}
break; /*0x101f034c*/
case '|': /*0x101f030b*/
if ( (unsigned __int8)v5 >= 0xAu || *(_BYTE *)(a1 + 2959) != 1 ) /*0x101f0380*/
goto LABEL_26; /*0x101f0380*/
v10 = a4; /*0x101f0382*/
v9 = (unsigned __int8)v5 + 1; /*0x101f0386*/
break; /*0x101f0389*/
case '}': /*0x101f030b*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2959) != 1) ) /*0x101f03a9*/
v9 = 128; /*0x101f03ab*/
v10 = 0; /*0x101f03b0*/
break; /*0x101f03b2*/
default:
if ( a3 == 9 ) /*0x101f03b9*/
{
v9 = 128; /*0x101f03bb*/
v10 = 0; /*0x101f03c0*/
}
else
{
LABEL_26:
v10 = a4; /*0x101f038b*/
v9 = 0; /*0x101f038f*/
}
break; /*0x101f03c2*/
}
}
v11 = *(_BYTE *)(a1 + 1948); /*0x101f03dc*/
*(_BYTE *)(a1 + 1948) = v11 + 1; /*0x101f03eb*/
v6 = a1 + 20 * v11 + 1952; /*0x101f03f8*/
*(_DWORD *)(v6 + 4) = a2; /*0x101f03ff*/
*(_DWORD *)(v6 + 12) = v9; /*0x101f0402*/
*(_DWORD *)(v6 + 16) = v10; /*0x101f0405*/
*(_DWORD *)v6 = 2; /*0x101f0408*/
*(_DWORD *)(v6 + 8) = a3; /*0x101f040e*/
LOBYTE(v6) = v16; /*0x101f0414*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x101f041f*/
if ( v16 == 1 ) /*0x101f0423*/
{
v12 = *(unsigned __int8 *)(v15 + 9); /*0x101f0429*/
v13 = *(_BYTE *)(a1 + 1948); /*0x101f042d*/
v6 = a1 + 20 * v13 + 1952; /*0x101f0439*/
*(_BYTE *)(a1 + 1948) = v13 + 1; /*0x101f0442*/
*(_DWORD *)v6 = 39; /*0x101f0448*/
*(_DWORD *)(v6 + 4) = 0; /*0x101f044e*/
*(_DWORD *)(v6 + 8) = a3; /*0x101f0451*/
*(_DWORD *)(v6 + 12) = v12; /*0x101f0454*/
*(_DWORD *)(v6 + 16) = 0; /*0x101f0457*/
}
}
return v6; /*0x101f045a*/
}
