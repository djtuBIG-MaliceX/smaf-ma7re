// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191B90
// address: 0x10191b90
// end: 0x10191cf7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10191B90(_BYTE *a1, int a2)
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

if ( a1 == nullptr ) /*0x10191b9d*/
return 0; /*0x10191ba6*/
v3 = a2; /*0x10191ba8*/
sub_10191AA0(a1, a2); /*0x10191bb0*/
v4 = *(_DWORD *)(a2 + 40) == 0; /*0x10191bb5*/
v17[0] = 0; /*0x10191bb8*/
v17[1] = 0; /*0x10191bbc*/
v18 = 0; /*0x10191bc0*/
v19 = 0; /*0x10191bc4*/
if ( v4 || *(_DWORD *)(a2 + 44) == 0 ) /*0x10191bd3*/
return 39; /*0x10191bd3*/
v5 = 0; /*0x10191bda*/
while ( 1 ) /*0x10191bf3*/
{
v6 = (unsigned __int16 *)(*(_DWORD *)(v3 + 40) + v5); /*0x10191bf3*/
v5 += 12; /*0x10191c04*/
v7 = *v6; /*0x10191c0c*/
v8 = v6[1]; /*0x10191c16*/
v9 = v6[2]; /*0x10191c20*/
v10 = ((*((unsigned __int8 *)v6 + 9) | (v6[5] << 8)) << 8) | *((unsigned __int8 *)v6 + 8); /*0x10191c31*/
if ( v7 != 0 ) /*0x10191c35*/
{
v11 = v7 - 1; /*0x10191c37*/
if ( v11 != 0 ) /*0x10191c38*/
{
if ( v11 == 4 && (_WORD)v9 == 3 && v8 == 0 ) /*0x10191c48*/
{
v12 = a1; /*0x10191c4a*/
sub_101917A0(a1: (int)v17, a2: v10, a3: a1); /*0x10191c54*/
goto LABEL_22; /*0x10191c5b*/
}
}
else
{
v13 = (unsigned __int16)v9 - 1; /*0x10191c60*/
if ( v13 != 0 ) /*0x10191c61*/
{
if ( v13 == 2 && v8 == 0 ) /*0x10191c6b*/
{
v12 = a1; /*0x10191c6d*/
sub_10191590(a1: v10, a2: (int)a1); /*0x10191c75*/
goto LABEL_22; /*0x10191c7a*/
}
}
else if ( v8 == 0 ) /*0x10191c7f*/
{
v12 = a1; /*0x10191c81*/
sub_10191400(a1: v10, a2: (int)a1); /*0x10191c89*/
goto LABEL_22; /*0x10191c8e*/
}
}
v12 = a1; /*0x10191ca6*/
}
else
{
v12 = a1; /*0x10191c90*/
sub_101918B0(a1: v9, a2: v8, a3: v10, a4: a1, a5: (int)v17); /*0x10191c9c*/
}
LABEL_22:
if ( *(_DWORD *)(a2 + 44) <= v5 ) /*0x10191cb1*/
break; /*0x10191cb1*/
v3 = a2; /*0x10191be6*/
}
if ( v12[38] == 31 ) /*0x10191cbc*/
v12[42] = v12[43]; /*0x10191cc1*/
v14 = v12[43]; /*0x10191cc4*/
if ( v12[42] == v14 ) /*0x10191cca*/
v12[38] = 0; /*0x10191ccc*/
v15 = v12[44]; /*0x10191ccf*/
if ( v14 == v15 ) /*0x10191cd4*/
v12[39] = 0; /*0x10191cd6*/
v16 = v12[45]; /*0x10191cd9*/
if ( v15 == v16 ) /*0x10191cde*/
v12[40] = 0; /*0x10191ce0*/
if ( v16 == v12[46] ) /*0x10191ce6*/
v12[41] = 0; /*0x10191ce8*/
return 39; /*0x10191b9f*/
}
