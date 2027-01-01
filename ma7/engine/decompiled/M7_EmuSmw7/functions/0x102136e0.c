// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102136E0
// address: 0x102136e0
// end: 0x10213873
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_102136E0(int a1, unsigned int a2, int a3)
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

memset(v20, 0, sizeof(v20)); /*0x102136ee*/
v4 = v3; /*0x10213705*/
v5 = a3; /*0x10213707*/
v6 = 0; /*0x10213724*/
if ( a3 != 0 ) /*0x1021371a*/
{
v18 = 72; /*0x10213748*/
v19 = 576; /*0x10213750*/
v17 = 3 * a3 + 2; /*0x10213758*/
}
else
{
v18 = 144; /*0x10213726*/
v19 = 1152; /*0x1021372e*/
v17 = 2; /*0x10213736*/
}
v7 = 0; /*0x1021373a*/
while ( a1 >= 4 )
{
HIBYTE(v8) = *v4; /*0x10213774*/
LOBYTE(v8) = v4[1]; /*0x10213776*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x10213784*/
break; /*0x10213784*/
v9 = 4; /*0x1021378c*/
if ( (v4[1] & 1) == 0 ) /*0x1021378e*/
v9 = 6; /*0x10213790*/
v10 = v5 != 0 ? (unsigned __int8)v4[v9] : (2 * (unsigned __int8)v4[v9]) | (v4[v9 + 1] >> 7);
v11 = v7; /*0x102137bb*/
if ( v7 >= 0 ) /*0x102137bd*/
{
while ( 1 ) /*0x102137c2*/
{
v12 = *((_WORD *)v20 + v11); /*0x102137c2*/
if ( v10 <= v12 ) /*0x102137ca*/
break; /*0x102137ca*/
v10 -= v12; /*0x102137cc*/
if ( --v11 < 0 ) /*0x102137cf*/
goto LABEL_18; /*0x102137cf*/
}
if ( v11 >= 0 ) /*0x102137d5*/
break; /*0x102137d5*/
}
LABEL_18:
v6 += v19; /*0x102137d7*/
v13 = v4[2] >> 4; /*0x102137e2*/
if ( v13 == 0 ) /*0x102137eb*/
return (a2 + 1000 * v6 - 1) / a2; /*0x102137eb*/
if ( v13 == 15 ) /*0x102137ef*/
return (a2 + 1000 * v6 - 1) / a2; /*0x102137ef*/
v14 = ((v4[2] & 2) != 0) + v18 * dword_1067CC74[14 * v17 + v13] / a2; /*0x10213819*/
v15 = (unsigned __int8)v4[3] >> 6; /*0x1021381f*/
v4 += v14; /*0x1021382d*/
*((_WORD *)v20 + v7++) = v14 - (unsigned __int8)byte_1067CE94[4 * a3 + v15] - v9; /*0x10213837*/
a1 -= v14; /*0x10213846*/
if ( v7 >= 16 ) /*0x1021384a*/
return (a2 + 1000 * v6 - 1) / a2; /*0x1021384a*/
v5 = a3; /*0x10213760*/
}
return (a2 + 1000 * v6 - 1) / a2; /*0x1021385a*/
}
