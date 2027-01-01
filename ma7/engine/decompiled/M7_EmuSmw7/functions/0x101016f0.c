// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101016F0
// address: 0x101016f0
// end: 0x10101941
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101016F0(char a1, char *a2, unsigned __int8 *a3)
{
int result; // eax
int v4; // ebp
unsigned int v5; // edi
int v6; // ecx
unsigned __int8 *v7; // ecx
char v8; // [esp+Eh] [ebp-Ah] BYREF
char v9; // [esp+Fh] [ebp-9h] BYREF
int v10; // [esp+10h] [ebp-8h]
int v11; // [esp+14h] [ebp-4h] BYREF

result = sub_10005D80(); /*0x10101705*/
if ( result == -101 ) /*0x10101710*/
{
v4 = 1; /*0x10101719*/
v5 = a1 & 0xF; /*0x1010171e*/
result = -1; /*0x10101721*/
v6 = 0; /*0x10101724*/
v9 = 0; /*0x10101728*/
v8 = 0; /*0x1010172c*/
v11 = 0; /*0x10101730*/
if ( v5 > 1 ) /*0x10101734*/
return -1; /*0x10101734*/
if ( a3 != nullptr ) /*0x1010173c*/
v6 = (int)a3; /*0x1010173e*/
if ( a2 <= (char *)sub_10100200 ) /*0x10101746*/
{
if ( a2 != (char *)sub_10100200 ) /*0x1010174c*/
{
if ( (unsigned int)a2 > 0x10010000 ) /*0x10101758*/
{
if ( a2 > (char *)&loc_10100004 ) /*0x101017df*/
{
if ( a2 == (_BYTE *)&loc_10100004 + 1 ) /*0x1010182a*/
{
LOBYTE(v10) = 5; /*0x10101830*/
v7 = nullptr; /*0x10101835*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x10101837*/
}
}
else
{
if ( a2 == (char *)&loc_10100004 ) /*0x101017e1*/
{
LOBYTE(v10) = 4; /*0x10101818*/
v7 = nullptr; /*0x1010181d*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x1010181f*/
}
if ( a2 == (_BYTE *)&loc_10010001 + 1 ) /*0x101017e9*/
{
v9 = v6; /*0x10101806*/
LOBYTE(v10) = 2; /*0x1010180a*/
v7 = (unsigned __int8 *)&v9; /*0x1010180f*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x10101813*/
}
if ( a2 == (char *)&locret_1001001F ) /*0x101017ee*/
{
v8 = v6; /*0x101017f4*/
LOBYTE(v10) = 31; /*0x101017f8*/
v7 = (unsigned __int8 *)&v8; /*0x101017fd*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x10101801*/
}
}
}
else
{
if ( a2 == (_BYTE *)&loc_1000FFFB + 5 ) /*0x1010175a*/
{
v8 = v6; /*0x101017c8*/
LOBYTE(v10) = 0; /*0x101017cc*/
v7 = (unsigned __int8 *)&v8; /*0x101017d0*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x101017d4*/
}
if ( (unsigned int)a2 > 0x10020 ) /*0x10101762*/
{
if ( a2 == (char *)1048582 ) /*0x1010179f*/
{
LOBYTE(v10) = 6; /*0x101017bc*/
v7 = nullptr; /*0x101017c1*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x101017c3*/
}
if ( a2 == (char *)1048832 ) /*0x101017a7*/
return dword_109B5BEC[v5]; /*0x101017bb*/
}
else
{
if ( a2 == (char *)65568 ) /*0x10101764*/
{
LOBYTE(v10) = 32; /*0x1010178d*/
v7 = nullptr; /*0x10101792*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x10101794*/
}
if ( a2 == (char *)65546 ) /*0x1010176c*/
{
LOBYTE(v10) = 10; /*0x10101781*/
v7 = a3; /*0x10101786*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x10101788*/
}
if ( a2 == (char *)65547 ) /*0x1010176f*/
{
LOBYTE(v10) = 11; /*0x10101775*/
v7 = a3; /*0x1010177a*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x10101931*/
}
}
}
return -1; /*0x101018ef*/
}
return 0; /*0x1010174c*/
}
if ( (unsigned int)a2 <= 0x10100700 ) /*0x10101842*/
{
if ( a2 != (_BYTE *)&loc_101006FF + 1 ) /*0x10101844*/
{
if ( (unsigned int)a2 <= 0x10100500 ) /*0x1010184c*/
{
if ( a2 != (_BYTE *)&loc_101004FC + 4 ) /*0x1010184e*/
{
if ( a2 == (char *)&loc_10100300 ) /*0x10101856*/
{
*(_WORD *)a3 = 0; /*0x1010186b*/
*((_WORD *)a3 + 1) = 0; /*0x1010186e*/
*((_WORD *)a3 + 2) = 0; /*0x10101872*/
*((_WORD *)a3 + 3) = 0; /*0x10101876*/
*((_WORD *)a3 + 4) = 0; /*0x1010187a*/
*((_WORD *)a3 + 5) = 0; /*0x1010187e*/
}
else if ( a2 != (_BYTE *)&loc_101003FF + 1 ) /*0x1010185e*/
{
return -1; /*0x1010186a*/
}
}
return 0; /*0x1010185e*/
}
if ( a2 != (char *)&loc_10100600 ) /*0x10101892*/
return -1; /*0x10101892*/
}
*(_WORD *)a3 = 0; /*0x10101897*/
*((_WORD *)a3 + 1) = 0; /*0x1010189a*/
return 0; /*0x101018a4*/
}
if ( a2 <= (char *)&loc_1011000D ) /*0x101018ab*/
{
if ( a2 == (char *)&loc_1011000D ) /*0x101018ad*/
{
v11 = v6; /*0x101018ce*/
LOBYTE(v10) = 13; /*0x101018d2*/
v7 = (unsigned __int8 *)&v11; /*0x101018d7*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x101018db*/
}
if ( a2 != (char *)sub_10100800 ) /*0x101018b5*/
{
if ( a2 == (char *)&loc_1010FFFC + 5 ) /*0x101018bd*/
{
v8 = v6; /*0x101018bf*/
LOBYTE(v10) = 1; /*0x101018c3*/
v7 = (unsigned __int8 *)&v8; /*0x101018c8*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x101018cc*/
}
return -1; /*0x101018bd*/
}
return 0; /*0x1010188b*/
}
if ( a2 != (char *)&loc_10110015 + 6 ) /*0x101018e3*/
return -1; /*0x101018e3*/
if ( v6 >= -1 && v6 != 0 && v6 <= 255 ) /*0x101018ff*/
{
if ( v6 == -1 ) /*0x10101904*/
LOBYTE(v6) = 0; /*0x10101906*/
}
else
{
result = -2; /*0x1010190a*/
v4 = 0; /*0x1010190f*/
}
v8 = v6; /*0x10101913*/
LOBYTE(v10) = 27; /*0x10101917*/
v7 = (unsigned __int8 *)&v8; /*0x1010191c*/
if ( v4 != 0 ) /*0x10101920*/
return sub_100E3970(a1: dword_109B5BE0, a2: v5, a3: v10, a4: v7); /*0x10101920*/
}
return result; /*0x101017b5*/
}
