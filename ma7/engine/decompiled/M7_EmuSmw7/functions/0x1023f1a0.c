// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F1A0
// address: 0x1023f1a0
// end: 0x1023f3f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023F1A0(char a1, char *a2, unsigned __int8 *a3)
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

result = sub_10005D80(); /*0x1023f1b5*/
if ( result == -101 ) /*0x1023f1c0*/
{
v4 = 1; /*0x1023f1c9*/
v5 = a1 & 0xF; /*0x1023f1ce*/
result = -1; /*0x1023f1d1*/
v6 = 0; /*0x1023f1d4*/
v9 = 0; /*0x1023f1d8*/
v8 = 0; /*0x1023f1dc*/
v11 = 0; /*0x1023f1e0*/
if ( v5 > 1 ) /*0x1023f1e4*/
return -1; /*0x1023f1e4*/
if ( a3 != nullptr ) /*0x1023f1ec*/
v6 = (int)a3; /*0x1023f1ee*/
if ( a2 <= (char *)sub_10100200 ) /*0x1023f1f6*/
{
if ( a2 != (char *)sub_10100200 ) /*0x1023f1fc*/
{
if ( (unsigned int)a2 > 0x10010000 ) /*0x1023f208*/
{
if ( a2 > (char *)&loc_10100004 ) /*0x1023f28f*/
{
if ( a2 == (_BYTE *)&loc_10100004 + 1 ) /*0x1023f2da*/
{
LOBYTE(v10) = 5; /*0x1023f2e0*/
v7 = nullptr; /*0x1023f2e5*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f2e7*/
}
}
else
{
if ( a2 == (char *)&loc_10100004 ) /*0x1023f291*/
{
LOBYTE(v10) = 4; /*0x1023f2c8*/
v7 = nullptr; /*0x1023f2cd*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f2cf*/
}
if ( a2 == (_BYTE *)&loc_10010001 + 1 ) /*0x1023f299*/
{
v9 = v6; /*0x1023f2b6*/
LOBYTE(v10) = 2; /*0x1023f2ba*/
v7 = (unsigned __int8 *)&v9; /*0x1023f2bf*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f2c3*/
}
if ( a2 == (char *)&locret_1001001F ) /*0x1023f29e*/
{
v8 = v6; /*0x1023f2a4*/
LOBYTE(v10) = 31; /*0x1023f2a8*/
v7 = (unsigned __int8 *)&v8; /*0x1023f2ad*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f2b1*/
}
}
}
else
{
if ( a2 == (_BYTE *)&loc_1000FFFB + 5 ) /*0x1023f20a*/
{
v8 = v6; /*0x1023f278*/
LOBYTE(v10) = 0; /*0x1023f27c*/
v7 = (unsigned __int8 *)&v8; /*0x1023f280*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f284*/
}
if ( (unsigned int)a2 > 0x10020 ) /*0x1023f212*/
{
if ( a2 == (char *)1048582 ) /*0x1023f24f*/
{
LOBYTE(v10) = 6; /*0x1023f26c*/
v7 = nullptr; /*0x1023f271*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f273*/
}
if ( a2 == (char *)1048832 ) /*0x1023f257*/
return dword_10A909DC[v5]; /*0x1023f26b*/
}
else
{
if ( a2 == (char *)65568 ) /*0x1023f214*/
{
LOBYTE(v10) = 32; /*0x1023f23d*/
v7 = nullptr; /*0x1023f242*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f244*/
}
if ( a2 == (char *)65546 ) /*0x1023f21c*/
{
LOBYTE(v10) = 10; /*0x1023f231*/
v7 = a3; /*0x1023f236*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f238*/
}
if ( a2 == (char *)65547 ) /*0x1023f21f*/
{
LOBYTE(v10) = 11; /*0x1023f225*/
v7 = a3; /*0x1023f22a*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f3e1*/
}
}
}
return -1; /*0x1023f39f*/
}
return 0; /*0x1023f1fc*/
}
if ( (unsigned int)a2 <= 0x10100700 ) /*0x1023f2f2*/
{
if ( a2 != (_BYTE *)&loc_101006FF + 1 ) /*0x1023f2f4*/
{
if ( (unsigned int)a2 <= 0x10100500 ) /*0x1023f2fc*/
{
if ( a2 != (_BYTE *)&loc_101004FC + 4 ) /*0x1023f2fe*/
{
if ( a2 == (char *)&loc_10100300 ) /*0x1023f306*/
{
*(_WORD *)a3 = 0; /*0x1023f31b*/
*((_WORD *)a3 + 1) = 0; /*0x1023f31e*/
*((_WORD *)a3 + 2) = 0; /*0x1023f322*/
*((_WORD *)a3 + 3) = 0; /*0x1023f326*/
*((_WORD *)a3 + 4) = 0; /*0x1023f32a*/
*((_WORD *)a3 + 5) = 0; /*0x1023f32e*/
}
else if ( a2 != (_BYTE *)&loc_101003FF + 1 ) /*0x1023f30e*/
{
return -1; /*0x1023f31a*/
}
}
return 0; /*0x1023f30e*/
}
if ( a2 != (char *)&loc_10100600 ) /*0x1023f342*/
return -1; /*0x1023f342*/
}
*(_WORD *)a3 = 0; /*0x1023f347*/
*((_WORD *)a3 + 1) = 0; /*0x1023f34a*/
return 0; /*0x1023f354*/
}
if ( a2 <= (char *)&loc_1011000D ) /*0x1023f35b*/
{
if ( a2 == (char *)&loc_1011000D ) /*0x1023f35d*/
{
v11 = v6; /*0x1023f37e*/
LOBYTE(v10) = 13; /*0x1023f382*/
v7 = (unsigned __int8 *)&v11; /*0x1023f387*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f38b*/
}
if ( a2 != (char *)sub_10100800 ) /*0x1023f365*/
{
if ( a2 == (char *)&loc_1010FFFC + 5 ) /*0x1023f36d*/
{
v8 = v6; /*0x1023f36f*/
LOBYTE(v10) = 1; /*0x1023f373*/
v7 = (unsigned __int8 *)&v8; /*0x1023f378*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f37c*/
}
return -1; /*0x1023f36d*/
}
return 0; /*0x1023f33b*/
}
if ( a2 != (char *)&loc_10110015 + 6 ) /*0x1023f393*/
return -1; /*0x1023f393*/
if ( v6 >= -1 && v6 != 0 && v6 <= 255 ) /*0x1023f3af*/
{
if ( v6 == -1 ) /*0x1023f3b4*/
LOBYTE(v6) = 0; /*0x1023f3b6*/
}
else
{
result = -2; /*0x1023f3ba*/
v4 = 0; /*0x1023f3bf*/
}
v8 = v6; /*0x1023f3c3*/
LOBYTE(v10) = 27; /*0x1023f3c7*/
v7 = (unsigned __int8 *)&v8; /*0x1023f3cc*/
if ( v4 != 0 ) /*0x1023f3d0*/
return sub_10222A70(a1: dword_10A909D0, a2: v5, a3: v10, a4: v7); /*0x1023f3d0*/
}
return result; /*0x1023f265*/
}
