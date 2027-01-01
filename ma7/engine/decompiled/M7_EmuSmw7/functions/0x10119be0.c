// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10119BE0
// address: 0x10119be0
// end: 0x10119dc9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10119BE0(int a1, _DWORD *a2)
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

if ( a1 == 0 ) /*0x10119be7*/
return -2; /*0x10119bef*/
v3 = *(_DWORD *)(a1 + 4); /*0x10119bf1*/
if ( v3 == 0 ) /*0x10119bf6*/
return -2; /*0x10119bff*/
if ( a2 == nullptr ) /*0x10119c07*/
return -2; /*0x10119c11*/
if ( *(_BYTE *)v3 != 1 ) /*0x10119c15*/
return -1; /*0x10119c1f*/
v4 = *(_BYTE *)(v3 + 1820); /*0x10119c20*/
if ( v4 != 0 ) /*0x10119c28*/
{
*(_BYTE *)(v3 + 1820) = v4 - 1; /*0x10119c30*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1821) + 1824); /*0x10119c47*/
*a2 = *v5; /*0x10119c4e*/
v6 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x10119c5d*/
if ( v6 < 0 ) /*0x10119c62*/
v6 = 0; /*0x10119c64*/
a2[1] = v6 >> 10; /*0x10119c69*/
a2[2] = v5[2]; /*0x10119c6f*/
a2[3] = v5[3]; /*0x10119c75*/
a2[4] = v5[4]; /*0x10119c7b*/
++*(_BYTE *)(v3 + 1821); /*0x10119c7e*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x10119c93*/
if ( *(_BYTE *)(v3 + 1820) == 0 && *(_BYTE *)(v3 + 2830) == 1 ) /*0x10119ca7*/
*(_BYTE *)(v3 + 2830) = 2; /*0x10119ca9*/
return 1; /*0x10119cb8*/
}
v7 = *(_BYTE *)(v3 + 2830); /*0x10119cb9*/
if ( v7 == 2 ) /*0x10119cc2*/
{
*(_BYTE *)(v3 + 2830) = 3; /*0x10119cc4*/
return 0; /*0x10119cd0*/
}
if ( v7 == 3 ) /*0x10119cd4*/
*(_BYTE *)(v3 + 2830) = 0; /*0x10119cd6*/
*(_BYTE *)(v3 + 1821) = 0; /*0x10119cdf*/
while ( sub_10119660(a1) > 0 ) /*0x10119cf3*/
{
if ( *(_BYTE *)(v3 + 1820) != 0 ) /*0x10119cfd*/
goto LABEL_29; /*0x10119cfd*/
}
if ( *(_BYTE *)(v3 + 2830) == 0 ) /*0x10119d09*/
{
sub_101EEFB0(a1: v3); /*0x10119d0f*/
sub_1017DB10(a1: 0); /*0x10119d16*/
sub_1017DB10(a1: 0); /*0x10119d1f*/
for ( i = 1; i < 0x10; ++i ) /*0x10119d27*/
sub_1017DB10(a1: i); /*0x10119d35*/
*(_BYTE *)(v3 + 2830) = 1; /*0x10119d43*/
}
LABEL_29:
v9 = *(_BYTE *)(v3 + 1820); /*0x10119d4a*/
if ( v9 == 0 ) /*0x10119d52*/
return 0; /*0x10119d52*/
*(_BYTE *)(v3 + 1820) = v9 - 1; /*0x10119d5a*/
v10 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1821) + 1824); /*0x10119d71*/
*a2 = *v10; /*0x10119d78*/
v11 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x10119d87*/
if ( v11 < 0 ) /*0x10119d8c*/
v11 = 0; /*0x10119d8e*/
a2[1] = v11 >> 10; /*0x10119d93*/
a2[2] = v10[2]; /*0x10119d99*/
a2[3] = v10[3]; /*0x10119d9f*/
a2[4] = v10[4]; /*0x10119da5*/
++*(_BYTE *)(v3 + 1821); /*0x10119da8*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x10119dbe*/
return 1; /*0x10119bee*/
}
