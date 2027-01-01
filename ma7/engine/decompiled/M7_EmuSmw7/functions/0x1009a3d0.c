// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A3D0
// address: 0x1009a3d0
// end: 0x1009a621
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A3D0(char a1, int (*a2)(), unsigned __int8 *a3)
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

result = sub_10005D80(); /*0x1009a3e5*/
if ( result == -101 ) /*0x1009a3f0*/
{
v4 = 1; /*0x1009a3f9*/
v5 = a1 & 0xF; /*0x1009a3fe*/
result = -1; /*0x1009a401*/
v6 = 0; /*0x1009a404*/
v9 = 0; /*0x1009a408*/
v8 = 0; /*0x1009a40c*/
v11 = 0; /*0x1009a410*/
if ( v5 > 1 ) /*0x1009a414*/
return -1; /*0x1009a414*/
if ( a3 != nullptr ) /*0x1009a41c*/
v6 = (int)a3; /*0x1009a41e*/
if ( (unsigned int)a2 <= (unsigned int)sub_10100200 ) /*0x1009a426*/
{
if ( a2 != sub_10100200 ) /*0x1009a42c*/
{
if ( (unsigned int)a2 > 0x10010000 ) /*0x1009a438*/
{
if ( (char *)a2 > (char *)&loc_10100004 ) /*0x1009a4bf*/
{
if ( (char *)a2 == (char *)((char *)&loc_10100004 + 1) ) /*0x1009a50a*/
{
LOBYTE(v10) = 5; /*0x1009a510*/
v7 = nullptr; /*0x1009a515*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a517*/
}
}
else
{
if ( (char *)a2 == (char *)&loc_10100004 ) /*0x1009a4c1*/
{
LOBYTE(v10) = 4; /*0x1009a4f8*/
v7 = nullptr; /*0x1009a4fd*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a4ff*/
}
if ( a2 == (int (*)())((char *)&loc_10010001 + 1) ) /*0x1009a4c9*/
{
v9 = v6; /*0x1009a4e6*/
LOBYTE(v10) = 2; /*0x1009a4ea*/
v7 = (unsigned __int8 *)&v9; /*0x1009a4ef*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a4f3*/
}
if ( a2 == (int (*)())&locret_1001001F ) /*0x1009a4ce*/
{
v8 = v6; /*0x1009a4d4*/
LOBYTE(v10) = 31; /*0x1009a4d8*/
v7 = (unsigned __int8 *)&v8; /*0x1009a4dd*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a4e1*/
}
}
}
else
{
if ( a2 == (int (*)())((char *)&loc_1000FFFB + 5) ) /*0x1009a43a*/
{
v8 = v6; /*0x1009a4a8*/
LOBYTE(v10) = 0; /*0x1009a4ac*/
v7 = (unsigned __int8 *)&v8; /*0x1009a4b0*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a4b4*/
}
if ( (unsigned int)a2 > 0x10020 ) /*0x1009a442*/
{
if ( a2 == (int (*)())1048582 ) /*0x1009a47f*/
{
LOBYTE(v10) = 6; /*0x1009a49c*/
v7 = nullptr; /*0x1009a4a1*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a4a3*/
}
if ( a2 == (int (*)())1048832 ) /*0x1009a487*/
return dword_10975984[v5]; /*0x1009a49b*/
}
else
{
if ( a2 == (int (*)())65568 ) /*0x1009a444*/
{
LOBYTE(v10) = 32; /*0x1009a46d*/
v7 = nullptr; /*0x1009a472*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a474*/
}
if ( a2 == (int (*)())65546 ) /*0x1009a44c*/
{
LOBYTE(v10) = 10; /*0x1009a461*/
v7 = a3; /*0x1009a466*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a468*/
}
if ( a2 == (int (*)())65547 ) /*0x1009a44f*/
{
LOBYTE(v10) = 11; /*0x1009a455*/
v7 = a3; /*0x1009a45a*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a611*/
}
}
}
return -1; /*0x1009a5cf*/
}
return 0; /*0x1009a42c*/
}
if ( (char *)a2 <= (char *)((char *)&loc_101006FF + 1) ) /*0x1009a522*/
{
if ( (char *)a2 != (char *)((char *)&loc_101006FF + 1) ) /*0x1009a524*/
{
if ( (char *)a2 <= (char *)((char *)&loc_101004FC + 4) ) /*0x1009a52c*/
{
if ( (char *)a2 != (char *)((char *)&loc_101004FC + 4) ) /*0x1009a52e*/
{
if ( (char *)a2 == (char *)&loc_10100300 ) /*0x1009a536*/
{
*(_WORD *)a3 = 0; /*0x1009a54b*/
*((_WORD *)a3 + 1) = 0; /*0x1009a54e*/
*((_WORD *)a3 + 2) = 0; /*0x1009a552*/
*((_WORD *)a3 + 3) = 0; /*0x1009a556*/
*((_WORD *)a3 + 4) = 0; /*0x1009a55a*/
*((_WORD *)a3 + 5) = 0; /*0x1009a55e*/
}
else if ( (char *)a2 != (char *)((char *)&loc_101003FF + 1) ) /*0x1009a53e*/
{
return -1; /*0x1009a54a*/
}
}
return 0; /*0x1009a53e*/
}
if ( (char *)a2 != (char *)&loc_10100600 ) /*0x1009a572*/
return -1; /*0x1009a572*/
}
*(_WORD *)a3 = 0; /*0x1009a577*/
*((_WORD *)a3 + 1) = 0; /*0x1009a57a*/
return 0; /*0x1009a584*/
}
if ( (char *)a2 <= (char *)&loc_1011000D ) /*0x1009a58b*/
{
if ( (char *)a2 == (char *)&loc_1011000D ) /*0x1009a58d*/
{
v11 = v6; /*0x1009a5ae*/
LOBYTE(v10) = 13; /*0x1009a5b2*/
v7 = (unsigned __int8 *)&v11; /*0x1009a5b7*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a5bb*/
}
if ( (char *)a2 != (char *)sub_10100800 ) /*0x1009a595*/
{
if ( (char *)a2 == (char *)((char *)&loc_1010FFFC + 5) ) /*0x1009a59d*/
{
v8 = v6; /*0x1009a59f*/
LOBYTE(v10) = 1; /*0x1009a5a3*/
v7 = (unsigned __int8 *)&v8; /*0x1009a5a8*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a5ac*/
}
return -1; /*0x1009a59d*/
}
return 0; /*0x1009a56b*/
}
if ( (char *)a2 != (char *)((char *)&loc_10110015 + 6) ) /*0x1009a5c3*/
return -1; /*0x1009a5c3*/
if ( v6 >= -1 && v6 != 0 && v6 <= 255 ) /*0x1009a5df*/
{
if ( v6 == -1 ) /*0x1009a5e4*/
LOBYTE(v6) = 0; /*0x1009a5e6*/
}
else
{
result = -2; /*0x1009a5ea*/
v4 = 0; /*0x1009a5ef*/
}
v8 = v6; /*0x1009a5f3*/
LOBYTE(v10) = 27; /*0x1009a5f7*/
v7 = (unsigned __int8 *)&v8; /*0x1009a5fc*/
if ( v4 != 0 ) /*0x1009a600*/
return sub_1007C8C0(a1: dword_10975978, a2: v5, a3: v10, a4: v7); /*0x1009a600*/
}
return result; /*0x1009a495*/
}
