// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027C10
// address: 0x10027c10
// end: 0x10027e61
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027C10(char a1, int (*a2)(), unsigned __int8 *a3)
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

result = sub_10005D80(); /*0x10027c25*/
if ( result == -101 ) /*0x10027c30*/
{
v4 = 1; /*0x10027c39*/
v5 = a1 & 0xF; /*0x10027c3e*/
result = -1; /*0x10027c41*/
v6 = 0; /*0x10027c44*/
v9 = 0; /*0x10027c48*/
v8 = 0; /*0x10027c4c*/
v11 = 0; /*0x10027c50*/
if ( v5 > 1 ) /*0x10027c54*/
return -1; /*0x10027c54*/
if ( a3 != nullptr ) /*0x10027c5c*/
v6 = (int)a3; /*0x10027c5e*/
if ( (unsigned int)a2 <= (unsigned int)sub_10100200 ) /*0x10027c66*/
{
if ( a2 != sub_10100200 ) /*0x10027c6c*/
{
if ( (unsigned int)a2 > 0x10010000 ) /*0x10027c78*/
{
if ( (char *)a2 > (char *)&loc_10100004 ) /*0x10027cff*/
{
if ( (char *)a2 == (char *)((char *)&loc_10100004 + 1) ) /*0x10027d4a*/
{
LOBYTE(v10) = 5; /*0x10027d50*/
v7 = nullptr; /*0x10027d55*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027d57*/
}
}
else
{
if ( (char *)a2 == (char *)&loc_10100004 ) /*0x10027d01*/
{
LOBYTE(v10) = 4; /*0x10027d38*/
v7 = nullptr; /*0x10027d3d*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027d3f*/
}
if ( a2 == (int (*)())((char *)&loc_10010001 + 1) ) /*0x10027d09*/
{
v9 = v6; /*0x10027d26*/
LOBYTE(v10) = 2; /*0x10027d2a*/
v7 = (unsigned __int8 *)&v9; /*0x10027d2f*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027d33*/
}
if ( a2 == (int (*)())&locret_1001001F ) /*0x10027d0e*/
{
v8 = v6; /*0x10027d14*/
LOBYTE(v10) = 31; /*0x10027d18*/
v7 = (unsigned __int8 *)&v8; /*0x10027d1d*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027d21*/
}
}
}
else
{
if ( a2 == (int (*)())((char *)&loc_1000FFFB + 5) ) /*0x10027c7a*/
{
v8 = v6; /*0x10027ce8*/
LOBYTE(v10) = 0; /*0x10027cec*/
v7 = (unsigned __int8 *)&v8; /*0x10027cf0*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027cf4*/
}
if ( (unsigned int)a2 > 0x10020 ) /*0x10027c82*/
{
if ( a2 == (int (*)())1048582 ) /*0x10027cbf*/
{
LOBYTE(v10) = 6; /*0x10027cdc*/
v7 = nullptr; /*0x10027ce1*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027ce3*/
}
if ( a2 == (int (*)())1048832 ) /*0x10027cc7*/
return dword_107CF90C[v5]; /*0x10027cdb*/
}
else
{
if ( a2 == (int (*)())65568 ) /*0x10027c84*/
{
LOBYTE(v10) = 32; /*0x10027cad*/
v7 = nullptr; /*0x10027cb2*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027cb4*/
}
if ( a2 == (int (*)())65546 ) /*0x10027c8c*/
{
LOBYTE(v10) = 10; /*0x10027ca1*/
v7 = a3; /*0x10027ca6*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027ca8*/
}
if ( a2 == (int (*)())65547 ) /*0x10027c8f*/
{
LOBYTE(v10) = 11; /*0x10027c95*/
v7 = a3; /*0x10027c9a*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027e51*/
}
}
}
return -1; /*0x10027e0f*/
}
return 0; /*0x10027c6c*/
}
if ( (char *)a2 <= (char *)((char *)&loc_101006FF + 1) ) /*0x10027d62*/
{
if ( (char *)a2 != (char *)((char *)&loc_101006FF + 1) ) /*0x10027d64*/
{
if ( (char *)a2 <= (char *)((char *)&loc_101004FC + 4) ) /*0x10027d6c*/
{
if ( (char *)a2 != (char *)((char *)&loc_101004FC + 4) ) /*0x10027d6e*/
{
if ( (char *)a2 == (char *)&loc_10100300 ) /*0x10027d76*/
{
*(_WORD *)a3 = 0; /*0x10027d8b*/
*((_WORD *)a3 + 1) = 0; /*0x10027d8e*/
*((_WORD *)a3 + 2) = 0; /*0x10027d92*/
*((_WORD *)a3 + 3) = 0; /*0x10027d96*/
*((_WORD *)a3 + 4) = 0; /*0x10027d9a*/
*((_WORD *)a3 + 5) = 0; /*0x10027d9e*/
}
else if ( (char *)a2 != (char *)((char *)&loc_101003FF + 1) ) /*0x10027d7e*/
{
return -1; /*0x10027d8a*/
}
}
return 0; /*0x10027d7e*/
}
if ( (char *)a2 != (char *)&loc_10100600 ) /*0x10027db2*/
return -1; /*0x10027db2*/
}
*(_WORD *)a3 = 0; /*0x10027db7*/
*((_WORD *)a3 + 1) = 0; /*0x10027dba*/
return 0; /*0x10027dc4*/
}
if ( (char *)a2 <= (char *)&loc_1011000D ) /*0x10027dcb*/
{
if ( (char *)a2 == (char *)&loc_1011000D ) /*0x10027dcd*/
{
v11 = v6; /*0x10027dee*/
LOBYTE(v10) = 13; /*0x10027df2*/
v7 = (unsigned __int8 *)&v11; /*0x10027df7*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027dfb*/
}
if ( (char *)a2 != (char *)sub_10100800 ) /*0x10027dd5*/
{
if ( (char *)a2 == (char *)((char *)&loc_1010FFFC + 5) ) /*0x10027ddd*/
{
v8 = v6; /*0x10027ddf*/
LOBYTE(v10) = 1; /*0x10027de3*/
v7 = (unsigned __int8 *)&v8; /*0x10027de8*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027dec*/
}
return -1; /*0x10027ddd*/
}
return 0; /*0x10027dab*/
}
if ( (char *)a2 != (char *)((char *)&loc_10110015 + 6) ) /*0x10027e03*/
return -1; /*0x10027e03*/
if ( v6 >= -1 && v6 != 0 && v6 <= 255 ) /*0x10027e1f*/
{
if ( v6 == -1 ) /*0x10027e24*/
LOBYTE(v6) = 0; /*0x10027e26*/
}
else
{
result = -2; /*0x10027e2a*/
v4 = 0; /*0x10027e2f*/
}
v8 = v6; /*0x10027e33*/
LOBYTE(v10) = 27; /*0x10027e37*/
v7 = (unsigned __int8 *)&v8; /*0x10027e3c*/
if ( v4 != 0 ) /*0x10027e40*/
return sub_1000A350(a1: dword_107CF900, a2: v5, a3: v10, a4: v7); /*0x10027e40*/
}
return result; /*0x10027cd5*/
}
