// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D4810
// address: 0x100d4810
// end: 0x100d49be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D4810(_BYTE *a1, unsigned int a2, int *a3)
{
int v3; // ecx
char v5; // dl
char v6; // al
char v8; // al
char v9; // dl
unsigned __int8 v10; // bl
unsigned __int8 v11; // al
char v12; // dl
_DWORD *v13; // edi
unsigned int v14; // esi
int v15; // eax
unsigned int v16; // esi
_BYTE *v17; // ebp
int v18; // edi
int v19; // eax
unsigned int v20; // esi
unsigned __int8 v21; // [esp+6h] [ebp-2h]
char v22; // [esp+7h] [ebp-1h]
char v23; // [esp+Ch] [ebp+4h]
unsigned __int8 v24; // [esp+Ch] [ebp+4h]

v5 = a1[1]; /*0x100d4816*/
v6 = v5 & 0x18; /*0x100d481b*/
v22 = v5 & 0x18; /*0x100d481d*/
*(_BYTE *)v3 = v5 & 0x18; /*0x100d4821*/
if ( (v5 & 0x18) != 0 ) /*0x100d4823*/
{
if ( v6 == 16 ) /*0x100d4827*/
{
v8 = 1; /*0x100d4839*/
}
else
{
if ( v6 != 24 ) /*0x100d482b*/
return -3; /*0x100d4834*/
v8 = 0; /*0x100d4835*/
}
}
else
{
v8 = 2; /*0x100d483d*/
}
v9 = v5 & 6; /*0x100d483f*/
v21 = v8; /*0x100d4849*/
*(_BYTE *)(v3 + 1) = v9; /*0x100d484d*/
switch ( v9 ) /*0x100d4850*/
{
case 2: /*0x100d4850*/
v23 = 2; /*0x100d4873*/
break;
case 4: /*0x100d4850*/
v23 = 1; /*0x100d486c*/
break;
case 6: /*0x100d4850*/
v23 = 0; /*0x100d4865*/
break;
default:
return -3; /*0x100d4864*/
}
v24 = v23 + 3 * v8; /*0x100d4884*/
*(_BYTE *)(v3 + 2) = v24; /*0x100d4888*/
if ( v9 == 6 ) /*0x100d488b*/
{
*(_DWORD *)(v3 + 8) = 12; /*0x100d488d*/
*(_DWORD *)(v3 + 12) = 384; /*0x100d4894*/
}
else if ( v22 == 24 ) /*0x100d48a2*/
{
*(_DWORD *)(v3 + 8) = 144; /*0x100d48a4*/
*(_DWORD *)(v3 + 12) = 1152; /*0x100d48ab*/
}
else
{
*(_DWORD *)(v3 + 8) = 72; /*0x100d48b4*/
*(_DWORD *)(v3 + 12) = 576; /*0x100d48bb*/
}
v10 = a1[2]; /*0x100d48c2*/
v11 = v10 >> 4; /*0x100d48c7*/
*(_BYTE *)(v3 + 3) = v10 >> 4; /*0x100d48cc*/
if ( v10 >> 4 == 0 ) /*0x100d48cf*/
return -3; /*0x100d48cf*/
if ( v11 == 15 ) /*0x100d48d3*/
return -3; /*0x100d48d3*/
v12 = (v10 >> 2) & 3; /*0x100d48da*/
*(_BYTE *)(v3 + 4) = v12; /*0x100d48e0*/
if ( v12 == 3 ) /*0x100d48e3*/
return -3; /*0x100d48ee*/
v13 = (_DWORD *)dword_1099A634; /*0x100d4909*/
*(_DWORD *)(dword_1099A634 + 12) = dword_104154AC[14 * v24 + v11]; /*0x100d490f*/
v14 = dword_104156A8[3 * v21 + *(unsigned __int8 *)(v3 + 4)]; /*0x100d491b*/
v15 = v13[3]; /*0x100d4922*/
v13[2] = v14; /*0x100d4925*/
v16 = ((v10 & 2) != 0) + *(_DWORD *)(v3 + 8) * v15 / v14; /*0x100d493a*/
if ( *(_BYTE *)(v3 + 1) == 6 ) /*0x100d493e*/
v16 *= 4; /*0x100d4940*/
v13[4] = (unsigned __int8)a1[3] >> 6; /*0x100d4950*/
if ( v16 > a2 ) /*0x100d4953*/
return -3; /*0x100d4953*/
if ( v16 + 4 <= a2 ) /*0x100d4965*/
{
v17 = &a1[v16]; /*0x100d4979*/
v18 = 1; /*0x100d497b*/
while ( sub_100D4740(a1: v17, a2: v3) == 0 ) /*0x100d4989*/
{
v19 = *(_DWORD *)(v3 + 16); /*0x100d498b*/
v16 += v19; /*0x100d498e*/
v17 += v19; /*0x100d4993*/
if ( v16 + 4 > a2 ) /*0x100d4997*/
{
v20 = v16 - *(_DWORD *)(v3 + 16); /*0x100d49ad*/
*a3 = v18; /*0x100d49b4*/
return v20; /*0x100d49b8*/
}
if ( (unsigned int)++v18 >= 5 ) /*0x100d499d*/
{
*a3 = v18; /*0x100d49a3*/
return v16; /*0x100d49ac*/
}
}
return -3; /*0x100d495f*/
}
*a3 = 1; /*0x100d496d*/
return v16; /*0x100d4832*/
}
