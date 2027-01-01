// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A9A0
// address: 0x1012a9a0
// end: 0x1012ab07
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012A9A0(_BYTE *a1, int a2)
{
int v3; // esi
bool v4; // zf
unsigned int v5; // ebp
unsigned __int16 *v6; // ecx
unsigned __int16 v7; // di
__int16 v8; // si
int v9; // eax
int v10; // ecx
int v11; // edi
_BYTE *v12; // edi
int v13; // eax
char v14; // cl
char v15; // al
char v16; // cl
_BYTE v17[4]; // [esp+8h] [ebp-Ch] BYREF
int v18; // [esp+Ch] [ebp-8h]
int v19; // [esp+10h] [ebp-4h]

if ( a1 == nullptr ) /*0x1012a9ad*/
return 0; /*0x1012a9b6*/
v3 = a2; /*0x1012a9b8*/
sub_1012A8B0(a1, a2); /*0x1012a9c0*/
v4 = *(_DWORD *)(a2 + 40) == 0; /*0x1012a9c5*/
v17[0] = 0; /*0x1012a9c8*/
v17[1] = 0; /*0x1012a9cc*/
v18 = 0; /*0x1012a9d0*/
v19 = 0; /*0x1012a9d4*/
if ( v4 || *(_DWORD *)(a2 + 44) == 0 ) /*0x1012a9e3*/
return 39; /*0x1012a9e3*/
v5 = 0; /*0x1012a9ea*/
while ( 1 ) /*0x1012aa03*/
{
v6 = (unsigned __int16 *)(*(_DWORD *)(v3 + 40) + v5); /*0x1012aa03*/
v5 += 12; /*0x1012aa14*/
v7 = *v6; /*0x1012aa1c*/
v8 = v6[1]; /*0x1012aa26*/
v9 = v6[2]; /*0x1012aa30*/
v10 = ((*((unsigned __int8 *)v6 + 9) | (v6[5] << 8)) << 8) | *((unsigned __int8 *)v6 + 8); /*0x1012aa41*/
if ( v7 != 0 ) /*0x1012aa45*/
{
v11 = v7 - 1; /*0x1012aa47*/
if ( v11 != 0 ) /*0x1012aa48*/
{
if ( v11 == 4 && (_WORD)v9 == 3 && v8 == 0 ) /*0x1012aa58*/
{
v12 = a1; /*0x1012aa5a*/
sub_101917A0(a1: v10); /*0x1012aa64*/
goto LABEL_22; /*0x1012aa6b*/
}
}
else
{
v13 = (unsigned __int16)v9 - 1; /*0x1012aa70*/
if ( v13 != 0 ) /*0x1012aa71*/
{
if ( v13 == 2 && v8 == 0 ) /*0x1012aa7b*/
{
v12 = a1; /*0x1012aa7d*/
sub_1012A3F0(a1: v10, a2: (int)a1); /*0x1012aa85*/
goto LABEL_22; /*0x1012aa8a*/
}
}
else if ( v8 == 0 ) /*0x1012aa8f*/
{
v12 = a1; /*0x1012aa91*/
sub_1012A260(a1: v10, a2: (int)a1); /*0x1012aa99*/
goto LABEL_22; /*0x1012aa9e*/
}
}
v12 = a1; /*0x1012aab6*/
}
else
{
v12 = a1; /*0x1012aaa0*/
sub_1012A6C0(a1: v9, a2: v8, a3: v10, a4: a1, a5: (int)v17); /*0x1012aaac*/
}
LABEL_22:
if ( *(_DWORD *)(a2 + 44) <= v5 ) /*0x1012aac1*/
break; /*0x1012aac1*/
v3 = a2; /*0x1012a9f6*/
}
if ( v12[38] == 31 ) /*0x1012aacc*/
v12[42] = v12[43]; /*0x1012aad1*/
v14 = v12[43]; /*0x1012aad4*/
if ( v12[42] == v14 ) /*0x1012aada*/
v12[38] = 0; /*0x1012aadc*/
v15 = v12[44]; /*0x1012aadf*/
if ( v14 == v15 ) /*0x1012aae4*/
v12[39] = 0; /*0x1012aae6*/
v16 = v12[45]; /*0x1012aae9*/
if ( v15 == v16 ) /*0x1012aaee*/
v12[40] = 0; /*0x1012aaf0*/
if ( v16 == v12[46] ) /*0x1012aaf6*/
v12[41] = 0; /*0x1012aaf8*/
return 39; /*0x1012a9af*/
}
