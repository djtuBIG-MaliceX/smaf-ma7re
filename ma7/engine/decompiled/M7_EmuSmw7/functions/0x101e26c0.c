// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E26C0
// address: 0x101e26c0
// end: 0x101e2878
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E26C0@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, _DWORD *a3)
{
int v5; // eax
_DWORD *v6; // edi
int v7; // edx
unsigned int v8; // eax
unsigned int v9; // ecx
_DWORD *v10; // eax
int v11; // edx
int v12; // eax
int v13; // ecx
int v14; // ebx
int v15; // ebx
unsigned int v16; // ebp
_DWORD *v17; // eax
int v18; // ecx
int v19; // ecx
int v21; // [esp+10h] [ebp-4h]

if ( a1 == 128 ) /*0x101e26d3*/
v5 = -1; /*0x101e26d5*/
else
v5 = a2[7 * a1 + 174]; /*0x101e26df*/
a2[9] = v5; /*0x101e26eb*/
v6 = &a2[7 * a1]; /*0x101e26f5*/
v7 = a1; /*0x101e26fe*/
v21 = a1; /*0x101e2700*/
switch ( v6[174] ) /*0x101e2711*/
{
case 0xD: /*0x101e2711*/
a2[9] = -4; /*0x101e2794*/
break; /*0x101e2794*/
case 0x10: /*0x101e2711*/
case 0x12: /*0x101e2711*/
a2[9] = -2; /*0x101e278b*/
break; /*0x101e2792*/
case 0x1C: /*0x101e2711*/
v8 = sub_1010B9B0(a1: (int)a2, a2: a1); /*0x101e271c*/
v9 = v8; /*0x101e2721*/
v21 = v8; /*0x101e2729*/
if ( v8 == 129 ) /*0x101e272d*/
{
v7 = 129; /*0x101e277b*/
v6[174] = 27; /*0x101e277f*/
}
else
{
v10 = &a2[7 * v8]; /*0x101e2734*/
v10[173] = v6[178]; /*0x101e273d*/
v10[174] = 30; /*0x101e274f*/
a2[7 * v9 + 175] = a2[7 * a1 + 175]; /*0x101e275c*/
v7 = v21; /*0x101e2765*/
v10[176] = v6[176]; /*0x101e2769*/
v10[177] = 0; /*0x101e276f*/
}
break; /*0x101e2779*/
default:
break;
}
if ( v6[179] == 0 ) /*0x101e27a3*/
{
a3[1] = (a2[3] * v6[173] + (unsigned int)(a2[3] * a2[7]) % a2[4]) / a2[3]; /*0x101e27ca*/
v11 = a2[7 * a1 + 175]; /*0x101e27cd*/
v12 = v6[177]; /*0x101e27d0*/
v13 = v6[176]; /*0x101e27d6*/
v14 = v6[174]; /*0x101e27dc*/
a3[2] = v11; /*0x101e27e2*/
v7 = v21; /*0x101e27e5*/
*a3 = v14; /*0x101e27e9*/
a3[3] = v13; /*0x101e27ec*/
a3[4] = v12; /*0x101e27ef*/
}
v15 = v6[173]; /*0x101e27f2*/
v6[173] = -1; /*0x101e27f8*/
v16 = 0; /*0x101e2802*/
v17 = a2 + 180; /*0x101e2804*/
do /*0x101e286b*/
{
v18 = *(v17 - 7); /*0x101e280a*/
if ( v18 != -1 && (v6[174] != 28 || v16 != v7) ) /*0x101e2821*/
*(v17 - 7) = v18 - v15; /*0x101e2825*/
if ( *v17 != -1 && (v6[174] != 28 || v16 + 1 != v7) ) /*0x101e283c*/
*v17 -= v15; /*0x101e2840*/
v19 = v17[7]; /*0x101e2842*/
if ( v19 != -1 && (v6[174] != 28 || v16 + 2 != v7) ) /*0x101e2858*/
v17[7] = v19 - v15; /*0x101e285c*/
v16 += 3; /*0x101e285f*/
v17 += 21; /*0x101e2862*/
}
while ( v16 < 0x81 ); /*0x101e286b*/
return 1; /*0x101e286d*/
}
