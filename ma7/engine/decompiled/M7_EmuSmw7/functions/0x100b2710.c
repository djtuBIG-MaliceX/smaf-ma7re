// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2710
// address: 0x100b2710
// end: 0x100b28f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B2710(int a1, _DWORD *a2)
{
int v3; // esi
char v4; // al
_DWORD *v5; // ecx
int v6; // eax
char v7; // cl
unsigned int i; // ebp
char v9; // al
_DWORD *v10; // ecx
int v11; // eax

if ( a1 == 0 ) /*0x100b2717*/
return -2; /*0x100b271f*/
v3 = *(_DWORD *)(a1 + 4); /*0x100b2721*/
if ( v3 == 0 ) /*0x100b2726*/
return -2; /*0x100b272f*/
if ( a2 == nullptr ) /*0x100b2737*/
return -2; /*0x100b2741*/
if ( *(_BYTE *)v3 != 1 ) /*0x100b2745*/
return -1; /*0x100b274f*/
v4 = *(_BYTE *)(v3 + 1820); /*0x100b2750*/
if ( v4 != 0 ) /*0x100b2758*/
{
*(_BYTE *)(v3 + 1820) = v4 - 1; /*0x100b2760*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1821) + 1824); /*0x100b2777*/
*a2 = *v5; /*0x100b277e*/
v6 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x100b278d*/
if ( v6 < 0 ) /*0x100b2792*/
v6 = 0; /*0x100b2794*/
a2[1] = v6 >> 10; /*0x100b2799*/
a2[2] = v5[2]; /*0x100b279f*/
a2[3] = v5[3]; /*0x100b27a5*/
a2[4] = v5[4]; /*0x100b27ab*/
++*(_BYTE *)(v3 + 1821); /*0x100b27ae*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x100b27c3*/
if ( *(_BYTE *)(v3 + 1820) == 0 && *(_BYTE *)(v3 + 2830) == 1 ) /*0x100b27d7*/
*(_BYTE *)(v3 + 2830) = 2; /*0x100b27d9*/
return 1; /*0x100b27e8*/
}
v7 = *(_BYTE *)(v3 + 2830); /*0x100b27e9*/
if ( v7 == 2 ) /*0x100b27f2*/
{
*(_BYTE *)(v3 + 2830) = 3; /*0x100b27f4*/
return 0; /*0x100b2800*/
}
if ( v7 == 3 ) /*0x100b2804*/
*(_BYTE *)(v3 + 2830) = 0; /*0x100b2806*/
*(_BYTE *)(v3 + 1821) = 0; /*0x100b280f*/
while ( sub_100B2190(a1) > 0 ) /*0x100b2823*/
{
if ( *(_BYTE *)(v3 + 1820) != 0 ) /*0x100b282d*/
goto LABEL_29; /*0x100b282d*/
}
if ( *(_BYTE *)(v3 + 2830) == 0 ) /*0x100b2839*/
{
sub_101EEFB0(a1: v3); /*0x100b283f*/
sub_1017DB10(a1: 0); /*0x100b2846*/
sub_1017DB10(a1: 0); /*0x100b284f*/
for ( i = 1; i < 0x10; ++i ) /*0x100b2857*/
sub_1017DB10(a1: i); /*0x100b2865*/
*(_BYTE *)(v3 + 2830) = 1; /*0x100b2873*/
}
LABEL_29:
v9 = *(_BYTE *)(v3 + 1820); /*0x100b287a*/
if ( v9 == 0 ) /*0x100b2882*/
return 0; /*0x100b2882*/
*(_BYTE *)(v3 + 1820) = v9 - 1; /*0x100b288a*/
v10 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1821) + 1824); /*0x100b28a1*/
*a2 = *v10; /*0x100b28a8*/
v11 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x100b28b7*/
if ( v11 < 0 ) /*0x100b28bc*/
v11 = 0; /*0x100b28be*/
a2[1] = v11 >> 10; /*0x100b28c3*/
a2[2] = v10[2]; /*0x100b28c9*/
a2[3] = v10[3]; /*0x100b28cf*/
a2[4] = v10[4]; /*0x100b28d5*/
++*(_BYTE *)(v3 + 1821); /*0x100b28d8*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x100b28ee*/
return 1; /*0x100b271e*/
}
