// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1480
// address: 0x101e1480
// end: 0x101e15e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E1480(int a1, _DWORD *a2)
{
int result; // eax
int v3; // esi
char v4; // al
int v5; // eax
int v6; // eax
_BYTE *v7; // edx
unsigned int v8; // ecx
unsigned int v9; // eax
char v10; // cl

if ( a1 == 0 ) /*0x101e1486*/
return -2; /*0x101e148d*/
v3 = *(_DWORD *)(a1 + 4); /*0x101e148f*/
if ( v3 == 0 ) /*0x101e1494*/
return -2; /*0x101e149c*/
if ( a2 == nullptr ) /*0x101e14a4*/
return -2; /*0x101e14ad*/
if ( *(_BYTE *)v3 != 1 ) /*0x101e14b1*/
return -1; /*0x101e14ba*/
v4 = *(_BYTE *)(v3 + 952); /*0x101e14bb*/
if ( v4 == 3 ) /*0x101e14c3*/
return 0; /*0x101e14c9*/
if ( v4 == 0 ) /*0x101e14d0*/
{
v5 = funcs_101E14E9[5 * *(unsigned __int8 *)(v3 + 2)](a1: v3 + 3, a2: 915); /*0x101e14e9*/
if ( v5 <= 0 ) /*0x101e14f5*/
{
*(_BYTE *)(v3 + 952) = (*(_DWORD *)(v3 + 932) == -1) + 1; /*0x101e1555*/
}
else
{
*(_DWORD *)(v3 + 956) = v3 + 3; /*0x101e14f7*/
*(_DWORD *)(v3 + 960) = v5; /*0x101e14fd*/
v6 = sub_101E0E50(a1: v3); /*0x101e1503*/
if ( v6 >= 0 ) /*0x101e150a*/
{
v7 = *(_BYTE **)(v3 + 956); /*0x101e1521*/
v8 = v6 + *(_DWORD *)(v3 + 928); /*0x101e1527*/
*(_DWORD *)(v3 + 928) = v8; /*0x101e1529*/
if ( *v7 == 0x90 ) /*0x101e1532*/
{
v9 = *(_DWORD *)(v3 + 932); /*0x101e1534*/
if ( v9 != -1 && v9 > v8 ) /*0x101e1540*/
*(_DWORD *)(v3 + 932) = v8; /*0x101e1542*/
}
goto LABEL_21; /*0x101e1548*/
}
*(_DWORD *)(v3 + 932) = -1; /*0x101e150c*/
*(_BYTE *)(v3 + 952) = 2; /*0x101e1512*/
}
*(_DWORD *)(v3 + 928) = -1; /*0x101e155b*/
}
LABEL_21:
if ( *(_BYTE *)(v3 + 952) == 2 ) /*0x101e1569*/
{
sub_10171190(result: (_DWORD *)v3, a2, a3: 0, a4: 46, a5: *(unsigned __int8 *)(v3 + 1), a6: 0, a7: 0); /*0x101e157c*/
*(_BYTE *)(v3 + 952) = 3; /*0x101e1586*/
return 1; /*0x101e158d*/
}
else if ( *(_DWORD *)(v3 + 932) > *(_DWORD *)(v3 + 928) ) /*0x101e15a4*/
{
result = sub_101E0FE0(a1: v3, a2); /*0x101e15d1*/
if ( result == 1 ) /*0x101e15d9*/
*(_BYTE *)(v3 + 952) = 0; /*0x101e15db*/
}
else
{
result = sub_101E0F00(a1: v3, a2); /*0x101e15a7*/
v10 = *(_BYTE *)(v3 + 952); /*0x101e15ac*/
*(_DWORD *)(v3 + 932) = -1; /*0x101e15bb*/
*(_BYTE *)(v3 + 952) = 2 * (v10 != 1) + 2; /*0x101e15c7*/
}
return result; /*0x101e148d*/
}
