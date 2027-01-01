// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C15C0
// address: 0x101c15c0
// end: 0x101c177b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C15C0(int *a1, int a2, int a3, int a4, unsigned int a5)
{
unsigned int v6; // edi
int v7; // eax
unsigned int v8; // ecx
int v9; // ebx
_DWORD *v10; // ebp
char *v11; // ebx
int v12; // esi
int result; // eax
int v14; // eax
int v15; // ecx
int v16; // [esp+8h] [ebp+4h]

if ( a1 == nullptr ) /*0x101c15c7*/
return -2; /*0x101c15c7*/
if ( a4 == 0 ) /*0x101c15d3*/
return -2; /*0x101c15d3*/
v6 = a5; /*0x101c15d9*/
if ( a5 == 0 ) /*0x101c15df*/
return -2; /*0x101c15df*/
switch ( a2 ) /*0x101c15ec*/
{
case 15: /*0x101c15ec*/
v16 = 0; /*0x101c1610*/
break;
case 23: /*0x101c15ec*/
v16 = 1; /*0x101c1606*/
break;
case 31: /*0x101c15ec*/
v16 = 2; /*0x101c15fc*/
break;
default:
return -2; /*0x101c1774*/
}
v7 = *a1; /*0x101c1618*/
v8 = *((unsigned __int8 *)a1 + 1); /*0x101c161a*/
if ( v8 > 1 ) /*0x101c1625*/
return -2; /*0x101c1625*/
v9 = (unsigned __int8)byte_105CA0E8[4 * v8 + (unsigned __int8)v7]; /*0x101c1645*/
v10 = (_DWORD *)(dword_10A4C4E0 + 552 * v9); /*0x101c1656*/
v11 = (char *)dword_10A4C4E4 + 140 * v9; /*0x101c165b*/
v12 = *v10; /*0x101c1663*/
if ( v10[1] < 0x800u ) /*0x101c1666*/
return -3; /*0x101c1668*/
result = sub_10200C30(a1: v16, a2: *v10); /*0x101c1678*/
if ( result >= 0 ) /*0x101c1682*/
{
if ( a3 != 0 ) /*0x101c168a*/
{
v6 = 7 * (a5 >> 3); /*0x101c16d3*/
if ( (a5 & 7) != 0 ) /*0x101c16d9*/
v6 = v6 + (a5 & 7) - 1; /*0x101c16db*/
if ( v6 < 0x800 ) /*0x101c16e5*/
{
result = sub_101CD020(a1: v12, a2: a4, a3: a5); /*0x101c16ee*/
if ( result < 0 ) /*0x101c16f8*/
return result; /*0x101c16f8*/
goto LABEL_18; /*0x101c16f8*/
}
result = sub_101CD020(a1: v12, a2: a4, a3: 2341); /*0x101c171d*/
}
else
{
if ( a5 < 0x800 ) /*0x101c1696*/
{
result = sub_101CCB50(a1: v12, a2: a4, a3: a5); /*0x101c169b*/
if ( result < 0 ) /*0x101c16a5*/
return result; /*0x101c16a5*/
LABEL_18:
result = sub_101CD1C0(a1: v12 + v6, a2: 2048 - v6, a3: 0); /*0x101c16a7*/
goto LABEL_26; /*0x101c16ba*/
}
result = sub_101CCB50(a1: v12, a2: a4, a3: 2048); /*0x101c16c3*/
}
LABEL_26:
if ( result >= 0 ) /*0x101c1727*/
{
v14 = sub_101F4850(a1: -1, a2: v16, a3: v12, a4: *((_DWORD *)v11 + 24)); /*0x101c1739*/
result = sub_101CC8D0(a1: *((_DWORD *)v11 + 24), a2: v14); /*0x101c1743*/
if ( result >= 0 ) /*0x101c174d*/
{
v10[v16 + 4] = v12; /*0x101c1753*/
v15 = v10[1]; /*0x101c175a*/
*v10 += 2048; /*0x101c176a*/
v10[1] = v15 - 2048; /*0x101c176d*/
}
}
}
return result; /*0x101c1670*/
}
