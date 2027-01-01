// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100327A0
// address: 0x100327a0
// end: 0x10032832
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100327A0@<eax>(int a1@<eax>, int a2@<edi>)
{
int v2; // eax
unsigned int v3; // ebx
int v4; // esi
unsigned int v5; // ecx
int v7; // eax
char v8; // dl
int v9; // eax
unsigned int v10; // ecx
unsigned __int8 v11; // dl
int v12; // eax

v2 = 5 * a1; /*0x100327a1*/
v3 = *(_DWORD *)(a2 + 4 * v2 + 1156); /*0x100327a4*/
v4 = a2 + 4 * v2 + 1156; /*0x100327ac*/
v5 = *(_DWORD *)(a2 + 4 * v2 + 1164) + 1; /*0x100327b6*/
if ( v5 >= v3 ) /*0x100327bb*/
return -1; /*0x100327be*/
v7 = *(_DWORD *)(a2 + 4 * v2 + 1160); /*0x100327c3*/
v8 = *(_BYTE *)(v7 + v5); /*0x100327c6*/
v9 = v5 + v7; /*0x100327c9*/
if ( v8 == 63 || v8 == 127 || v8 == -65 || v8 == -1 ) /*0x100327dd*/
{
v11 = *(_BYTE *)(v9 + 1); /*0x100327ea*/
v12 = v9 + 1; /*0x100327ed*/
if ( v11 >= 0x80u ) /*0x100327f1*/
{
if ( v11 >= 0xF0u ) /*0x10032801*/
v10 = v5 + (unsigned __int16)(*(unsigned __int8 *)(v12 + 2) + (*(unsigned __int8 *)(v12 + 1) << 8)) + 4; /*0x1003281a*/
else
v10 = v5 + 3; /*0x10032803*/
}
else
{
v10 = *(unsigned __int16 *)(a2 + 166) + v5; /*0x100327fa*/
}
}
else
{
v10 = *(unsigned __int16 *)(a2 + 164) + v5; /*0x100327e6*/
}
if ( v10 > v3 ) /*0x10032820*/
return -1; /*0x10032823*/
*(_DWORD *)(v4 + 8) = v10; /*0x1003282a*/
return 0; /*0x100327bd*/
}
