// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102577A0
// address: 0x102577a0
// end: 0x102579a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102577A0(int a1, _DWORD *a2)
{
unsigned int v2; // ebp
int result; // eax
_BYTE *v4; // ecx
unsigned __int8 v5; // dl
unsigned int v6; // esi
char v7; // bl
unsigned __int8 v8; // dl
unsigned int v9; // ebx
__int16 v10; // di
__int16 v11; // di
__int16 v12; // ax
__int16 v13; // bp
unsigned int v14; // edi
unsigned __int8 v15; // [esp+4h] [ebp-30h] BYREF
unsigned __int8 v16; // [esp+5h] [ebp-2Fh] BYREF
_BYTE v17[13]; // [esp+6h] [ebp-2Eh] BYREF
char v18; // [esp+13h] [ebp-21h]

v2 = a2[1]; /*0x102577b1*/
if ( v2 < 0x1F ) /*0x102577b7*/
return -24; /*0x102577cb*/
v4 = (_BYTE *)*a2; /*0x102577cc*/
result = -24; /*0x102577dc*/
if ( *(_BYTE *)(*a2 + 6) == 124 ) /*0x102577e1*/
{
v8 = v4[7]; /*0x10257811*/
if ( v8 > 9u ) /*0x10257817*/
return -24; /*0x10257817*/
v6 = v8 + 1; /*0x10257820*/
v7 = v4[8]; /*0x10257823*/
}
else
{
if ( *(_BYTE *)(*a2 + 6) != 125 ) /*0x102577e4*/
return -24; /*0x102577e4*/
if ( v4[7] != 0 ) /*0x102577ef*/
return -24; /*0x102577ef*/
v5 = v4[8]; /*0x102577f5*/
if ( v5 > 9u ) /*0x102577fb*/
return -24; /*0x102577fb*/
v6 = v5 + 129; /*0x10257804*/
v7 = v4[9]; /*0x1025780c*/
}
v9 = v7 & 0x7F; /*0x10257828*/
if ( v2 != 31 ) /*0x1025782e*/
{
if ( v2 == 32 ) /*0x10257835*/
{
if ( v4[10] == 0 ) /*0x102578a9*/
{
sub_1017D7F0(a1: 20, a2: v4 + 11, a3: (int)&v15, a4: 0x11u); /*0x102578bd*/
v11 = v15; /*0x102578c2*/
sub_101F1D00(a1: 2); /*0x102578cd*/
sub_10231EC0(a1: (int)&v16, a2: 0x16u); /*0x102578d9*/
return sub_102312E0(a1, a2: v6, a3: v9, a4: 0, a5: v11, a6: 0, a7: 0, a8: 0, a9: (int)&v16, a10: 0x16u); /*0x1025790d*/
}
}
else
{
if ( v2 != 48 ) /*0x1025783a*/
return result; /*0x1025783a*/
if ( v4[10] == 0 ) /*0x10257842*/
{
sub_1017D7F0(a1: 36, a2: v4 + 11, a3: (int)&v15, a4: 0x1Fu); /*0x10257856*/
v10 = v15; /*0x1025785b*/
sub_101F1D00(a1: 4); /*0x10257866*/
sub_10231EC0(a1: (int)&v16, a2: 0x2Au); /*0x10257872*/
return sub_102312E0(a1, a2: v6, a3: v9, a4: 0, a5: v10, a6: 0, a7: 0, a8: 0, a9: (int)&v16, a10: 0x2Au); /*0x102578a6*/
}
}
return -24; /*0x10257842*/
}
if ( *(_BYTE *)(*a2 + 10) != 1 ) /*0x10257911*/
return -24; /*0x10257961*/
sub_1017D7F0(a1: 19, a2: v4 + 11, a3: (int)&v15, a4: 0x10u); /*0x10257921*/
LOBYTE(v12) = 0; /*0x1025792b*/
HIBYTE(v12) = v15; /*0x1025792d*/
v13 = v16 | v12; /*0x10257936*/
if ( v18 >= 0 ) /*0x10257940*/
{
v14 = (unsigned __int8)v18 | 0x80; /*0x10257965*/
}
else
{
v14 = v18 & 0x7F; /*0x10257945*/
if ( v14 > 0x1C ) /*0x1025794a*/
return -24; /*0x1025794a*/
}
sub_1011A530(a1: (int)&v15); /*0x10257970*/
return sub_102312E0(a1, a2: v6, a3: v9, a4: 1, a5: v13, a6: v14, a7: 0, a8: 0, a9: (int)v17, a10: 0xEu); /*0x102577be*/
}
