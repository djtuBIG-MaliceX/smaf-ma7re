// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037950
// address: 0x10037950
// end: 0x10037c1d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10037950(int a1)
{
int v1; // ecx
int result; // eax
unsigned int v3; // eax
unsigned int v4; // eax
unsigned int v5; // eax
_BYTE *v6; // ecx
_BYTE *v7; // edx
unsigned int v8; // eax
unsigned int v9; // eax
bool v10; // dl
char v11; // dl
_BYTE *v12; // ecx
int v13; // esi
char v14; // dl
_BYTE *v15; // ecx
int v16; // esi
_BYTE *v17; // esi
int i; // edi
_BYTE *v19; // ecx
int v20; // esi

if ( *(_BYTE *)(v1 + 32055) == 0 ) /*0x1003795d*/
return -1; /*0x10037965*/
if ( *(_WORD *)a1 != 0 ) /*0x1003796b*/
return -1; /*0x10037971*/
v3 = (unsigned __int16)(*(unsigned __int8 *)(a1 + 3) + (*(unsigned __int8 *)(a1 + 2) << 8)); /*0x10037983*/
if ( v3 <= 0x4752 ) /*0x1003798b*/
{
if ( v3 != 18258 ) /*0x10037991*/
{
if ( v3 <= 0x4344 ) /*0x1003799c*/
{
if ( v3 != 17220 ) /*0x100379a2*/
{
v4 = v3 - 13124; /*0x100379a4*/
if ( v4 == 0 ) /*0x100379a9*/
{
**(_BYTE **)(a1 + 4) = *(_BYTE *)(v1 + 11) | (16 * *(_BYTE *)(v1 + 32057)); /*0x10037a06*/
*(_DWORD *)(a1 + 12) = 1; /*0x10037a0f*/
return 1; /*0x10037a13*/
}
v5 = v4 - 4078; /*0x100379ab*/
if ( v5 != 0 ) /*0x100379b0*/
{
if ( v5 == 2 ) /*0x100379b5*/
{
**(_BYTE **)(a1 + 4) = *(_BYTE *)(v1 + 31852); /*0x100379c4*/
*(_DWORD *)(a1 + 12) = 1; /*0x100379cd*/
return 1; /*0x100379d1*/
}
return -21; /*0x100379b5*/
}
v6 = *(_BYTE **)(v1 + 31804); /*0x100379d2*/
if ( v6 != nullptr ) /*0x100379da*/
{
**(_BYTE **)(a1 + 4) = *v6 & 1; /*0x100379ed*/
*(_DWORD *)(a1 + 12) = 1; /*0x100379f0*/
return 1; /*0x100379f4*/
}
return -1; /*0x100379da*/
}
v7 = *(_BYTE **)(v1 + 31812); /*0x10037a14*/
result = 8; /*0x10037a1a*/
LABEL_58:
if ( v7 == nullptr || result == 0 ) /*0x10037baa*/
return -1; /*0x10037bb2*/
if ( result > *(_DWORD *)(a1 + 8) ) /*0x10037bb8*/
result = *(_DWORD *)(a1 + 8); /*0x10037bba*/
v17 = *(_BYTE **)(a1 + 4); /*0x10037bbe*/
if ( result > 0 ) /*0x10037bc1*/
{
for ( i = result; i != 0; --i ) /*0x10037bc4*/
*v17++ = *v7++; /*0x10037bc8*/
*(_DWORD *)(a1 + 12) = result; /*0x10037bd2*/
return result; /*0x10037bd6*/
}
LABEL_78:
*(_DWORD *)(a1 + 12) = result; /*0x10037c16*/
return result; /*0x10037c18*/
}
v8 = v3 - 17234; /*0x10037a24*/
if ( v8 == 0 ) /*0x10037a29*/
{
v7 = *(_BYTE **)(v1 + 31816); /*0x10037a81*/
result = *(unsigned __int16 *)(v1 + 31842); /*0x10037a87*/
goto LABEL_58; /*0x10037a8e*/
}
v9 = v8 - 763; /*0x10037a2b*/
if ( v9 == 0 ) /*0x10037a30*/
{
**(_BYTE **)(a1 + 4) = *(_BYTE *)(v1 + 31855); /*0x10037a73*/
*(_DWORD *)(a1 + 12) = 1; /*0x10037a7c*/
return 1; /*0x10037a80*/
}
if ( v9 != 11 ) /*0x10037a35*/
return -21; /*0x10037a35*/
result = 1; /*0x10037a45*/
v10 = *(_DWORD *)(v1 + 2848) != 0; /*0x10037a4c*/
if ( *(_DWORD *)(v1 + 2860) != 0 ) /*0x10037a56*/
{
**(_BYTE **)(a1 + 4) = 1; /*0x10037a62*/
*(_DWORD *)(a1 + 12) = 1; /*0x10037a65*/
return result; /*0x10037a69*/
}
LABEL_77:
**(_BYTE **)(a1 + 4) = v10; /*0x10037c11*/
goto LABEL_78; /*0x10037c14*/
}
goto LABEL_29; /*0x10037991*/
}
switch ( v3 ) /*0x10037a98*/
{
case 0x4B43u: /*0x10037a98*/
v14 = 0; /*0x10037b1d*/
v15 = (_BYTE *)(v1 + 31864); /*0x10037b1f*/
v16 = 8; /*0x10037b25*/
result = 1; /*0x10037b2a*/
do /*0x10037b63*/
{
if ( (*(v15 - 1) & 3) != 1 ) /*0x10037b38*/
v14 = 1; /*0x10037b3a*/
if ( (*v15 & 3) != 1 ) /*0x10037b43*/
v14 = 1; /*0x10037b45*/
if ( (v15[1] & 3) != 1 ) /*0x10037b4f*/
v14 = 1; /*0x10037b51*/
if ( (v15[2] & 3) != 1 ) /*0x10037b5b*/
v14 = 1; /*0x10037b5d*/
v15 += 4; /*0x10037b5f*/
--v16; /*0x10037b62*/
}
while ( v16 != 0 ); /*0x10037b63*/
**(_BYTE **)(a1 + 4) = v14; /*0x10037b69*/
*(_DWORD *)(a1 + 12) = 1; /*0x10037b6c*/
break;
case 0x4C44u: /*0x10037a98*/
v11 = 0; /*0x10037adc*/
v12 = (_BYTE *)(v1 + 31896); /*0x10037ade*/
v13 = 8; /*0x10037ae4*/
result = 1; /*0x10037ae9*/
do /*0x10037b0f*/
{
if ( (*(v12 - 1) & 7) != 0 ) /*0x10037af3*/
v11 = 1; /*0x10037af5*/
if ( (*v12 & 7) != 0 ) /*0x10037af9*/
v11 = 1; /*0x10037afb*/
if ( (v12[1] & 7) != 0 ) /*0x10037b00*/
v11 = 1; /*0x10037b02*/
if ( (v12[2] & 7) != 0 ) /*0x10037b07*/
v11 = 1; /*0x10037b09*/
v12 += 4; /*0x10037b0b*/
--v13; /*0x10037b0e*/
}
while ( v13 != 0 ); /*0x10037b0f*/
**(_BYTE **)(a1 + 4) = v11; /*0x10037b15*/
*(_DWORD *)(a1 + 12) = 1; /*0x10037b18*/
break;
case 0x4D49u: /*0x10037a98*/
LABEL_29:
if ( *(_BYTE *)(v1 + 31852) >= 3u ) /*0x10037ac4*/
{
v7 = *(_BYTE **)(v1 + 31824); /*0x10037aca*/
result = *(unsigned __int16 *)(v1 + 31846); /*0x10037ad0*/
goto LABEL_58; /*0x10037ad7*/
}
goto LABEL_57; /*0x10037ac4*/
case 0x5354u: /*0x10037a98*/
v7 = *(_BYTE **)(v1 + 31808); /*0x10037b71*/
result = *(unsigned __int16 *)(v1 + 31840); /*0x10037b77*/
goto LABEL_58; /*0x10037b7e*/
case 0x5642u: /*0x10037a98*/
v10 = false; /*0x10037bd7*/
v19 = (_BYTE *)(v1 + 31928); /*0x10037bd9*/
v20 = 8; /*0x10037bdf*/
result = 1; /*0x10037be4*/
do /*0x10037c0f*/
{
if ( (*(v19 - 1) & 1) != 0 ) /*0x10037bf3*/
v10 = true; /*0x10037bf5*/
if ( (*v19 & 1) != 0 ) /*0x10037bf9*/
v10 = true; /*0x10037bfb*/
if ( (v19[1] & 1) != 0 ) /*0x10037c00*/
v10 = true; /*0x10037c02*/
if ( (v19[2] & 1) != 0 ) /*0x10037c07*/
v10 = true; /*0x10037c09*/
v19 += 4; /*0x10037c0b*/
--v20; /*0x10037c0e*/
}
while ( v20 != 0 ); /*0x10037c0f*/
goto LABEL_77; /*0x10037c0f*/
case 0x5A5Au: /*0x10037a98*/
LABEL_57:
v7 = *(_BYTE **)(v1 + 31820); /*0x10037b97*/
result = *(unsigned __int16 *)(v1 + 31844); /*0x10037b9d*/
goto LABEL_58; /*0x10037b9d*/
default:
return -21; /*0x10037b8c*/
}
return result; /*0x10037964*/
}
