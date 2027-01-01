// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E320
// address: 0x1002e320
// end: 0x1002e406
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002E320(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1076C0D4 == 0 ) /*0x1002e32b*/
return -1; /*0x1002e32d*/
if ( a2 < a4 ) /*0x1002e33f*/
return -1; /*0x1002e341*/
v5 = a3; /*0x1002e355*/
if ( a3 < *(_DWORD *)(dword_1076C0D4 + 24) ) /*0x1002e35b*/
{
v6 = *(_DWORD *)dword_1076C0D4; /*0x1002e361*/
for ( i = a3 + *(_DWORD *)dword_1076C0D4 - (_DWORD)a1; ; i += 14 ) /*0x1002e36f*/
{
v8 = v6 + v5; /*0x1002e371*/
v9 = 0; /*0x1002e374*/
if ( a4 == 0 ) /*0x1002e378*/
break; /*0x1002e378*/
v10 = a1; /*0x1002e37a*/
while ( *v10 == v10[i] ) /*0x1002e385*/
{
++v9; /*0x1002e387*/
++v10; /*0x1002e388*/
if ( v9 >= a4 ) /*0x1002e38b*/
goto LABEL_11; /*0x1002e38b*/
}
if ( a4 != 1 ) /*0x1002e3ce*/
{
v12 = a1; /*0x1002e3d0*/
v13 = 0; /*0x1002e3d4*/
while ( *v12 == v12[i] ) /*0x1002e3db*/
{
++v13; /*0x1002e3dd*/
++v12; /*0x1002e3de*/
if ( v13 != 0 ) /*0x1002e3e2*/
goto LABEL_22; /*0x1002e3e2*/
}
return -1; /*0x1002e3db*/
}
LABEL_22:
v5 += 14; /*0x1002e3e4*/
if ( v5 >= *(_DWORD *)(dword_1076C0D4 + 24) ) /*0x1002e3f0*/
return -1; /*0x1002e3f0*/
v6 = *(_DWORD *)dword_1076C0D4; /*0x1002e3f2*/
}
LABEL_11:
result = v5; /*0x1002e38d*/
if ( a2 < a4 + 1 ) /*0x1002e398*/
return result; /*0x1002e398*/
result = sub_1002E320(a1, a2, a3: v5, a4: a4 + 1); /*0x1002e3a2*/
if ( result != -1 ) /*0x1002e3ad*/
return result; /*0x1002e3ad*/
for ( j = 0; j < 0xA; ++j ) /*0x1002e3af*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x1002e3b5*/
break; /*0x1002e3b5*/
}
if ( j == a4 ) /*0x1002e3bf*/
return v5; /*0x1002e3ca*/
}
return -1; /*0x1002e330*/
}
