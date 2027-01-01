// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266F30
// address: 0x10266f30
// end: 0x10267097
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10266F30(_BYTE *a1, int a2)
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

if ( a1 == nullptr ) /*0x10266f3d*/
return 0; /*0x10266f46*/
v3 = a2; /*0x10266f48*/
sub_10266E40(a1, a2); /*0x10266f50*/
v4 = *(_DWORD *)(a2 + 40) == 0; /*0x10266f55*/
v17[0] = 0; /*0x10266f58*/
v17[1] = 0; /*0x10266f5c*/
v18 = 0; /*0x10266f60*/
v19 = 0; /*0x10266f64*/
if ( v4 || *(_DWORD *)(a2 + 44) == 0 ) /*0x10266f73*/
return 39; /*0x10266f73*/
v5 = 0; /*0x10266f7a*/
while ( 1 ) /*0x10266f93*/
{
v6 = (unsigned __int16 *)(*(_DWORD *)(v3 + 40) + v5); /*0x10266f93*/
v5 += 12; /*0x10266fa4*/
v7 = *v6; /*0x10266fac*/
v8 = v6[1]; /*0x10266fb6*/
v9 = v6[2]; /*0x10266fc0*/
v10 = ((*((unsigned __int8 *)v6 + 9) | (v6[5] << 8)) << 8) | *((unsigned __int8 *)v6 + 8); /*0x10266fd1*/
if ( v7 != 0 ) /*0x10266fd5*/
{
v11 = v7 - 1; /*0x10266fd7*/
if ( v11 != 0 ) /*0x10266fd8*/
{
if ( v11 == 4 && (_WORD)v9 == 3 && v8 == 0 ) /*0x10266fe8*/
{
v12 = a1; /*0x10266fea*/
sub_101917A0(a1: (int)v17, a2: v10, a3: a1); /*0x10266ff4*/
goto LABEL_22; /*0x10266ffb*/
}
}
else
{
v13 = (unsigned __int16)v9 - 1; /*0x10267000*/
if ( v13 != 0 ) /*0x10267001*/
{
if ( v13 == 2 && v8 == 0 ) /*0x1026700b*/
{
v12 = a1; /*0x1026700d*/
sub_10266A40(a1: v10, a2: (int)a1); /*0x10267015*/
goto LABEL_22; /*0x1026701a*/
}
}
else if ( v8 == 0 ) /*0x1026701f*/
{
v12 = a1; /*0x10267021*/
sub_102668B0(a1: v10, a2: (int)a1); /*0x10267029*/
goto LABEL_22; /*0x1026702e*/
}
}
v12 = a1; /*0x10267046*/
}
else
{
v12 = a1; /*0x10267030*/
sub_10266C50(a1: v9, a2: v8, a3: v10, a4: a1, a5: (int)v17); /*0x1026703c*/
}
LABEL_22:
if ( *(_DWORD *)(a2 + 44) <= v5 ) /*0x10267051*/
break; /*0x10267051*/
v3 = a2; /*0x10266f86*/
}
if ( v12[38] == 31 ) /*0x1026705c*/
v12[42] = v12[43]; /*0x10267061*/
v14 = v12[43]; /*0x10267064*/
if ( v12[42] == v14 ) /*0x1026706a*/
v12[38] = 0; /*0x1026706c*/
v15 = v12[44]; /*0x1026706f*/
if ( v14 == v15 ) /*0x10267074*/
v12[39] = 0; /*0x10267076*/
v16 = v12[45]; /*0x10267079*/
if ( v15 == v16 ) /*0x1026707e*/
v12[40] = 0; /*0x10267080*/
if ( v16 == v12[46] ) /*0x10267086*/
v12[41] = 0; /*0x10267088*/
return 39; /*0x10266f3f*/
}
