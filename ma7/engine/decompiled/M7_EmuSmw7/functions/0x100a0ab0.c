// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A0AB0
// address: 0x100a0ab0
// end: 0x100a0b96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A0AB0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
int result; // eax
unsigned int v5; // edi
int v6; // ecx
unsigned int i; // esi
int v8; // ebx
unsigned int v9; // ecx
_BYTE *v10; // eax
unsigned int j; // eax
_BYTE *v12; // eax
int v13; // ecx

if ( dword_107743AC == 0 ) /*0x100a0abb*/
return -1; /*0x100a0abd*/
if ( a2 < a4 ) /*0x100a0acf*/
return -1; /*0x100a0ad1*/
v5 = a3; /*0x100a0ae5*/
if ( a3 < *(_DWORD *)(dword_107743AC + 24) ) /*0x100a0aeb*/
{
v6 = *(_DWORD *)dword_107743AC; /*0x100a0af1*/
for ( i = a3 + *(_DWORD *)dword_107743AC - (_DWORD)a1; ; i += 14 ) /*0x100a0aff*/
{
v8 = v6 + v5; /*0x100a0b01*/
v9 = 0; /*0x100a0b04*/
if ( a4 == 0 ) /*0x100a0b08*/
break; /*0x100a0b08*/
v10 = a1; /*0x100a0b0a*/
while ( *v10 == v10[i] ) /*0x100a0b15*/
{
++v9; /*0x100a0b17*/
++v10; /*0x100a0b18*/
if ( v9 >= a4 ) /*0x100a0b1b*/
goto LABEL_11; /*0x100a0b1b*/
}
if ( a4 != 1 ) /*0x100a0b5e*/
{
v12 = a1; /*0x100a0b60*/
v13 = 0; /*0x100a0b64*/
while ( *v12 == v12[i] ) /*0x100a0b6b*/
{
++v13; /*0x100a0b6d*/
++v12; /*0x100a0b6e*/
if ( v13 != 0 ) /*0x100a0b72*/
goto LABEL_22; /*0x100a0b72*/
}
return -1; /*0x100a0b6b*/
}
LABEL_22:
v5 += 14; /*0x100a0b74*/
if ( v5 >= *(_DWORD *)(dword_107743AC + 24) ) /*0x100a0b80*/
return -1; /*0x100a0b80*/
v6 = *(_DWORD *)dword_107743AC; /*0x100a0b82*/
}
LABEL_11:
result = v5; /*0x100a0b1d*/
if ( a2 < a4 + 1 ) /*0x100a0b28*/
return result; /*0x100a0b28*/
result = sub_100A0AB0(a1, a2, a3: v5, a4: a4 + 1); /*0x100a0b32*/
if ( result != -1 ) /*0x100a0b3d*/
return result; /*0x100a0b3d*/
for ( j = 0; j < 0xA; ++j ) /*0x100a0b3f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x100a0b45*/
break; /*0x100a0b45*/
}
if ( j == a4 ) /*0x100a0b4f*/
return v5; /*0x100a0b5a*/
}
return -1; /*0x100a0ac0*/
}
