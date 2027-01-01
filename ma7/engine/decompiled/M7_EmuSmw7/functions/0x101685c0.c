// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101685C0
// address: 0x101685c0
// end: 0x10168811
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101685C0(char a1, char *a2, unsigned __int8 *a3)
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

result = sub_10005D80(); /*0x101685d5*/
if ( result == -101 ) /*0x101685e0*/
{
v4 = 1; /*0x101685e9*/
v5 = a1 & 0xF; /*0x101685ee*/
result = -1; /*0x101685f1*/
v6 = 0; /*0x101685f4*/
v9 = 0; /*0x101685f8*/
v8 = 0; /*0x101685fc*/
v11 = 0; /*0x10168600*/
if ( v5 > 1 ) /*0x10168604*/
return -1; /*0x10168604*/
if ( a3 != nullptr ) /*0x1016860c*/
v6 = (int)a3; /*0x1016860e*/
if ( a2 <= (char *)sub_10100200 ) /*0x10168616*/
{
if ( a2 != (char *)sub_10100200 ) /*0x1016861c*/
{
if ( (unsigned int)a2 > 0x10010000 ) /*0x10168628*/
{
if ( a2 > (char *)&loc_10100004 ) /*0x101686af*/
{
if ( a2 == (_BYTE *)&loc_10100004 + 1 ) /*0x101686fa*/
{
LOBYTE(v10) = 5; /*0x10168700*/
v7 = nullptr; /*0x10168705*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x10168707*/
}
}
else
{
if ( a2 == (char *)&loc_10100004 ) /*0x101686b1*/
{
LOBYTE(v10) = 4; /*0x101686e8*/
v7 = nullptr; /*0x101686ed*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x101686ef*/
}
if ( a2 == (_BYTE *)&loc_10010001 + 1 ) /*0x101686b9*/
{
v9 = v6; /*0x101686d6*/
LOBYTE(v10) = 2; /*0x101686da*/
v7 = (unsigned __int8 *)&v9; /*0x101686df*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x101686e3*/
}
if ( a2 == (char *)&locret_1001001F ) /*0x101686be*/
{
v8 = v6; /*0x101686c4*/
LOBYTE(v10) = 31; /*0x101686c8*/
v7 = (unsigned __int8 *)&v8; /*0x101686cd*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x101686d1*/
}
}
}
else
{
if ( a2 == (_BYTE *)&loc_1000FFFB + 5 ) /*0x1016862a*/
{
v8 = v6; /*0x10168698*/
LOBYTE(v10) = 0; /*0x1016869c*/
v7 = (unsigned __int8 *)&v8; /*0x101686a0*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x101686a4*/
}
if ( (unsigned int)a2 > 0x10020 ) /*0x10168632*/
{
if ( a2 == (char *)1048582 ) /*0x1016866f*/
{
LOBYTE(v10) = 6; /*0x1016868c*/
v7 = nullptr; /*0x10168691*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x10168693*/
}
if ( a2 == (char *)1048832 ) /*0x10168677*/
return dword_109F5E54[v5]; /*0x1016868b*/
}
else
{
if ( a2 == (char *)65568 ) /*0x10168634*/
{
LOBYTE(v10) = 32; /*0x1016865d*/
v7 = nullptr; /*0x10168662*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x10168664*/
}
if ( a2 == (char *)65546 ) /*0x1016863c*/
{
LOBYTE(v10) = 10; /*0x10168651*/
v7 = a3; /*0x10168656*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x10168658*/
}
if ( a2 == (char *)65547 ) /*0x1016863f*/
{
LOBYTE(v10) = 11; /*0x10168645*/
v7 = a3; /*0x1016864a*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x10168801*/
}
}
}
return -1; /*0x101687bf*/
}
return 0; /*0x1016861c*/
}
if ( (unsigned int)a2 <= 0x10100700 ) /*0x10168712*/
{
if ( a2 != (_BYTE *)&loc_101006FF + 1 ) /*0x10168714*/
{
if ( (unsigned int)a2 <= 0x10100500 ) /*0x1016871c*/
{
if ( a2 != (_BYTE *)&loc_101004FC + 4 ) /*0x1016871e*/
{
if ( a2 == (char *)&loc_10100300 ) /*0x10168726*/
{
*(_WORD *)a3 = 0; /*0x1016873b*/
*((_WORD *)a3 + 1) = 0; /*0x1016873e*/
*((_WORD *)a3 + 2) = 0; /*0x10168742*/
*((_WORD *)a3 + 3) = 0; /*0x10168746*/
*((_WORD *)a3 + 4) = 0; /*0x1016874a*/
*((_WORD *)a3 + 5) = 0; /*0x1016874e*/
}
else if ( a2 != (_BYTE *)&loc_101003FF + 1 ) /*0x1016872e*/
{
return -1; /*0x1016873a*/
}
}
return 0; /*0x1016872e*/
}
if ( a2 != (char *)&loc_10100600 ) /*0x10168762*/
return -1; /*0x10168762*/
}
*(_WORD *)a3 = 0; /*0x10168767*/
*((_WORD *)a3 + 1) = 0; /*0x1016876a*/
return 0; /*0x10168774*/
}
if ( a2 <= (char *)&loc_1011000D ) /*0x1016877b*/
{
if ( a2 == (char *)&loc_1011000D ) /*0x1016877d*/
{
v11 = v6; /*0x1016879e*/
LOBYTE(v10) = 13; /*0x101687a2*/
v7 = (unsigned __int8 *)&v11; /*0x101687a7*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x101687ab*/
}
if ( a2 != (char *)sub_10100800 ) /*0x10168785*/
{
if ( a2 == (char *)&loc_1010FFFC + 5 ) /*0x1016878d*/
{
v8 = v6; /*0x1016878f*/
LOBYTE(v10) = 1; /*0x10168793*/
v7 = (unsigned __int8 *)&v8; /*0x10168798*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x1016879c*/
}
return -1; /*0x1016878d*/
}
return 0; /*0x1016875b*/
}
if ( a2 != (char *)&loc_10110015 + 6 ) /*0x101687b3*/
return -1; /*0x101687b3*/
if ( v6 >= -1 && v6 != 0 && v6 <= 255 ) /*0x101687cf*/
{
if ( v6 == -1 ) /*0x101687d4*/
LOBYTE(v6) = 0; /*0x101687d6*/
}
else
{
result = -2; /*0x101687da*/
v4 = 0; /*0x101687df*/
}
v8 = v6; /*0x101687e3*/
LOBYTE(v10) = 27; /*0x101687e7*/
v7 = (unsigned __int8 *)&v8; /*0x101687ec*/
if ( v4 != 0 ) /*0x101687f0*/
return sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: v10, a4: v7); /*0x101687f0*/
}
return result; /*0x10168685*/
}
