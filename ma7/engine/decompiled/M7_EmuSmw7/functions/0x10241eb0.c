// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241EB0
// address: 0x10241eb0
// end: 0x10241f96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10241EB0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_107942A0 == 0 ) /*0x10241ebb*/
return -1; /*0x10241ebd*/
if ( a2 < a4 ) /*0x10241ecf*/
return -1; /*0x10241ed1*/
v5 = a3; /*0x10241ee5*/
if ( a3 < *(_DWORD *)(dword_107942A0 + 24) ) /*0x10241eeb*/
{
v6 = *(_DWORD *)dword_107942A0; /*0x10241ef1*/
for ( i = a3 + *(_DWORD *)dword_107942A0 - (_DWORD)a1; ; i += 14 ) /*0x10241eff*/
{
v8 = v6 + v5; /*0x10241f01*/
v9 = 0; /*0x10241f04*/
if ( a4 == 0 ) /*0x10241f08*/
break; /*0x10241f08*/
v10 = a1; /*0x10241f0a*/
while ( *v10 == v10[i] ) /*0x10241f15*/
{
++v9; /*0x10241f17*/
++v10; /*0x10241f18*/
if ( v9 >= a4 ) /*0x10241f1b*/
goto LABEL_11; /*0x10241f1b*/
}
if ( a4 != 1 ) /*0x10241f5e*/
{
v12 = a1; /*0x10241f60*/
v13 = 0; /*0x10241f64*/
while ( *v12 == v12[i] ) /*0x10241f6b*/
{
++v13; /*0x10241f6d*/
++v12; /*0x10241f6e*/
if ( v13 != 0 ) /*0x10241f72*/
goto LABEL_22; /*0x10241f72*/
}
return -1; /*0x10241f6b*/
}
LABEL_22:
v5 += 14; /*0x10241f74*/
if ( v5 >= *(_DWORD *)(dword_107942A0 + 24) ) /*0x10241f80*/
return -1; /*0x10241f80*/
v6 = *(_DWORD *)dword_107942A0; /*0x10241f82*/
}
LABEL_11:
result = v5; /*0x10241f1d*/
if ( a2 < a4 + 1 ) /*0x10241f28*/
return result; /*0x10241f28*/
result = sub_10241EB0(a1, a2, a3: v5, a4: a4 + 1); /*0x10241f32*/
if ( result != -1 ) /*0x10241f3d*/
return result; /*0x10241f3d*/
for ( j = 0; j < 0xA; ++j ) /*0x10241f3f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x10241f45*/
break; /*0x10241f45*/
}
if ( j == a4 ) /*0x10241f4f*/
return v5; /*0x10241f5a*/
}
return -1; /*0x10241ec0*/
}
