// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E40A0
// address: 0x101e40a0
// end: 0x101e42a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E40A0@<eax>(int a1@<esi>)
{
_WORD *v1; // eax
int i; // edx
unsigned int v3; // eax
unsigned int v4; // edx
unsigned int v5; // ebp
unsigned int v7; // edi
char v8; // cl
_BYTE *v9; // ecx
unsigned int v10; // edi
unsigned __int8 v11; // bl
char v12; // cl
unsigned __int8 v13; // dl
unsigned int v14; // edi
__int16 v15; // ax
int v16; // ecx
_WORD *v17; // eax
int j; // ecx
int v20; // [esp+0h] [ebp-10h]
int v21; // [esp+4h] [ebp-Ch]
unsigned int v22; // [esp+Ch] [ebp-4h]

if ( sub_101E4040(this: (_BYTE *)a1) == 0 || *(_DWORD *)(a1 + 8) >= *(_DWORD *)a1 ) /*0x101e40b7*/
return 0; /*0x101e42a3*/
v1 = (_WORD *)(a1 + 1548); /*0x101e40c4*/
v20 = a1 + 1548; /*0x101e40d4*/
for ( i = 256; i != 0; --i ) /*0x101e40de*/
{
*(v1 - 512) = -1; /*0x101e40e3*/
*v1 = -1; /*0x101e40e9*/
*(v1 - 256) = 0; /*0x101e40ee*/
++v1; /*0x101e40f4*/
}
v3 = 1; /*0x101e40fb*/
v4 = 2; /*0x101e4100*/
v21 = 1; /*0x101e4105*/
v5 = 0; /*0x101e4109*/
do /*0x101e4260*/
{
if ( v3 >= 0x100 || v4 >= 0x101 ) /*0x101e4121*/
return 0; /*0x101e42a2*/
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x101e4127*/
{
v7 = *(_DWORD *)(a1 + 8); /*0x101e412f*/
if ( v7 >= *(_DWORD *)a1 ) /*0x101e4134*/
{
v8 = 0; /*0x101e4136*/
goto LABEL_13; /*0x101e4138*/
}
v9 = *(_BYTE **)(a1 + 2060); /*0x101e413a*/
*(_BYTE *)(a1 + 2064) = 7; /*0x101e4140*/
*(_BYTE *)(a1 + 2065) = *v9; /*0x101e414b*/
*(_DWORD *)(a1 + 2060) = v9 + 1; /*0x101e4155*/
*(_DWORD *)(a1 + 8) = v7 + 1; /*0x101e415b*/
}
v8 = *(_BYTE *)(a1 + 2065) & byte_10664D18[*(char *)(a1 + 2064)]; /*0x101e416b*/
LABEL_13:
v10 = *(_DWORD *)(a1 + 8); /*0x101e4171*/
if ( v10 >= *(_DWORD *)a1 ) /*0x101e4176*/
return 0; /*0x101e4176*/
if ( v8 != 0 ) /*0x101e417e*/
{
++v4; /*0x101e4186*/
if ( *(_WORD *)(a1 + 524 + 2 * v5) == 0xFFFF ) /*0x101e418c*/
*(_WORD *)(a1 + 524 + 2 * v5) = v3 + 256; /*0x101e4194*/
else
*(_WORD *)(v20 + 2 * v5) = v3 + 256; /*0x101e41a4*/
*(_WORD *)(a1 + 1036 + 2 * v3) = v5; /*0x101e41ae*/
v5 = v3++; /*0x101e41b2*/
v21 = v3; /*0x101e41b5*/
}
else
{
v11 = *(_BYTE *)(a1 + 2065); /*0x101e41c4*/
v12 = *(_BYTE *)(a1 + 2064); /*0x101e41ca*/
v22 = v4 - 1; /*0x101e41d2*/
v13 = *(_BYTE *)(*(_DWORD *)(a1 + 2060))++; /*0x101e41d6*/
*(_BYTE *)(a1 + 2065) = v13; /*0x101e41df*/
v14 = v10 + 1; /*0x101e41ed*/
*(_DWORD *)(a1 + 8) = v14; /*0x101e41ee*/
v15 = (unsigned __int16)(word_10664D20[v12] & (v13 + (v11 << 8))) >> v12; /*0x101e4201*/
if ( v14 >= *(_DWORD *)a1 ) /*0x101e4206*/
return 0; /*0x101e4206*/
v16 = 2 * v5; /*0x101e420c*/
if ( *(_WORD *)(2 * v5 + a1 + 524) == 0xFFFF ) /*0x101e421d*/
{
*(_WORD *)(v16 + a1 + 524) = (unsigned __int8)v15; /*0x101e421f*/
}
else
{
*(_WORD *)(v16 + v20) = (unsigned __int8)v15; /*0x101e4231*/
if ( (unsigned __int8)v15 != 0xFFFF ) /*0x101e4235*/
{
do /*0x101e4250*/
{
if ( v5 == 0 ) /*0x101e4239*/
break; /*0x101e4239*/
v5 = *(__int16 *)(v16 + a1 + 1036); /*0x101e423b*/
v16 = 2 * v5; /*0x101e4247*/
}
while ( *(_WORD *)(2 * v5 + v20) != 0xFFFF ); /*0x101e4250*/
}
}
v4 = v22; /*0x101e4252*/
v3 = v21; /*0x101e4256*/
}
}
while ( v4 != 0 ); /*0x101e4260*/
v17 = (_WORD *)(a1 + 1548); /*0x101e4266*/
for ( j = 256; j != 0; --j ) /*0x101e426a*/
{
if ( *(v17 - 512) == 0xFFFF ) /*0x101e4275*/
*(v17 - 512) = 0; /*0x101e4277*/
if ( *v17 == 0xFFFF ) /*0x101e4281*/
*v17 = 0; /*0x101e4283*/
++v17; /*0x101e4288*/
}
return 1; /*0x101e4296*/
}
