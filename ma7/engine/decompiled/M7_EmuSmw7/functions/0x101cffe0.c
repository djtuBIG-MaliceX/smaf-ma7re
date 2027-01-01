// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFFE0
// address: 0x101cffe0
// end: 0x101d0231
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFFE0(char a1, char *a2, unsigned __int8 *a3)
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

result = sub_10005D80(); /*0x101cfff5*/
if ( result == -101 ) /*0x101d0000*/
{
v4 = 1; /*0x101d0009*/
v5 = a1 & 0xF; /*0x101d000e*/
result = -1; /*0x101d0011*/
v6 = 0; /*0x101d0014*/
v9 = 0; /*0x101d0018*/
v8 = 0; /*0x101d001c*/
v11 = 0; /*0x101d0020*/
if ( v5 > 1 ) /*0x101d0024*/
return -1; /*0x101d0024*/
if ( a3 != nullptr ) /*0x101d002c*/
v6 = (int)a3; /*0x101d002e*/
if ( a2 <= (char *)sub_10100200 ) /*0x101d0036*/
{
if ( a2 != (char *)sub_10100200 ) /*0x101d003c*/
{
if ( (unsigned int)a2 > 0x10010000 ) /*0x101d0048*/
{
if ( a2 > (char *)&loc_10100004 ) /*0x101d00cf*/
{
if ( a2 == (_BYTE *)&loc_10100004 + 1 ) /*0x101d011a*/
{
LOBYTE(v10) = 5; /*0x101d0120*/
v7 = nullptr; /*0x101d0125*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d0127*/
}
}
else
{
if ( a2 == (char *)&loc_10100004 ) /*0x101d00d1*/
{
LOBYTE(v10) = 4; /*0x101d0108*/
v7 = nullptr; /*0x101d010d*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d010f*/
}
if ( a2 == (_BYTE *)&loc_10010001 + 1 ) /*0x101d00d9*/
{
v9 = v6; /*0x101d00f6*/
LOBYTE(v10) = 2; /*0x101d00fa*/
v7 = (unsigned __int8 *)&v9; /*0x101d00ff*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d0103*/
}
if ( a2 == (char *)&locret_1001001F ) /*0x101d00de*/
{
v8 = v6; /*0x101d00e4*/
LOBYTE(v10) = 31; /*0x101d00e8*/
v7 = (unsigned __int8 *)&v8; /*0x101d00ed*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d00f1*/
}
}
}
else
{
if ( a2 == (_BYTE *)&loc_1000FFFB + 5 ) /*0x101d004a*/
{
v8 = v6; /*0x101d00b8*/
LOBYTE(v10) = 0; /*0x101d00bc*/
v7 = (unsigned __int8 *)&v8; /*0x101d00c0*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d00c4*/
}
if ( (unsigned int)a2 > 0x10020 ) /*0x101d0052*/
{
if ( a2 == (char *)1048582 ) /*0x101d008f*/
{
LOBYTE(v10) = 6; /*0x101d00ac*/
v7 = nullptr; /*0x101d00b1*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d00b3*/
}
if ( a2 == (char *)1048832 ) /*0x101d0097*/
return dword_10A5024C[v5]; /*0x101d00ab*/
}
else
{
if ( a2 == (char *)65568 ) /*0x101d0054*/
{
LOBYTE(v10) = 32; /*0x101d007d*/
v7 = nullptr; /*0x101d0082*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d0084*/
}
if ( a2 == (char *)65546 ) /*0x101d005c*/
{
LOBYTE(v10) = 10; /*0x101d0071*/
v7 = a3; /*0x101d0076*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d0078*/
}
if ( a2 == (char *)65547 ) /*0x101d005f*/
{
LOBYTE(v10) = 11; /*0x101d0065*/
v7 = a3; /*0x101d006a*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d0221*/
}
}
}
return -1; /*0x101d01df*/
}
return 0; /*0x101d003c*/
}
if ( (unsigned int)a2 <= 0x10100700 ) /*0x101d0132*/
{
if ( a2 != (_BYTE *)&loc_101006FF + 1 ) /*0x101d0134*/
{
if ( (unsigned int)a2 <= 0x10100500 ) /*0x101d013c*/
{
if ( a2 != (_BYTE *)&loc_101004FC + 4 ) /*0x101d013e*/
{
if ( a2 == (char *)&loc_10100300 ) /*0x101d0146*/
{
*(_WORD *)a3 = 0; /*0x101d015b*/
*((_WORD *)a3 + 1) = 0; /*0x101d015e*/
*((_WORD *)a3 + 2) = 0; /*0x101d0162*/
*((_WORD *)a3 + 3) = 0; /*0x101d0166*/
*((_WORD *)a3 + 4) = 0; /*0x101d016a*/
*((_WORD *)a3 + 5) = 0; /*0x101d016e*/
}
else if ( a2 != (_BYTE *)&loc_101003FF + 1 ) /*0x101d014e*/
{
return -1; /*0x101d015a*/
}
}
return 0; /*0x101d014e*/
}
if ( a2 != (char *)&loc_10100600 ) /*0x101d0182*/
return -1; /*0x101d0182*/
}
*(_WORD *)a3 = 0; /*0x101d0187*/
*((_WORD *)a3 + 1) = 0; /*0x101d018a*/
return 0; /*0x101d0194*/
}
if ( a2 <= (char *)&loc_1011000D ) /*0x101d019b*/
{
if ( a2 == (char *)&loc_1011000D ) /*0x101d019d*/
{
v11 = v6; /*0x101d01be*/
LOBYTE(v10) = 13; /*0x101d01c2*/
v7 = (unsigned __int8 *)&v11; /*0x101d01c7*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d01cb*/
}
if ( a2 != (char *)sub_10100800 ) /*0x101d01a5*/
{
if ( a2 == (char *)&loc_1010FFFC + 5 ) /*0x101d01ad*/
{
v8 = v6; /*0x101d01af*/
LOBYTE(v10) = 1; /*0x101d01b3*/
v7 = (unsigned __int8 *)&v8; /*0x101d01b8*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d01bc*/
}
return -1; /*0x101d01ad*/
}
return 0; /*0x101d017b*/
}
if ( a2 != (char *)&loc_10110015 + 6 ) /*0x101d01d3*/
return -1; /*0x101d01d3*/
if ( v6 >= -1 && v6 != 0 && v6 <= 255 ) /*0x101d01ef*/
{
if ( v6 == -1 ) /*0x101d01f4*/
LOBYTE(v6) = 0; /*0x101d01f6*/
}
else
{
result = -2; /*0x101d01fa*/
v4 = 0; /*0x101d01ff*/
}
v8 = v6; /*0x101d0203*/
LOBYTE(v10) = 27; /*0x101d0207*/
v7 = (unsigned __int8 *)&v8; /*0x101d020c*/
if ( v4 != 0 ) /*0x101d0210*/
return sub_101B1F80(a1: dword_10A50240, a2: v5, a3: v10, a4: v7); /*0x101d0210*/
}
return result; /*0x101d00a5*/
}
