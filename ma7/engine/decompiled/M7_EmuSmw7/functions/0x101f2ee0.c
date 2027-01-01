// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2EE0
// address: 0x101f2ee0
// end: 0x101f3031
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F2EE0@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4)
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

v4 = 30 * a1; /*0x101f2ee2*/
v6 = 26064 * a2; /*0x101f2eeb*/
v7 = (unsigned __int8)byte_10A5096C[26064 * a2 + v4]; /*0x101f2ef1*/
v8 = (unsigned __int8)byte_10A5096D[26064 * a2 + v4]; /*0x101f2ef9*/
v9 = dword_10A6A0A8[a2]; /*0x101f2f03*/
v10 = v7 << 7; /*0x101f2f0c*/
v20 = 0; /*0x101f2f15*/
if ( v7 >= 0x80 ) /*0x101f2f1d*/
{
v11 = *(unsigned __int16 *)(v9 + 2 * (a3 + v10) - 18992); /*0x101f2f65*/
}
else
{
v11 = *(unsigned __int16 *)(v9 + 2 * (v8 + v10) + 1488); /*0x101f2f21*/
if ( (v11 & 0xC000) == 0xC000 ) /*0x101f2f35*/
{
v11 = *(unsigned __int16 *)(dword_10A6A0A8[a2] + 2 * (a3 + ((v11 & 0xFFFF3FFF) << 7)) + 5584); /*0x101f2f49*/
if ( (v11 & 0x8000) == 0 ) /*0x101f2f53*/
return -1; /*0x101f3027*/
v20 = 1; /*0x101f2f59*/
}
}
if ( (v11 & 0x8000) == 0 ) /*0x101f2f6f*/
{
if ( byte_10A50D2D[v6] == 2 ) /*0x101f2f9d*/
return -1; /*0x101f2fa8*/
if ( v7 >= 0x80 ) /*0x101f2faf*/
{
v19 = (unsigned __int8)byte_10A50D2E[v6]; /*0x101f2fed*/
v15 = word_10667870[a3]; /*0x101f2ff4*/
v14 = (unsigned __int16)word_106675F0[128 * v19 + a3]; /*0x101f3001*/
v16 = byte_106677F0[a3]; /*0x101f3009*/
}
else
{
v14 = (unsigned __int16)word_10666970[v8]; /*0x101f2fb1*/
v15 = word_10666FF0[v8]; /*0x101f2fbe*/
v16 = byte_10666F70[v8]; /*0x101f2fc6*/
if ( v14 < 0x800 ) /*0x101f2fcc*/
{
v18 = a3 + (v14 << 7); /*0x101f2fd3*/
v15 = word_106670F0[v18]; /*0x101f2fd5*/
v14 = (unsigned __int16)word_10666A70[v18]; /*0x101f2fdc*/
v20 = 1; /*0x101f2fe3*/
}
}
}
else
{
v12 = dword_10A6A0A8[a2]; /*0x101f2f71*/
v13 = v11 & 0xFFFF7FFF; /*0x101f2f78*/
v14 = *(_DWORD *)(v12 + 8 * v13 + 17872); /*0x101f2f7e*/
v15 = *(_WORD *)(v12 + 8 * v13 + 17876); /*0x101f2f85*/
v16 = *(_BYTE *)(v12 + 8 * v13 + 17878); /*0x101f2f8d*/
}
*(_DWORD *)a4 = v14; /*0x101f3015*/
*(_WORD *)(a4 + 4) = v15; /*0x101f3017*/
*(_BYTE *)(a4 + 6) = v16; /*0x101f301b*/
if ( v14 == 0 ) /*0x101f301e*/
return -1; /*0x101f301e*/
return v20; /*0x101f2f9f*/
}
