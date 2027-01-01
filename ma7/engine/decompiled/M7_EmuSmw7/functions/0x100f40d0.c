// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F40D0
// address: 0x100f40d0
// end: 0x100f41b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F40D0(unsigned int *a1)
{
unsigned int *v1; // ebx
unsigned int i; // eax
unsigned int v4; // ecx
unsigned int v5; // edx
unsigned int v6; // esi
unsigned int v7; // eax
char *v8; // edx
unsigned int v9; // edi
unsigned int *v10; // ecx
unsigned int v11; // eax
unsigned int v12; // ebp
char *v13; // [esp+4h] [ebp-14h]
_DWORD v14[4]; // [esp+8h] [ebp-10h] BYREF

v1 = a1; /*0x100f40d4*/
if ( *a1 > 4 ) /*0x100f40db*/
return -2; /*0x100f40dd*/
for ( i = 0; i < 0x20; i += 8 ) /*0x100f40e7*/
byte_109B4FAC[i] = 0; /*0x100f40f0*/
v4 = a1[2]; /*0x100f4102*/
v5 = a1[3]; /*0x100f4105*/
v14[0] = a1[1]; /*0x100f4108*/
v6 = *a1; /*0x100f4110*/
v14[3] = a1[4]; /*0x100f4112*/
v7 = 0; /*0x100f4116*/
v14[1] = v4; /*0x100f411a*/
v14[2] = v5; /*0x100f411e*/
if ( v6 != 0 ) /*0x100f4122*/
{
do /*0x100f4139*/
{
if ( v14[v7] > (unsigned int)dword_109B4F9C ) /*0x100f4134*/
return -2; /*0x100f41ab*/
++v7; /*0x100f4136*/
}
while ( v7 < v6 ); /*0x100f4139*/
v8 = byte_109B4FAC; /*0x100f4140*/
v9 = 1; /*0x100f4146*/
v13 = byte_109B4FAC; /*0x100f414b*/
v10 = v14; /*0x100f414f*/
do /*0x100f4197*/
{
v11 = *v10; /*0x100f4155*/
v12 = v9; /*0x100f4157*/
if ( v9 < v6 ) /*0x100f4159*/
{
do /*0x100f4179*/
{
if ( v11 > v14[v12] ) /*0x100f4166*/
{
v1 = a1; /*0x100f4168*/
v11 = v14[v12]; /*0x100f416c*/
v14[v12] = *v10; /*0x100f4170*/
*v10 = v11; /*0x100f4174*/
}
++v12; /*0x100f4176*/
}
while ( v12 < v6 ); /*0x100f4179*/
v8 = v13; /*0x100f417b*/
}
*((_DWORD *)v8 - 1) = v11; /*0x100f417f*/
++v9; /*0x100f4182*/
*v8 = 1; /*0x100f4183*/
v6 = *v1; /*0x100f4186*/
v8 += 8; /*0x100f4188*/
++v10; /*0x100f418e*/
v13 = v8; /*0x100f4193*/
}
while ( v9 - 1 < *v1 ); /*0x100f4197*/
}
byte_109B4FA4 = 0; /*0x100f419c*/
return 0; /*0x100f40e2*/
}
