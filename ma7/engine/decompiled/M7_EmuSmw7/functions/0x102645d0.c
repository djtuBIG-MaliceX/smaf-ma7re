// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102645D0
// address: 0x102645d0
// end: 0x102646d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102645D0(char a1, unsigned int *a2)
{
unsigned int *v2; // edx
int v4; // ebp
_BYTE *v5; // eax
int i; // ecx
unsigned int v7; // ecx
unsigned int v8; // eax
unsigned int v9; // esi
unsigned int v10; // ecx
unsigned int v11; // eax
unsigned int v12; // edi
unsigned int *v13; // ecx
int v14; // ebp
unsigned int v15; // eax
unsigned int v16; // ebx
unsigned int *v17; // [esp+0h] [ebp-18h]
int v18; // [esp+4h] [ebp-14h]
_DWORD v19[4]; // [esp+8h] [ebp-10h] BYREF
unsigned int v20; // [esp+1Ch] [ebp+4h]

v2 = a2; /*0x102645d0*/
if ( *a2 > 4 ) /*0x102645e3*/
return -2; /*0x102645e5*/
v4 = 112 * (a1 & 3) + dword_10AAC4A8; /*0x102645f8*/
v18 = v4; /*0x102645fb*/
v5 = (_BYTE *)(v4 + 76); /*0x102645ff*/
for ( i = 4; i != 0; --i ) /*0x10264602*/
{
*v5 = 0; /*0x10264607*/
v5 += 8; /*0x1026460a*/
}
v7 = a2[2]; /*0x10264613*/
v19[0] = a2[1]; /*0x10264616*/
v8 = a2[3]; /*0x1026461a*/
v9 = *a2; /*0x1026461e*/
v19[1] = v7; /*0x10264620*/
v10 = a2[4]; /*0x10264624*/
v19[2] = v8; /*0x10264627*/
v11 = 0; /*0x1026462b*/
v19[3] = v10; /*0x10264630*/
if ( v9 != 0 ) /*0x10264634*/
{
do /*0x1026464d*/
{
if ( v19[v11] > *(_DWORD *)(v4 + 16) ) /*0x10264644*/
return -2; /*0x102646c6*/
++v11; /*0x1026464a*/
}
while ( v11 < v9 ); /*0x1026464d*/
v12 = 1; /*0x10264653*/
v13 = v19; /*0x10264658*/
v14 = v4 + 72; /*0x1026465c*/
do /*0x102646b0*/
{
v15 = *v13; /*0x10264662*/
v16 = v12; /*0x10264664*/
v20 = v12; /*0x10264666*/
if ( v12 < v9 ) /*0x1026466a*/
{
do /*0x10264695*/
{
v17 = &v19[v16]; /*0x10264674*/
if ( v15 > *v17 ) /*0x1026467c*/
{
v15 = *v17; /*0x10264682*/
*v17 = *v13; /*0x10264686*/
v16 = v20; /*0x10264688*/
*v13 = v15; /*0x1026468c*/
}
v20 = ++v16; /*0x10264691*/
}
while ( v16 < v9 ); /*0x10264695*/
v2 = a2; /*0x10264697*/
}
*(_DWORD *)v14 = v15; /*0x1026469b*/
*(_BYTE *)(v14 + 4) = 1; /*0x1026469e*/
v9 = *v2; /*0x102646a2*/
v14 += 8; /*0x102646a4*/
++v12; /*0x102646a7*/
++v13; /*0x102646ab*/
}
while ( v12 - 1 < *v2 ); /*0x102646b0*/
v4 = v18; /*0x102646b2*/
}
*(_BYTE *)(v4 + 62) = 0; /*0x102646b9*/
return 0; /*0x102645ea*/
}
