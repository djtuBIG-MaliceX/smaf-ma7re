// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B720
// address: 0x1011b720
// end: 0x1011b871
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B720@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4)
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

v4 = 30 * a1; /*0x1011b722*/
v6 = 26064 * a2; /*0x1011b72b*/
v7 = (unsigned __int8)byte_109B5DE4[26064 * a2 + v4]; /*0x1011b731*/
v8 = (unsigned __int8)byte_109B5DE5[26064 * a2 + v4]; /*0x1011b739*/
v9 = dword_109CF520[a2]; /*0x1011b743*/
v10 = v7 << 7; /*0x1011b74c*/
v20 = 0; /*0x1011b755*/
if ( v7 >= 0x80 ) /*0x1011b75d*/
{
v11 = *(unsigned __int16 *)(v9 + 2 * (a3 + v10) - 18992); /*0x1011b7a5*/
}
else
{
v11 = *(unsigned __int16 *)(v9 + 2 * (v8 + v10) + 1488); /*0x1011b761*/
if ( (v11 & 0xC000) == 0xC000 ) /*0x1011b775*/
{
v11 = *(unsigned __int16 *)(dword_109CF520[a2] + 2 * (a3 + ((v11 & 0xFFFF3FFF) << 7)) + 5584); /*0x1011b789*/
if ( (v11 & 0x8000) == 0 ) /*0x1011b793*/
return -1; /*0x1011b867*/
v20 = 1; /*0x1011b799*/
}
}
if ( (v11 & 0x8000) == 0 ) /*0x1011b7af*/
{
if ( byte_109B61A5[v6] == 2 ) /*0x1011b7dd*/
return -1; /*0x1011b7e8*/
if ( v7 >= 0x80 ) /*0x1011b7ef*/
{
v19 = (unsigned __int8)byte_109B61A6[v6]; /*0x1011b82d*/
v15 = word_104CCC70[a3]; /*0x1011b834*/
v14 = (unsigned __int16)word_104CC9F0[128 * v19 + a3]; /*0x1011b841*/
v16 = byte_104CCBF0[a3]; /*0x1011b849*/
}
else
{
v14 = (unsigned __int16)word_104CBD70[v8]; /*0x1011b7f1*/
v15 = word_104CC3F0[v8]; /*0x1011b7fe*/
v16 = byte_104CC370[v8]; /*0x1011b806*/
if ( v14 < 0x800 ) /*0x1011b80c*/
{
v18 = a3 + (v14 << 7); /*0x1011b813*/
v15 = word_104CC4F0[v18]; /*0x1011b815*/
v14 = (unsigned __int16)word_104CBE70[v18]; /*0x1011b81c*/
v20 = 1; /*0x1011b823*/
}
}
}
else
{
v12 = dword_109CF520[a2]; /*0x1011b7b1*/
v13 = v11 & 0xFFFF7FFF; /*0x1011b7b8*/
v14 = *(_DWORD *)(v12 + 8 * v13 + 17872); /*0x1011b7be*/
v15 = *(_WORD *)(v12 + 8 * v13 + 17876); /*0x1011b7c5*/
v16 = *(_BYTE *)(v12 + 8 * v13 + 17878); /*0x1011b7cd*/
}
*(_DWORD *)a4 = v14; /*0x1011b855*/
*(_WORD *)(a4 + 4) = v15; /*0x1011b857*/
*(_BYTE *)(a4 + 6) = v16; /*0x1011b85b*/
if ( v14 == 0 ) /*0x1011b85e*/
return -1; /*0x1011b85e*/
return v20; /*0x1011b7df*/
}
