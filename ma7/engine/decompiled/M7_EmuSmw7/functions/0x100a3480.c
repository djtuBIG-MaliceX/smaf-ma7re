// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3480
// address: 0x100a3480
// end: 0x100a35e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A3480(int a1, int a2)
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

if ( a1 == 0 ) /*0x100a3486*/
return -2; /*0x100a348d*/
v3 = *(_DWORD *)(a1 + 4); /*0x100a348f*/
if ( v3 == 0 ) /*0x100a3494*/
return -2; /*0x100a349c*/
if ( a2 == 0 ) /*0x100a34a4*/
return -2; /*0x100a34ad*/
if ( *(_BYTE *)v3 != 1 ) /*0x100a34b1*/
return -1; /*0x100a34ba*/
v4 = *(_BYTE *)(v3 + 952); /*0x100a34bb*/
if ( v4 == 3 ) /*0x100a34c3*/
return 0; /*0x100a34c9*/
if ( v4 == 0 ) /*0x100a34d0*/
{
v5 = funcs_100A34E9[5 * *(unsigned __int8 *)(v3 + 2)](a1: v3 + 3, a2: 915); /*0x100a34e9*/
if ( v5 <= 0 ) /*0x100a34f5*/
{
*(_BYTE *)(v3 + 952) = (*(_DWORD *)(v3 + 932) == -1) + 1; /*0x100a3555*/
}
else
{
*(_DWORD *)(v3 + 956) = v3 + 3; /*0x100a34f7*/
*(_DWORD *)(v3 + 960) = v5; /*0x100a34fd*/
v6 = sub_100A2DF0(a1: v3); /*0x100a3503*/
if ( v6 >= 0 ) /*0x100a350a*/
{
v7 = *(_BYTE **)(v3 + 956); /*0x100a3521*/
v8 = v6 + *(_DWORD *)(v3 + 928); /*0x100a3527*/
*(_DWORD *)(v3 + 928) = v8; /*0x100a3529*/
if ( *v7 == 0x90 ) /*0x100a3532*/
{
v9 = *(_DWORD *)(v3 + 932); /*0x100a3534*/
if ( v9 != -1 && v9 > v8 ) /*0x100a3540*/
*(_DWORD *)(v3 + 932) = v8; /*0x100a3542*/
}
goto LABEL_21; /*0x100a3548*/
}
*(_DWORD *)(v3 + 932) = -1; /*0x100a350c*/
*(_BYTE *)(v3 + 952) = 2; /*0x100a3512*/
}
*(_DWORD *)(v3 + 928) = -1; /*0x100a355b*/
}
LABEL_21:
if ( *(_BYTE *)(v3 + 952) == 2 ) /*0x100a3569*/
{
sub_10171190(a1: 46, a2: *(unsigned __int8 *)(v3 + 1), a3: 0, a4: 0); /*0x100a357c*/
*(_BYTE *)(v3 + 952) = 3; /*0x100a3586*/
return 1; /*0x100a358d*/
}
else if ( *(_DWORD *)(v3 + 932) > *(_DWORD *)(v3 + 928) ) /*0x100a35a4*/
{
result = sub_100A2F80(a1: v3); /*0x100a35d1*/
if ( result == 1 ) /*0x100a35d9*/
*(_BYTE *)(v3 + 952) = 0; /*0x100a35db*/
}
else
{
result = sub_100A2EA0(a1: v3); /*0x100a35a7*/
v10 = *(_BYTE *)(v3 + 952); /*0x100a35ac*/
*(_DWORD *)(v3 + 932) = -1; /*0x100a35bb*/
*(_BYTE *)(v3 + 952) = 2 * (v10 != 1) + 2; /*0x100a35c7*/
}
return result; /*0x100a348d*/
}
