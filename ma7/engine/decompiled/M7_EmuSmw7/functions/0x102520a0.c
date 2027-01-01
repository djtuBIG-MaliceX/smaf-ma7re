// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102520A0
// address: 0x102520a0
// end: 0x102521ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102520A0(int *a1)
{
int result; // eax
int v2; // edx
_DWORD *v3; // eax
int i; // ecx
_BYTE *v5; // eax
int j; // ecx
unsigned int k; // eax
int v8; // edi
int v9; // eax
int v10; // esi
char v11; // al

if ( a1 == nullptr ) /*0x102520a7*/
return -2; /*0x102520a7*/
v2 = a1[1]; /*0x102520b0*/
if ( v2 == 0 ) /*0x102520b5*/
return -2; /*0x102520a9*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x102520bb*/
return -1; /*0x102520bd*/
v3 = (_DWORD *)(v2 + 7348); /*0x102520d3*/
for ( i = 62; i != 0; --i ) /*0x102520d9*/
{
*((_BYTE *)v3 - 8) = -1; /*0x102520f0*/
*(v3 - 1) = 0; /*0x102520f3*/
*v3 = 0; /*0x102520fa*/
v3 += 4; /*0x10252100*/
}
v5 = (_BYTE *)(v2 + 8332); /*0x10252106*/
for ( j = 32; j != 0; --j ) /*0x10252108*/
{
*v5 = -1; /*0x10252110*/
v5 += 3; /*0x10252112*/
}
for ( k = 0; k < 0x10; ++k ) /*0x10252118*/
{
*(_BYTE *)(v2 + 2 * k + 8428) = -1; /*0x10252120*/
*(_BYTE *)(v2 + 2 * k + 8429) = -1; /*0x10252127*/
}
memset((void *)(v2 + 8460), 0, 0x80u); /*0x1025213d*/
switch ( *(_DWORD *)(v2 + 3116) )
{
case 1:
case 2:
v8 = a1[1]; /*0x1025215f*/
if ( *(_DWORD *)(v8 + 3116) == 2 ) /*0x10252169*/
{
sub_102501E0(a1: v8); /*0x1025216b*/
sub_102502B0((int)a1); /*0x10252171*/
}
v9 = sub_10250810((int)a1); /*0x1025217a*/
result = v9 >= 0 ? 0 : v9;
break; /*0x10252190*/
case 3:
case 5:
case 7:
result = sub_10251810(a1); /*0x10252193*/
if ( result >= 0 ) /*0x1025219a*/
{
v10 = a1[1]; /*0x1025219c*/
v11 = *(_BYTE *)(v10 + 7282); /*0x1025219f*/
if ( v11 != 16 ) /*0x102521a7*/
{
sub_10231A00((int)a1, a2: v11); /*0x102521ae*/
sub_10231A90((int)a1, a2: *(unsigned __int8 **)(v10 + 3088), a3: *(_DWORD *)(v10 + 3092)); /*0x102521c2*/
sub_10231C60((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v10 + 3080), a4: *(_DWORD *)(v10 + 3084)); /*0x102521d7*/
}
result = 0; /*0x102521e2*/
}
break; /*0x102521e5*/
default:
result = -1; /*0x102521e6*/
break; /*0x102521e6*/
}
return result; /*0x102520ae*/
}
