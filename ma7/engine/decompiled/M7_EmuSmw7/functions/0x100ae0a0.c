// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AE0A0
// address: 0x100ae0a0
// end: 0x100ae1ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AE0A0(int *a1)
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

if ( a1 == nullptr ) /*0x100ae0a7*/
return -2; /*0x100ae0a7*/
v2 = a1[1]; /*0x100ae0b0*/
if ( v2 == 0 ) /*0x100ae0b5*/
return -2; /*0x100ae0a9*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x100ae0bb*/
return -1; /*0x100ae0bd*/
v3 = (_DWORD *)(v2 + 7348); /*0x100ae0d3*/
for ( i = 62; i != 0; --i ) /*0x100ae0d9*/
{
*((_BYTE *)v3 - 8) = -1; /*0x100ae0f0*/
*(v3 - 1) = 0; /*0x100ae0f3*/
*v3 = 0; /*0x100ae0fa*/
v3 += 4; /*0x100ae100*/
}
v5 = (_BYTE *)(v2 + 8332); /*0x100ae106*/
for ( j = 32; j != 0; --j ) /*0x100ae108*/
{
*v5 = -1; /*0x100ae110*/
v5 += 3; /*0x100ae112*/
}
for ( k = 0; k < 0x10; ++k ) /*0x100ae118*/
{
*(_BYTE *)(v2 + 2 * k + 8428) = -1; /*0x100ae120*/
*(_BYTE *)(v2 + 2 * k + 8429) = -1; /*0x100ae127*/
}
memset((void *)(v2 + 8460), 0, 0x80u); /*0x100ae13d*/
switch ( *(_DWORD *)(v2 + 3116) )
{
case 1:
case 2:
if ( *(_DWORD *)(a1[1] + 3116) == 2 ) /*0x100ae169*/
{
sub_102501E0(); /*0x100ae16b*/
sub_100AC2B0((int)a1); /*0x100ae171*/
}
v8 = sub_100AC810((int)a1); /*0x100ae17a*/
result = v8 >= 0 ? 0 : v8;
break; /*0x100ae190*/
case 3:
case 5:
case 7:
result = sub_100AD810(a1); /*0x100ae193*/
if ( result >= 0 ) /*0x100ae19a*/
{
v9 = a1[1]; /*0x100ae19c*/
v10 = *(_BYTE *)(v9 + 7282); /*0x100ae19f*/
if ( v10 != 16 ) /*0x100ae1a7*/
{
sub_1008BEF0((int)a1, a2: v10); /*0x100ae1ae*/
sub_1008BF80((int)a1, a2: *(unsigned __int8 **)(v9 + 3088), a3: *(_DWORD *)(v9 + 3092)); /*0x100ae1c2*/
sub_1008C150((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v9 + 3080), a4: *(_DWORD *)(v9 + 3084)); /*0x100ae1d7*/
}
result = 0; /*0x100ae1e2*/
}
break; /*0x100ae1e5*/
default:
result = -1; /*0x100ae1e6*/
break; /*0x100ae1e6*/
}
return result; /*0x100ae0ae*/
}
