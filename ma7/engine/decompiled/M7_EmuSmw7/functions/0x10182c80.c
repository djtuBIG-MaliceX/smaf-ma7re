// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182C80
// address: 0x10182c80
// end: 0x10182dd1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182C80@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4)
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

v4 = 30 * a1; /*0x10182c82*/
v6 = 26064 * a2; /*0x10182c8b*/
v7 = (unsigned __int8)byte_109F604C[26064 * a2 + v4]; /*0x10182c91*/
v8 = (unsigned __int8)byte_109F604D[26064 * a2 + v4]; /*0x10182c99*/
v9 = dword_10A0F788[a2]; /*0x10182ca3*/
v10 = v7 << 7; /*0x10182cac*/
v20 = 0; /*0x10182cb5*/
if ( v7 >= 0x80 ) /*0x10182cbd*/
{
v11 = *(unsigned __int16 *)(v9 + 2 * (a3 + v10) - 18992); /*0x10182d05*/
}
else
{
v11 = *(unsigned __int16 *)(v9 + 2 * (v8 + v10) + 1488); /*0x10182cc1*/
if ( (v11 & 0xC000) == 0xC000 ) /*0x10182cd5*/
{
v11 = *(unsigned __int16 *)(dword_10A0F788[a2] + 2 * (a3 + ((v11 & 0xFFFF3FFF) << 7)) + 5584); /*0x10182ce9*/
if ( (v11 & 0x8000) == 0 ) /*0x10182cf3*/
return -1; /*0x10182dc7*/
v20 = 1; /*0x10182cf9*/
}
}
if ( (v11 & 0x8000) == 0 ) /*0x10182d0f*/
{
if ( byte_109F640D[v6] == 2 ) /*0x10182d3d*/
return -1; /*0x10182d48*/
if ( v7 >= 0x80 ) /*0x10182d4f*/
{
v19 = (unsigned __int8)byte_109F640E[v6]; /*0x10182d8d*/
v15 = word_10599838[a3]; /*0x10182d94*/
v14 = (unsigned __int16)word_105995B8[128 * v19 + a3]; /*0x10182da1*/
v16 = byte_105997B8[a3]; /*0x10182da9*/
}
else
{
v14 = (unsigned __int16)word_10598938[v8]; /*0x10182d51*/
v15 = word_10598FB8[v8]; /*0x10182d5e*/
v16 = byte_10598F38[v8]; /*0x10182d66*/
if ( v14 < 0x800 ) /*0x10182d6c*/
{
v18 = a3 + (v14 << 7); /*0x10182d73*/
v15 = word_105990B8[v18]; /*0x10182d75*/
v14 = (unsigned __int16)word_10598A38[v18]; /*0x10182d7c*/
v20 = 1; /*0x10182d83*/
}
}
}
else
{
v12 = dword_10A0F788[a2]; /*0x10182d11*/
v13 = v11 & 0xFFFF7FFF; /*0x10182d18*/
v14 = *(_DWORD *)(v12 + 8 * v13 + 17872); /*0x10182d1e*/
v15 = *(_WORD *)(v12 + 8 * v13 + 17876); /*0x10182d25*/
v16 = *(_BYTE *)(v12 + 8 * v13 + 17878); /*0x10182d2d*/
}
*(_DWORD *)a4 = v14; /*0x10182db5*/
*(_WORD *)(a4 + 4) = v15; /*0x10182db7*/
*(_BYTE *)(a4 + 6) = v16; /*0x10182dbb*/
if ( v14 == 0 ) /*0x10182dbe*/
return -1; /*0x10182dbe*/
return v20; /*0x10182d3f*/
}
