// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10033744
// address: 0x10033744
// end: 0x100338b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10033744(_DWORD *a1, _DWORD *a2)
{
int result; // eax
unsigned int v3; // eax
unsigned int v4; // ebp
_DWORD *v5; // ebx
int v6; // edi
unsigned int v7; // edx
int v8; // ecx
int v9; // edi
int v10; // edx
int v11; // ecx
int v12; // edx
int v13; // eax
int v14; // edx
int v15; // eax

result = (int)a2; /*0x1003374c*/
if ( a2 != nullptr ) /*0x10033752*/
{
v3 = a1[39]; /*0x10033758*/
v4 = HIWORD(v3); /*0x10033760*/
v5 = &a1[BYTE2(v3) & 1]; /*0x1003376f*/
v6 = v5[10]; /*0x10033771*/
if ( (_WORD)v3 != 0 ) /*0x10033776*/
v6 += ((unsigned __int16)v3 * (__int64)(a1[((BYTE2(v3) - 1) & 1) + 10] - v6)) >> 16; /*0x100337a6*/
a2[1] = v6; /*0x1003377c*/
*a2 = v6; /*0x1003377f*/
v7 = a1[38] + a1[39]; /*0x100337b3*/
result = HIWORD(v7) - v4; /*0x100337be*/
if ( result != 0 ) /*0x100337c0*/
{
a1[39] = v7; /*0x100337c2*/
while ( 1 ) /*0x100337d5*/
{
v8 = a1[48]; /*0x100337d5*/
if ( v8 != 0 ) /*0x100337dd*/
{
v10 = a1[46]; /*0x100337e4*/
v9 = *((unsigned __int8 *)a1 + v10 + 204); /*0x100337ea*/
a1[46] = a1[49] & (v10 + 1); /*0x100337fb*/
a1[48] = v8 - 1; /*0x10033804*/
}
else
{
v9 = a1[15]; /*0x100337df*/
}
v5[10] = (v9 - 128) << 8; /*0x10033810*/
LOBYTE(v4) = v4 + 1; /*0x10033813*/
if ( --result == 0 ) /*0x10033819*/
break; /*0x10033819*/
v5 = &a1[v4 & 1]; /*0x100337d3*/
}
v7 = a1[39]; /*0x1003381b*/
}
a1[39] = v7 & 0x1FFFF; /*0x10033827*/
}
else
{
v11 = a1[48]; /*0x10033832*/
a1[39] = 0; /*0x10033838*/
if ( v11 != 0 ) /*0x10033844*/
{
v13 = a1[46]; /*0x1003384b*/
v12 = *((unsigned __int8 *)a1 + v13 + 204); /*0x10033851*/
result = a1[49] & (v13 + 1); /*0x1003385c*/
a1[46] = result; /*0x10033862*/
a1[48] = --v11; /*0x1003386b*/
}
else
{
v12 = a1[15]; /*0x10033846*/
}
a1[10] = (v12 - 128) << 8; /*0x10033877*/
if ( v11 != 0 ) /*0x1003387c*/
{
v15 = a1[46]; /*0x10033883*/
v14 = *((unsigned __int8 *)a1 + v15 + 204); /*0x10033889*/
result = a1[49] & (v15 + 1); /*0x10033894*/
a1[46] = result; /*0x1003389a*/
a1[48] = v11 - 1; /*0x100338a3*/
}
else
{
v14 = a1[15]; /*0x1003387e*/
}
a1[11] = (v14 - 128) << 8; /*0x100338af*/
}
return result; /*0x1003382d*/
}
