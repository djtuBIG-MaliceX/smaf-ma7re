// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D45A0
// address: 0x100d45a0
// end: 0x100d4733
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100D45A0(int a1, unsigned int a2, int a3)
{
_BYTE *v3; // ecx
_BYTE *v4; // esi
int v5; // ecx
int v6; // ebp
int v7; // edi
__int16 v8; // dx
unsigned __int8 v9; // bl
unsigned __int16 v10; // ax
int v11; // edx
unsigned __int16 v12; // cx
unsigned __int8 v13; // al
unsigned int v14; // eax
int v15; // ecx
unsigned __int8 v17; // [esp+13h] [ebp-31h]
int v18; // [esp+14h] [ebp-30h]
int v19; // [esp+1Ch] [ebp-28h]
uintptr_t v20[8]; // [esp+20h] [ebp-24h] BYREF

memset(v20, 0, sizeof(v20)); /*0x100d45ae*/
v4 = v3; /*0x100d45c5*/
v5 = a3; /*0x100d45c7*/
v6 = 0; /*0x100d45e4*/
if ( a3 != 0 ) /*0x100d45da*/
{
v18 = 72; /*0x100d4608*/
v19 = 576; /*0x100d4610*/
v17 = 3 * a3 + 2; /*0x100d4618*/
}
else
{
v18 = 144; /*0x100d45e6*/
v19 = 1152; /*0x100d45ee*/
v17 = 2; /*0x100d45f6*/
}
v7 = 0; /*0x100d45fa*/
while ( a1 >= 4 )
{
HIBYTE(v8) = *v4; /*0x100d4634*/
LOBYTE(v8) = v4[1]; /*0x100d4636*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x100d4644*/
break; /*0x100d4644*/
v9 = 4; /*0x100d464c*/
if ( (v4[1] & 1) == 0 ) /*0x100d464e*/
v9 = 6; /*0x100d4650*/
v10 = v5 != 0 ? (unsigned __int8)v4[v9] : (2 * (unsigned __int8)v4[v9]) | (v4[v9 + 1] >> 7);
v11 = v7; /*0x100d467b*/
if ( v7 >= 0 ) /*0x100d467d*/
{
while ( 1 ) /*0x100d4682*/
{
v12 = *((_WORD *)v20 + v11); /*0x100d4682*/
if ( v10 <= v12 ) /*0x100d468a*/
break; /*0x100d468a*/
v10 -= v12; /*0x100d468c*/
if ( --v11 < 0 ) /*0x100d468f*/
goto LABEL_18; /*0x100d468f*/
}
if ( v11 >= 0 ) /*0x100d4695*/
break; /*0x100d4695*/
}
LABEL_18:
v6 += v19; /*0x100d4697*/
v13 = v4[2] >> 4; /*0x100d46a2*/
if ( v13 == 0 ) /*0x100d46ab*/
return (a2 + 1000 * v6 - 1) / a2; /*0x100d46ab*/
if ( v13 == 15 ) /*0x100d46af*/
return (a2 + 1000 * v6 - 1) / a2; /*0x100d46af*/
v14 = ((v4[2] & 2) != 0) + v18 * dword_104154AC[14 * v17 + v13] / a2; /*0x100d46d9*/
v15 = (unsigned __int8)v4[3] >> 6; /*0x100d46df*/
v4 += v14; /*0x100d46ed*/
*((_WORD *)v20 + v7++) = v14 - (unsigned __int8)byte_104156CC[4 * a3 + v15] - v9; /*0x100d46f7*/
a1 -= v14; /*0x100d4706*/
if ( v7 >= 16 ) /*0x100d470a*/
return (a2 + 1000 * v6 - 1) / a2; /*0x100d470a*/
v5 = a3; /*0x100d4620*/
}
return (a2 + 1000 * v6 - 1) / a2; /*0x100d471a*/
}
