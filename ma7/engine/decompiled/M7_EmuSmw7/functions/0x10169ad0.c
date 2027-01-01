// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10169AD0
// address: 0x10169ad0
// end: 0x10169bb6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10169AD0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_10783040 == 0 ) /*0x10169adb*/
return -1; /*0x10169add*/
if ( a2 < a4 ) /*0x10169aef*/
return -1; /*0x10169af1*/
v5 = a3; /*0x10169b05*/
if ( a3 < *(_DWORD *)(dword_10783040 + 24) ) /*0x10169b0b*/
{
v6 = *(_DWORD *)dword_10783040; /*0x10169b11*/
for ( i = a3 + *(_DWORD *)dword_10783040 - (_DWORD)a1; ; i += 14 ) /*0x10169b1f*/
{
v8 = v6 + v5; /*0x10169b21*/
v9 = 0; /*0x10169b24*/
if ( a4 == 0 ) /*0x10169b28*/
break; /*0x10169b28*/
v10 = a1; /*0x10169b2a*/
while ( *v10 == v10[i] ) /*0x10169b35*/
{
++v9; /*0x10169b37*/
++v10; /*0x10169b38*/
if ( v9 >= a4 ) /*0x10169b3b*/
goto LABEL_11; /*0x10169b3b*/
}
if ( a4 != 1 ) /*0x10169b7e*/
{
v12 = a1; /*0x10169b80*/
v13 = 0; /*0x10169b84*/
while ( *v12 == v12[i] ) /*0x10169b8b*/
{
++v13; /*0x10169b8d*/
++v12; /*0x10169b8e*/
if ( v13 != 0 ) /*0x10169b92*/
goto LABEL_22; /*0x10169b92*/
}
return -1; /*0x10169b8b*/
}
LABEL_22:
v5 += 14; /*0x10169b94*/
if ( v5 >= *(_DWORD *)(dword_10783040 + 24) ) /*0x10169ba0*/
return -1; /*0x10169ba0*/
v6 = *(_DWORD *)dword_10783040; /*0x10169ba2*/
}
LABEL_11:
result = v5; /*0x10169b3d*/
if ( a2 < a4 + 1 ) /*0x10169b48*/
return result; /*0x10169b48*/
result = sub_10169AD0(a1, a2, a3: v5, a4: a4 + 1); /*0x10169b52*/
if ( result != -1 ) /*0x10169b5d*/
return result; /*0x10169b5d*/
for ( j = 0; j < 0xA; ++j ) /*0x10169b5f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x10169b65*/
break; /*0x10169b65*/
}
if ( j == a4 ) /*0x10169b6f*/
return v5; /*0x10169b7a*/
}
return -1; /*0x10169ae0*/
}
