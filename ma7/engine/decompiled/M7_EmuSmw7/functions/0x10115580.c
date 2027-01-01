// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10115580
// address: 0x10115580
// end: 0x101156ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10115580(int *a1)
{
int result; // eax
int v2; // edx
_DWORD *v3; // eax
int i; // ecx
_BYTE *v5; // eax
int j; // ecx
unsigned int k; // eax
int v8; // eax
int v9; // esi
char v10; // al

if ( a1 == nullptr ) /*0x10115587*/
return -2; /*0x10115587*/
v2 = a1[1]; /*0x10115590*/
if ( v2 == 0 ) /*0x10115595*/
return -2; /*0x10115589*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x1011559b*/
return -1; /*0x1011559d*/
v3 = (_DWORD *)(v2 + 7348); /*0x101155b3*/
for ( i = 62; i != 0; --i ) /*0x101155b9*/
{
*((_BYTE *)v3 - 8) = -1; /*0x101155d0*/
*(v3 - 1) = 0; /*0x101155d3*/
*v3 = 0; /*0x101155da*/
v3 += 4; /*0x101155e0*/
}
v5 = (_BYTE *)(v2 + 8332); /*0x101155e6*/
for ( j = 32; j != 0; --j ) /*0x101155e8*/
{
*v5 = -1; /*0x101155f0*/
v5 += 3; /*0x101155f2*/
}
for ( k = 0; k < 0x10; ++k ) /*0x101155f8*/
{
*(_BYTE *)(v2 + 2 * k + 8428) = -1; /*0x10115600*/
*(_BYTE *)(v2 + 2 * k + 8429) = -1; /*0x10115607*/
}
memset((void *)(v2 + 8460), 0, 0x80u); /*0x1011561d*/
switch ( *(_DWORD *)(v2 + 3116) )
{
case 1:
case 2:
if ( *(_DWORD *)(a1[1] + 3116) == 2 ) /*0x10115649*/
{
sub_102501E0(); /*0x1011564b*/
sub_10113790((int)a1); /*0x10115651*/
}
v8 = sub_10113CF0((int)a1); /*0x1011565a*/
result = v8 >= 0 ? 0 : v8;
break; /*0x10115670*/
case 3:
case 5:
case 7:
result = sub_10114CF0(a1); /*0x10115673*/
if ( result >= 0 ) /*0x1011567a*/
{
v9 = a1[1]; /*0x1011567c*/
v10 = *(_BYTE *)(v9 + 7282); /*0x1011567f*/
if ( v10 != 16 ) /*0x10115687*/
{
sub_100F3190((int)a1, a2: v10); /*0x1011568e*/
sub_100F3220((int)a1, a2: *(unsigned __int8 **)(v9 + 3088), a3: *(_DWORD *)(v9 + 3092)); /*0x101156a2*/
sub_100F33F0((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v9 + 3080), a4: *(_DWORD *)(v9 + 3084)); /*0x101156b7*/
}
result = 0; /*0x101156c2*/
}
break; /*0x101156c5*/
default:
result = -1; /*0x101156c6*/
break; /*0x101156c6*/
}
return result; /*0x1011558e*/
}
