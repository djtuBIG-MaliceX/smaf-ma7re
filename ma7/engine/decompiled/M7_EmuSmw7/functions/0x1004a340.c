// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A340
// address: 0x1004a340
// end: 0x1004a529
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004A340(int a1, _DWORD *a2)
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

if ( a1 == 0 ) /*0x1004a347*/
return -2; /*0x1004a34f*/
v3 = *(_DWORD *)(a1 + 4); /*0x1004a351*/
if ( v3 == 0 ) /*0x1004a356*/
return -2; /*0x1004a35f*/
if ( a2 == nullptr ) /*0x1004a367*/
return -2; /*0x1004a371*/
if ( *(_BYTE *)v3 != 1 ) /*0x1004a375*/
return -1; /*0x1004a37f*/
v4 = *(_BYTE *)(v3 + 1820); /*0x1004a380*/
if ( v4 != 0 ) /*0x1004a388*/
{
*(_BYTE *)(v3 + 1820) = v4 - 1; /*0x1004a390*/
v5 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1821) + 1824); /*0x1004a3a7*/
*a2 = *v5; /*0x1004a3ae*/
v6 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x1004a3bd*/
if ( v6 < 0 ) /*0x1004a3c2*/
v6 = 0; /*0x1004a3c4*/
a2[1] = v6 >> 10; /*0x1004a3c9*/
a2[2] = v5[2]; /*0x1004a3cf*/
a2[3] = v5[3]; /*0x1004a3d5*/
a2[4] = v5[4]; /*0x1004a3db*/
++*(_BYTE *)(v3 + 1821); /*0x1004a3de*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x1004a3f3*/
if ( *(_BYTE *)(v3 + 1820) == 0 && *(_BYTE *)(v3 + 2830) == 1 ) /*0x1004a407*/
*(_BYTE *)(v3 + 2830) = 2; /*0x1004a409*/
return 1; /*0x1004a418*/
}
v7 = *(_BYTE *)(v3 + 2830); /*0x1004a419*/
if ( v7 == 2 ) /*0x1004a422*/
{
*(_BYTE *)(v3 + 2830) = 3; /*0x1004a424*/
return 0; /*0x1004a430*/
}
if ( v7 == 3 ) /*0x1004a434*/
*(_BYTE *)(v3 + 2830) = 0; /*0x1004a436*/
*(_BYTE *)(v3 + 1821) = 0; /*0x1004a43f*/
while ( sub_10049DC0(a1) > 0 ) /*0x1004a453*/
{
if ( *(_BYTE *)(v3 + 1820) != 0 ) /*0x1004a45d*/
goto LABEL_29; /*0x1004a45d*/
}
if ( *(_BYTE *)(v3 + 2830) == 0 ) /*0x1004a469*/
{
sub_101EEFB0(a1: v3); /*0x1004a46f*/
sub_1017DB10(a1: 0); /*0x1004a476*/
sub_1017DB10(a1: 0); /*0x1004a47f*/
for ( i = 1; i < 0x10; ++i ) /*0x1004a487*/
sub_1017DB10(a1: i); /*0x1004a495*/
*(_BYTE *)(v3 + 2830) = 1; /*0x1004a4a3*/
}
LABEL_29:
v9 = *(_BYTE *)(v3 + 1820); /*0x1004a4aa*/
if ( v9 == 0 ) /*0x1004a4b2*/
return 0; /*0x1004a4b2*/
*(_BYTE *)(v3 + 1820) = v9 - 1; /*0x1004a4ba*/
v10 = (_DWORD *)(v3 + 20 * *(unsigned __int8 *)(v3 + 1821) + 1824); /*0x1004a4d1*/
*a2 = *v10; /*0x1004a4d8*/
v11 = *(_DWORD *)(v3 + 80) * ((*(_DWORD *)(v3 + 68) - *(_DWORD *)(v3 + 72)) >> 10) + 512; /*0x1004a4e7*/
if ( v11 < 0 ) /*0x1004a4ec*/
v11 = 0; /*0x1004a4ee*/
a2[1] = v11 >> 10; /*0x1004a4f3*/
a2[2] = v10[2]; /*0x1004a4f9*/
a2[3] = v10[3]; /*0x1004a4ff*/
a2[4] = v10[4]; /*0x1004a505*/
++*(_BYTE *)(v3 + 1821); /*0x1004a508*/
*(_DWORD *)(v3 + 72) += *(_DWORD *)(v3 + 76) * (a2[1] << 10); /*0x1004a51e*/
return 1; /*0x1004a34e*/
}
