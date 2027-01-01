// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1620
// address: 0x101f1620
// end: 0x101f1833
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F1620@<eax>(_DWORD *a1@<ecx>, _DWORD *a2@<ebx>)
{
int result; // eax
int v3; // ebp
unsigned __int8 *v4; // esi
int v5; // edx
int v6; // eax
unsigned int v7; // esi
unsigned int v8; // esi
_DWORD *v9; // edx
_DWORD *v10; // edx
int v11; // eax
_DWORD *v12; // edx
int v13; // edx
int v14; // eax

result = a1[4] * a1[3]; /*0x101f1623*/
if ( a2 != nullptr ) /*0x101f162e*/
{
*a2 = 27; /*0x101f1630*/
a2[1] = result; /*0x101f1636*/
a2[2] = 0; /*0x101f1639*/
a2[3] = 0; /*0x101f163c*/
a2[4] = 0; /*0x101f163f*/
}
v3 = -1; /*0x101f1642*/
while ( 2 ) /*0x101f1650*/
{
v4 = (unsigned __int8 *)a1[14]; /*0x101f1650*/
if ( (unsigned int)v4 < a1[15] ) /*0x101f1656*/
{
v5 = *v4; /*0x101f165c*/
v6 = v4[1]; /*0x101f165f*/
a1[3] = 0; /*0x101f1663*/
switch ( v5 ) /*0x101f1675*/
{
case 247: /*0x101f1675*/
if ( v6 >= 2 && v6 <= 127 ) /*0x101f17ce*/
a1[10] = v6 - 1; /*0x101f17d1*/
goto LABEL_37; /*0x101f17d4*/
case 248: /*0x101f1675*/
if ( v6 > 100 ) /*0x101f16d6*/
goto LABEL_37; /*0x101f16d6*/
a1[9] = v6; /*0x101f16dc*/
*a2 = 4; /*0x101f16df*/
result = a1[9]; /*0x101f16e5*/
a2[3] = result; /*0x101f16e8*/
a2[4] = 0; /*0x101f16eb*/
a1[14] += 2; /*0x101f16f2*/
return result; /*0x101f16f2*/
case 249: /*0x101f1675*/
v12 = &a1[3 * v6]; /*0x101f17a4*/
if ( v12[16] == 1 ) /*0x101f17a7*/
{
v12[16] = 3; /*0x101f17a9*/
v13 = v12[17]; /*0x101f17b0*/
a1[3 * v6 + 18] = v4; /*0x101f17b7*/
a1[14] = v13; /*0x101f17ba*/
a1[11] = 1; /*0x101f17bd*/
}
goto LABEL_37; /*0x101f17c4*/
case 250: /*0x101f1675*/
v10 = &a1[3 * v6 + 16]; /*0x101f173c*/
if ( *v10 == 2 ) /*0x101f1740*/
{
*v10 = 1; /*0x101f1767*/
if ( v3 == v6 ) /*0x101f176d*/
v3 = -1; /*0x101f1773*/
}
else if ( a1[3 * v6 + 16] == 3 ) /*0x101f1743*/
{
a1[11] = 0; /*0x101f1749*/
*v10 = 1; /*0x101f1750*/
a1[14] = a1[3 * v6 + 18]; /*0x101f175d*/
}
goto LABEL_37; /*0x101f1760*/
case 251: /*0x101f1675*/
v9 = &a1[3 * v6]; /*0x101f1704*/
if ( v9[16] != 3 && a1[11] == 0 ) /*0x101f1712*/
{
v9[17] = v4; /*0x101f171b*/
v9[16] = 2; /*0x101f171e*/
if ( v3 == -1 ) /*0x101f1725*/
v3 = v6; /*0x101f172b*/
}
goto LABEL_37; /*0x101f172d*/
case 252: /*0x101f1675*/
if ( v6 != 0 && v6 <= 127 ) /*0x101f16b3*/
{
v8 = v6 * a1[1]; /*0x101f16bc*/
a1[2] = v6; /*0x101f16bf*/
a1[4] = 0xEA60 / v8; /*0x101f16cb*/
}
goto LABEL_37; /*0x101f16ce*/
case 253: /*0x101f1675*/
if ( v6 >= 5 && v6 <= 127 ) /*0x101f1688*/
{
v7 = v6 * a1[2]; /*0x101f1691*/
a1[1] = v6; /*0x101f1694*/
a1[4] = 0xEA60 / v7; /*0x101f16a0*/
}
goto LABEL_37; /*0x101f16a3*/
case 254: /*0x101f1675*/
a1[8] = v6; /*0x101f17d6*/
goto LABEL_37; /*0x101f17d9*/
case 255: /*0x101f1675*/
if ( v3 == -1 ) /*0x101f177e*/
{
a1[3] = v6; /*0x101f1784*/
v11 = a1[10]; /*0x101f1787*/
if ( v11 != 0 ) /*0x101f178c*/
{
a1[10] = v11 - 1; /*0x101f1792*/
a1[14] = v4 - 2; /*0x101f1795*/
}
}
goto LABEL_37; /*0x101f1798*/
default:
if ( v5 <= 127 && v3 == -1 ) /*0x101f17e7*/
{
*a2 = 0; /*0x101f17e9*/
a2[3] = v5; /*0x101f17ef*/
a2[4] = 127; /*0x101f17f2*/
a1[3] = v6; /*0x101f17f9*/
v14 = a1[10]; /*0x101f17fc*/
if ( v14 != 0 ) /*0x101f1801*/
{
a1[10] = v14 - 1; /*0x101f1804*/
a1[14] -= 2; /*0x101f1807*/
}
}
LABEL_37:
result = a1[3]; /*0x101f180b*/
a1[14] += 2; /*0x101f1816*/
if ( result == 0 ) /*0x101f1819*/
continue; /*0x101f1819*/
return result; /*0x101f1819*/
}
}
break;
}
a1[3] = 0; /*0x101f1826*/
*a1 = 1; /*0x101f182b*/
return result; /*0x101f16f6*/
}
