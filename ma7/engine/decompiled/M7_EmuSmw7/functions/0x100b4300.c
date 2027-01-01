// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4300
// address: 0x100b4300
// end: 0x100b4451
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B4300@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4)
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

v4 = 30 * a1; /*0x100b4302*/
v6 = 26064 * a2; /*0x100b430b*/
v7 = (unsigned __int8)byte_10975B7C[26064 * a2 + v4]; /*0x100b4311*/
v8 = (unsigned __int8)byte_10975B7D[26064 * a2 + v4]; /*0x100b4319*/
v9 = dword_1098F2B8[a2]; /*0x100b4323*/
v10 = v7 << 7; /*0x100b432c*/
v20 = 0; /*0x100b4335*/
if ( v7 >= 0x80 ) /*0x100b433d*/
{
v11 = *(unsigned __int16 *)(v9 + 2 * (a3 + v10) - 18992); /*0x100b4385*/
}
else
{
v11 = *(unsigned __int16 *)(v9 + 2 * (v8 + v10) + 1488); /*0x100b4341*/
if ( (v11 & 0xC000) == 0xC000 ) /*0x100b4355*/
{
v11 = *(unsigned __int16 *)(dword_1098F2B8[a2] + 2 * (a3 + ((v11 & 0xFFFF3FFF) << 7)) + 5584); /*0x100b4369*/
if ( (v11 & 0x8000) == 0 ) /*0x100b4373*/
return -1; /*0x100b4447*/
v20 = 1; /*0x100b4379*/
}
}
if ( (v11 & 0x8000) == 0 ) /*0x100b438f*/
{
if ( byte_10975F3D[v6] == 2 ) /*0x100b43bd*/
return -1; /*0x100b43c8*/
if ( v7 >= 0x80 ) /*0x100b43cf*/
{
v19 = (unsigned __int8)byte_10975F3E[v6]; /*0x100b440d*/
v15 = word_104000A8[a3]; /*0x100b4414*/
v14 = (unsigned __int16)word_103FFE28[128 * v19 + a3]; /*0x100b4421*/
v16 = byte_10400028[a3]; /*0x100b4429*/
}
else
{
v14 = (unsigned __int16)word_103FF1A8[v8]; /*0x100b43d1*/
v15 = word_103FF828[v8]; /*0x100b43de*/
v16 = byte_103FF7A8[v8]; /*0x100b43e6*/
if ( v14 < 0x800 ) /*0x100b43ec*/
{
v18 = a3 + (v14 << 7); /*0x100b43f3*/
v15 = word_103FF928[v18]; /*0x100b43f5*/
v14 = (unsigned __int16)word_103FF2A8[v18]; /*0x100b43fc*/
v20 = 1; /*0x100b4403*/
}
}
}
else
{
v12 = dword_1098F2B8[a2]; /*0x100b4391*/
v13 = v11 & 0xFFFF7FFF; /*0x100b4398*/
v14 = *(_DWORD *)(v12 + 8 * v13 + 17872); /*0x100b439e*/
v15 = *(_WORD *)(v12 + 8 * v13 + 17876); /*0x100b43a5*/
v16 = *(_BYTE *)(v12 + 8 * v13 + 17878); /*0x100b43ad*/
}
*(_DWORD *)a4 = v14; /*0x100b4435*/
*(_WORD *)(a4 + 4) = v15; /*0x100b4437*/
*(_BYTE *)(a4 + 6) = v16; /*0x100b443b*/
if ( v14 == 0 ) /*0x100b443e*/
return -1; /*0x100b443e*/
return v20; /*0x100b43bf*/
}
