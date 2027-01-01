// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C630
// address: 0x1004c630
// end: 0x1004c781
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004C630@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4)
{
int v4; // eax
int v6; // edx
unsigned int v7; // esi
int v8; // ebp
int v9; // eax
unsigned int v10; // ecx
int v11; // ecx
int v12; // edi
unsigned int v13; // ecx
unsigned int v14; // eax
__int16 v15; // dx
char v16; // cl
int v18; // eax
int v19; // ecx
int v20; // [esp+Ch] [ebp-4h]

v4 = 30 * a1; /*0x1004c632*/
v6 = 26064 * a2; /*0x1004c63b*/
v7 = (unsigned __int8)byte_107D002C[26064 * a2 + v4]; /*0x1004c641*/
v8 = (unsigned __int8)byte_107D002D[26064 * a2 + v4]; /*0x1004c649*/
v9 = dword_107E9768[a2]; /*0x1004c653*/
v10 = v7 << 7; /*0x1004c65c*/
v20 = 0; /*0x1004c665*/
if ( v7 >= 0x80 ) /*0x1004c66d*/
{
v11 = *(unsigned __int16 *)(v9 + 2 * (a3 + v10) - 18992); /*0x1004c6b5*/
}
else
{
v11 = *(unsigned __int16 *)(v9 + 2 * (v8 + v10) + 1488); /*0x1004c671*/
if ( (v11 & 0xC000) == 0xC000 ) /*0x1004c685*/
{
v11 = *(unsigned __int16 *)(dword_107E9768[a2] + 2 * (a3 + ((v11 & 0xFFFF3FFF) << 7)) + 5584); /*0x1004c699*/
if ( (v11 & 0x8000) == 0 ) /*0x1004c6a3*/
return -1; /*0x1004c777*/
v20 = 1; /*0x1004c6a9*/
}
}
if ( (v11 & 0x8000) == 0 ) /*0x1004c6bf*/
{
if ( byte_107D03ED[v6] == 2 ) /*0x1004c6ed*/
return -1; /*0x1004c6f8*/
if ( v7 >= 0x80 ) /*0x1004c6ff*/
{
v19 = (unsigned __int8)byte_107D03EE[v6]; /*0x1004c73d*/
v15 = word_103334D8[a3]; /*0x1004c744*/
v14 = (unsigned __int16)word_10333258[128 * v19 + a3]; /*0x1004c751*/
v16 = byte_10333458[a3]; /*0x1004c759*/
}
else
{
v14 = (unsigned __int16)word_103325D8[v8]; /*0x1004c701*/
v15 = word_10332C58[v8]; /*0x1004c70e*/
v16 = byte_10332BD8[v8]; /*0x1004c716*/
if ( v14 < 0x800 ) /*0x1004c71c*/
{
v18 = a3 + (v14 << 7); /*0x1004c723*/
v15 = word_10332D58[v18]; /*0x1004c725*/
v14 = (unsigned __int16)word_103326D8[v18]; /*0x1004c72c*/
v20 = 1; /*0x1004c733*/
}
}
}
else
{
v12 = dword_107E9768[a2]; /*0x1004c6c1*/
v13 = v11 & 0xFFFF7FFF; /*0x1004c6c8*/
v14 = *(_DWORD *)(v12 + 8 * v13 + 17872); /*0x1004c6ce*/
v15 = *(_WORD *)(v12 + 8 * v13 + 17876); /*0x1004c6d5*/
v16 = *(_BYTE *)(v12 + 8 * v13 + 17878); /*0x1004c6dd*/
}
*(_DWORD *)a4 = v14; /*0x1004c765*/
*(_WORD *)(a4 + 4) = v15; /*0x1004c767*/
*(_BYTE *)(a4 + 6) = v16; /*0x1004c76b*/
if ( v14 == 0 ) /*0x1004c76e*/
return -1; /*0x1004c76e*/
return v20; /*0x1004c6ef*/
}
