// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107DB0
// address: 0x10107db0
// end: 0x10107e96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10107DB0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1077C684 == 0 ) /*0x10107dbb*/
return -1; /*0x10107dbd*/
if ( a2 < a4 ) /*0x10107dcf*/
return -1; /*0x10107dd1*/
v5 = a3; /*0x10107de5*/
if ( a3 < *(_DWORD *)(dword_1077C684 + 24) ) /*0x10107deb*/
{
v6 = *(_DWORD *)dword_1077C684; /*0x10107df1*/
for ( i = a3 + *(_DWORD *)dword_1077C684 - (_DWORD)a1; ; i += 14 ) /*0x10107dff*/
{
v8 = v6 + v5; /*0x10107e01*/
v9 = 0; /*0x10107e04*/
if ( a4 == 0 ) /*0x10107e08*/
break; /*0x10107e08*/
v10 = a1; /*0x10107e0a*/
while ( *v10 == v10[i] ) /*0x10107e15*/
{
++v9; /*0x10107e17*/
++v10; /*0x10107e18*/
if ( v9 >= a4 ) /*0x10107e1b*/
goto LABEL_11; /*0x10107e1b*/
}
if ( a4 != 1 ) /*0x10107e5e*/
{
v12 = a1; /*0x10107e60*/
v13 = 0; /*0x10107e64*/
while ( *v12 == v12[i] ) /*0x10107e6b*/
{
++v13; /*0x10107e6d*/
++v12; /*0x10107e6e*/
if ( v13 != 0 ) /*0x10107e72*/
goto LABEL_22; /*0x10107e72*/
}
return -1; /*0x10107e6b*/
}
LABEL_22:
v5 += 14; /*0x10107e74*/
if ( v5 >= *(_DWORD *)(dword_1077C684 + 24) ) /*0x10107e80*/
return -1; /*0x10107e80*/
v6 = *(_DWORD *)dword_1077C684; /*0x10107e82*/
}
LABEL_11:
result = v5; /*0x10107e1d*/
if ( a2 < a4 + 1 ) /*0x10107e28*/
return result; /*0x10107e28*/
result = sub_10107DB0(a1, a2, a3: v5, a4: a4 + 1); /*0x10107e32*/
if ( result != -1 ) /*0x10107e3d*/
return result; /*0x10107e3d*/
for ( j = 0; j < 0xA; ++j ) /*0x10107e3f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x10107e45*/
break; /*0x10107e45*/
}
if ( j == a4 ) /*0x10107e4f*/
return v5; /*0x10107e5a*/
}
return -1; /*0x10107dc0*/
}
