// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3620
// address: 0x100b3620
// end: 0x100b3824
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B3620(int a1, _DWORD *a2)
{
unsigned int v2; // ebp
int result; // eax
_BYTE *v4; // ecx
unsigned __int8 v5; // dl
unsigned int v6; // esi
char v7; // bl
unsigned __int8 v8; // dl
unsigned int v9; // ebx
__int16 v10; // ax
__int16 v11; // bp
unsigned int v12; // edi
unsigned __int8 v13; // [esp+4h] [ebp-30h] BYREF
unsigned __int8 v14; // [esp+5h] [ebp-2Fh] BYREF
_BYTE v15[13]; // [esp+6h] [ebp-2Eh] BYREF
char v16; // [esp+13h] [ebp-21h]

v2 = a2[1]; /*0x100b3631*/
if ( v2 < 0x1F ) /*0x100b3637*/
return -24; /*0x100b364b*/
v4 = (_BYTE *)*a2; /*0x100b364c*/
result = -24; /*0x100b365c*/
if ( *(_BYTE *)(*a2 + 6) == 124 ) /*0x100b3661*/
{
v8 = v4[7]; /*0x100b3691*/
if ( v8 > 9u ) /*0x100b3697*/
return -24; /*0x100b3697*/
v6 = v8 + 1; /*0x100b36a0*/
v7 = v4[8]; /*0x100b36a3*/
}
else
{
if ( *(_BYTE *)(*a2 + 6) != 125 ) /*0x100b3664*/
return -24; /*0x100b3664*/
if ( v4[7] != 0 ) /*0x100b366f*/
return -24; /*0x100b366f*/
v5 = v4[8]; /*0x100b3675*/
if ( v5 > 9u ) /*0x100b367b*/
return -24; /*0x100b367b*/
v6 = v5 + 129; /*0x100b3684*/
v7 = v4[9]; /*0x100b368c*/
}
v9 = v7 & 0x7F; /*0x100b36a8*/
if ( v2 != 31 ) /*0x100b36ae*/
{
if ( v2 == 32 ) /*0x100b36b5*/
{
if ( v4[10] == 0 ) /*0x100b3729*/
{
sub_1017D7F0(a1: 17); /*0x100b373d*/
sub_101F1D00(a1: 2); /*0x100b374d*/
sub_1008C3B0(a1: (int)&v14, a2: 0x16u); /*0x100b3759*/
return sub_1008B7D0(a1, a2: v6, a3: v9, a4: 0, a5: v13, a6: 0, a7: 0, a8: 0, a9: (int)&v14, a10: 0x16u); /*0x100b378d*/
}
}
else
{
if ( v2 != 48 ) /*0x100b36ba*/
return result; /*0x100b36ba*/
if ( v4[10] == 0 ) /*0x100b36c2*/
{
sub_1017D7F0(a1: 31); /*0x100b36d6*/
sub_101F1D00(a1: 4); /*0x100b36e6*/
sub_1008C3B0(a1: (int)&v14, a2: 0x2Au); /*0x100b36f2*/
return sub_1008B7D0(a1, a2: v6, a3: v9, a4: 0, a5: v13, a6: 0, a7: 0, a8: 0, a9: (int)&v14, a10: 0x2Au); /*0x100b3726*/
}
}
return -24; /*0x100b36c2*/
}
if ( *(_BYTE *)(*a2 + 10) != 1 ) /*0x100b3791*/
return -24; /*0x100b37e1*/
sub_1017D7F0(a1: 16); /*0x100b37a1*/
LOBYTE(v10) = 0; /*0x100b37ab*/
HIBYTE(v10) = v13; /*0x100b37ad*/
v11 = v14 | v10; /*0x100b37b6*/
if ( v16 >= 0 ) /*0x100b37c0*/
{
v12 = (unsigned __int8)v16 | 0x80; /*0x100b37e5*/
}
else
{
v12 = v16 & 0x7F; /*0x100b37c5*/
if ( v12 > 0x1C ) /*0x100b37ca*/
return -24; /*0x100b37ca*/
}
sub_1011A530(a1: &v13); /*0x100b37f0*/
return sub_1008B7D0(a1, a2: v6, a3: v9, a4: 1, a5: v11, a6: v12, a7: 0, a8: 0, a9: (int)v15, a10: 0xEu); /*0x100b363e*/
}
