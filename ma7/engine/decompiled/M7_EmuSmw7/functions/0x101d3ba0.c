// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3BA0
// address: 0x101d3ba0
// end: 0x101d3c86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D3BA0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1078BFD0 == 0 ) /*0x101d3bab*/
return -1; /*0x101d3bad*/
if ( a2 < a4 ) /*0x101d3bbf*/
return -1; /*0x101d3bc1*/
v5 = a3; /*0x101d3bd5*/
if ( a3 < *(_DWORD *)(dword_1078BFD0 + 24) ) /*0x101d3bdb*/
{
v6 = *(_DWORD *)dword_1078BFD0; /*0x101d3be1*/
for ( i = a3 + *(_DWORD *)dword_1078BFD0 - (_DWORD)a1; ; i += 14 ) /*0x101d3bef*/
{
v8 = v6 + v5; /*0x101d3bf1*/
v9 = 0; /*0x101d3bf4*/
if ( a4 == 0 ) /*0x101d3bf8*/
break; /*0x101d3bf8*/
v10 = a1; /*0x101d3bfa*/
while ( *v10 == v10[i] ) /*0x101d3c05*/
{
++v9; /*0x101d3c07*/
++v10; /*0x101d3c08*/
if ( v9 >= a4 ) /*0x101d3c0b*/
goto LABEL_11; /*0x101d3c0b*/
}
if ( a4 != 1 ) /*0x101d3c4e*/
{
v12 = a1; /*0x101d3c50*/
v13 = 0; /*0x101d3c54*/
while ( *v12 == v12[i] ) /*0x101d3c5b*/
{
++v13; /*0x101d3c5d*/
++v12; /*0x101d3c5e*/
if ( v13 != 0 ) /*0x101d3c62*/
goto LABEL_22; /*0x101d3c62*/
}
return -1; /*0x101d3c5b*/
}
LABEL_22:
v5 += 14; /*0x101d3c64*/
if ( v5 >= *(_DWORD *)(dword_1078BFD0 + 24) ) /*0x101d3c70*/
return -1; /*0x101d3c70*/
v6 = *(_DWORD *)dword_1078BFD0; /*0x101d3c72*/
}
LABEL_11:
result = v5; /*0x101d3c0d*/
if ( a2 < a4 + 1 ) /*0x101d3c18*/
return result; /*0x101d3c18*/
result = sub_101D3BA0(a1, a2, a3: v5, a4: a4 + 1); /*0x101d3c22*/
if ( result != -1 ) /*0x101d3c2d*/
return result; /*0x101d3c2d*/
for ( j = 0; j < 0xA; ++j ) /*0x101d3c2f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x101d3c35*/
break; /*0x101d3c35*/
}
if ( j == a4 ) /*0x101d3c3f*/
return v5; /*0x101d3c4a*/
}
return -1; /*0x101d3bb0*/
}
