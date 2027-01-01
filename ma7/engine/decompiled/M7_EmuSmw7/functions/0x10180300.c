// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10180300
// address: 0x10180300
// end: 0x1018050a
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10180300(int a1, int a2, int a3, unsigned int a4)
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

v5 = *(unsigned __int16 *)(16 * a3 + a1 + 1304); /*0x10180313*/
v6 = 16 * a3 + a1 + 1304; /*0x1018031b*/
v15 = v6; /*0x1018032a*/
*(_BYTE *)(v6 + 4) = a4; /*0x1018032e*/
*(_WORD *)(v6 + 2) = v5; /*0x10180331*/
v16 = 0; /*0x10180335*/
if ( v5 == 30982 && a4 == 124 ) /*0x1018033e*/
{
if ( *(_BYTE *)(v6 + 9) == 0 ) /*0x10180343*/
{
*(_BYTE *)(a1 + 2835) = 1; /*0x10180347*/
v16 = 1; /*0x1018034d*/
*(_BYTE *)(v6 + 9) = 1; /*0x10180351*/
}
}
else if ( *(_BYTE *)(a1 + 2835) == 1 && *(_BYTE *)(v6 + 9) == 1 ) /*0x10180363*/
{
v16 = 1; /*0x10180365*/
*(_BYTE *)(v6 + 9) = 0; /*0x1018036a*/
}
if ( a2 >= 0 ) /*0x10180371*/
{
v7 = 1284 * ((v5 & 0xFF00) == 30720) + a1 + 2836; /*0x10180394*/
v8 = sub_100B09C0(a1: a4, a2: v7, a3: v5); /*0x1018039c*/
if ( v8 >= 0 ) /*0x101803a8*/
{
v9 = *(unsigned __int16 *)(v7 + 10 * v8 + 4); /*0x1018047b*/
v10 = *(unsigned __int8 *)(v7 + 10 * v8 + 6); /*0x10180483*/
}
else
{
switch ( v5 >> 8 ) /*0x101803bf*/
{
case 'x': /*0x101803bf*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2832) != 1) ) /*0x101803dc*/
v9 = 128; /*0x101803de*/
v10 = 0; /*0x101803e3*/
break; /*0x101803e5*/
case 'y': /*0x101803bf*/
v10 = a4; /*0x101803f0*/
if ( v5 == 30982 && a4 == 124 ) /*0x101803f9*/
{
v9 = 6; /*0x101803fb*/
}
else if ( (unsigned __int8)v5 < 0xAu && *(_BYTE *)(a1 + 2832) == 1 ) /*0x10180419*/
{
v9 = (unsigned __int8)v5 + 1; /*0x1018041b*/
}
else
{
v9 = 0; /*0x1018041e*/
}
break; /*0x10180400*/
case '|': /*0x101803bf*/
if ( (unsigned __int8)v5 >= 0xAu || *(_BYTE *)(a1 + 2831) != 1 ) /*0x10180434*/
goto LABEL_25; /*0x10180434*/
v10 = a4; /*0x10180436*/
v9 = (unsigned __int8)v5 + 1; /*0x1018043a*/
break; /*0x1018043d*/
case '}': /*0x101803bf*/
if ( a4 >= 0xA || (v9 = a4 + 129, *(_BYTE *)(a1 + 2831) != 1) ) /*0x1018045d*/
v9 = 128; /*0x1018045f*/
v10 = 0; /*0x10180464*/
break; /*0x10180466*/
default:
if ( a3 == 9 ) /*0x1018046d*/
{
v9 = 128; /*0x1018046f*/
v10 = 0; /*0x10180474*/
}
else
{
LABEL_25:
v10 = a4; /*0x1018043f*/
v9 = 0; /*0x10180443*/
}
break; /*0x10180476*/
}
}
v11 = *(_BYTE *)(a1 + 1820); /*0x10180487*/
*(_BYTE *)(a1 + 1820) = v11 + 1; /*0x10180496*/
v6 = a1 + 20 * v11 + 1824; /*0x101804a3*/
*(_DWORD *)(v6 + 4) = a2; /*0x101804aa*/
*(_DWORD *)(v6 + 12) = v9; /*0x101804ad*/
*(_DWORD *)(v6 + 16) = v10; /*0x101804b0*/
*(_DWORD *)v6 = 2; /*0x101804b3*/
*(_DWORD *)(v6 + 8) = a3; /*0x101804b9*/
LOBYTE(v6) = v16; /*0x101804bf*/
*(_DWORD *)(a1 + 60) += a2 << 12; /*0x101804ca*/
if ( v16 == 1 ) /*0x101804ce*/
{
v12 = *(unsigned __int8 *)(v15 + 9); /*0x101804d4*/
v13 = *(_BYTE *)(a1 + 1820); /*0x101804d8*/
v6 = a1 + 20 * v13 + 1824; /*0x101804e4*/
*(_BYTE *)(a1 + 1820) = v13 + 1; /*0x101804ed*/
*(_DWORD *)v6 = 39; /*0x101804f3*/
*(_DWORD *)(v6 + 4) = 0; /*0x101804f9*/
*(_DWORD *)(v6 + 8) = a3; /*0x101804fc*/
*(_DWORD *)(v6 + 12) = v12; /*0x101804ff*/
*(_DWORD *)(v6 + 16) = 0; /*0x10180502*/
}
}
return v6; /*0x10180505*/
}
