// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013BBD0
// address: 0x1013bbd0
// end: 0x1013bd63
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1013BBD0(int a1, unsigned int a2, int a3)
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

memset(v20, 0, sizeof(v20)); /*0x1013bbde*/
v4 = v3; /*0x1013bbf5*/
v5 = a3; /*0x1013bbf7*/
v6 = 0; /*0x1013bc14*/
if ( a3 != 0 ) /*0x1013bc0a*/
{
v18 = 72; /*0x1013bc38*/
v19 = 576; /*0x1013bc40*/
v17 = 3 * a3 + 2; /*0x1013bc48*/
}
else
{
v18 = 144; /*0x1013bc16*/
v19 = 1152; /*0x1013bc1e*/
v17 = 2; /*0x1013bc26*/
}
v7 = 0; /*0x1013bc2a*/
while ( a1 >= 4 )
{
HIBYTE(v8) = *v4; /*0x1013bc64*/
LOBYTE(v8) = v4[1]; /*0x1013bc66*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x1013bc74*/
break; /*0x1013bc74*/
v9 = 4; /*0x1013bc7c*/
if ( (v4[1] & 1) == 0 ) /*0x1013bc7e*/
v9 = 6; /*0x1013bc80*/
v10 = v5 != 0 ? (unsigned __int8)v4[v9] : (2 * (unsigned __int8)v4[v9]) | (v4[v9 + 1] >> 7);
v11 = v7; /*0x1013bcab*/
if ( v7 >= 0 ) /*0x1013bcad*/
{
while ( 1 ) /*0x1013bcb2*/
{
v12 = *((_WORD *)v20 + v11); /*0x1013bcb2*/
if ( v10 <= v12 ) /*0x1013bcba*/
break; /*0x1013bcba*/
v10 -= v12; /*0x1013bcbc*/
if ( --v11 < 0 ) /*0x1013bcbf*/
goto LABEL_18; /*0x1013bcbf*/
}
if ( v11 >= 0 ) /*0x1013bcc5*/
break; /*0x1013bcc5*/
}
LABEL_18:
v6 += v19; /*0x1013bcc7*/
v13 = v4[2] >> 4; /*0x1013bcd2*/
if ( v13 == 0 ) /*0x1013bcdb*/
return (a2 + 1000 * v6 - 1) / a2; /*0x1013bcdb*/
if ( v13 == 15 ) /*0x1013bcdf*/
return (a2 + 1000 * v6 - 1) / a2; /*0x1013bcdf*/
v14 = ((v4[2] & 2) != 0) + v18 * dword_104E2074[14 * v17 + v13] / a2; /*0x1013bd09*/
v15 = (unsigned __int8)v4[3] >> 6; /*0x1013bd0f*/
v4 += v14; /*0x1013bd1d*/
*((_WORD *)v20 + v7++) = v14 - (unsigned __int8)byte_104E2294[4 * a3 + v15] - v9; /*0x1013bd27*/
a1 -= v14; /*0x1013bd36*/
if ( v7 >= 16 ) /*0x1013bd3a*/
return (a2 + 1000 * v6 - 1) / a2; /*0x1013bd3a*/
v5 = a3; /*0x1013bc50*/
}
return (a2 + 1000 * v6 - 1) / a2; /*0x1013bd4a*/
}
