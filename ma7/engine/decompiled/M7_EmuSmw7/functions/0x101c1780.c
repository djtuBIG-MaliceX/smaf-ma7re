// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1780
// address: 0x101c1780
// end: 0x101c18ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1780(int a1, int a2, int a3, int a4, unsigned int a5)
{
int v5; // ecx
int v6; // eax
_DWORD *v7; // esi
unsigned int v8; // ecx
int v9; // edi
unsigned int v10; // ebx
int result; // eax
int v12; // edx
unsigned int v13; // ecx

if ( a1 == 0 ) /*0x101c1787*/
return -2; /*0x101c1787*/
if ( a4 == 0 ) /*0x101c1793*/
return -2; /*0x101c1793*/
if ( a5 == 0 ) /*0x101c179f*/
return -2; /*0x101c179f*/
v5 = *(unsigned __int8 *)(a1 + 1); /*0x101c17a7*/
v6 = (unsigned __int8)*(_DWORD *)a1; /*0x101c17ab*/
if ( *(_BYTE *)(a1 + 1) != 0 && v5 != 1 ) /*0x101c17b7*/
return -2; /*0x101c18e6*/
v7 = (_DWORD *)(dword_10A4C4E0 + 552 * (unsigned __int8)byte_105CA0E8[4 * v5 + v6]); /*0x101c17d7*/
v8 = v7[1]; /*0x101c17dc*/
v9 = *v7; /*0x101c17e0*/
switch ( a3 ) /*0x101c17e8*/
{
case 0: /*0x101c17e8*/
v10 = a5; /*0x101c17f1*/
if ( v8 < a5 ) /*0x101c17f3*/
goto LABEL_8; /*0x101c17f3*/
result = sub_101F48D0(a1: v6, a2, a3: *v7); /*0x101c1806*/
if ( result >= 0 ) /*0x101c1810*/
{
result = sub_101CCB50(a1: v9, a2: a4, a3: a5); /*0x101c1819*/
goto LABEL_12; /*0x101c1819*/
}
break; /*0x101c1819*/
case 1: /*0x101c17e8*/
v10 = 7 * (a5 >> 3); /*0x101c1845*/
if ( (a5 & 7) != 0 ) /*0x101c184b*/
v10 = v10 + (a5 & 7) - 1; /*0x101c184d*/
if ( v8 < v10 ) /*0x101c1853*/
goto LABEL_8; /*0x101c1853*/
result = sub_101F48D0(a1: v6, a2, a3: *v7); /*0x101c185c*/
if ( result >= 0 ) /*0x101c1866*/
{
result = sub_101CD020(a1: v9, a2: a4, a3: a5); /*0x101c186f*/
goto LABEL_12; /*0x101c1874*/
}
break; /*0x101c1874*/
case 2: /*0x101c17e8*/
v10 = 2 * a5; /*0x101c1876*/
if ( v8 < 2 * a5 ) /*0x101c187c*/
goto LABEL_8; /*0x101c187c*/
result = sub_101F48D0(a1: v6, a2, a3: *v7); /*0x101c1889*/
if ( result >= 0 ) /*0x101c1893*/
{
result = sub_101CCCC0(a1: v9, a2: a4, a3: a5); /*0x101c18a0*/
goto LABEL_12; /*0x101c18a5*/
}
break; /*0x101c18a5*/
case 4: /*0x101c17e8*/
v10 = 2 * a5; /*0x101c18aa*/
if ( v8 < 2 * a5 ) /*0x101c18b0*/
{
LABEL_8:
result = -3; /*0x101c17f5*/
}
else
{
result = sub_101F48D0(a1: v6, a2, a3: *v7); /*0x101c18bd*/
if ( result >= 0 ) /*0x101c18c7*/
{
result = sub_101CCE70(a1: v9, a2: a4, a3: a5); /*0x101c18d4*/
LABEL_12:
if ( result >= 0 ) /*0x101c1823*/
{
v12 = v7[1]; /*0x101c1827*/
v13 = (v10 + 1) & 0xFFFFFFFE; /*0x101c182d*/
*v7 += v13; /*0x101c1832*/
v7[1] = v12 - v13; /*0x101c1837*/
}
}
}
break; /*0x101c183d*/
default:
result = -1; /*0x101c18e1*/
break; /*0x101c18e5*/
}
return result; /*0x101c17fd*/
}
