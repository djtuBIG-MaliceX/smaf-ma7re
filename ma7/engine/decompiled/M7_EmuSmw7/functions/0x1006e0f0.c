// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E0F0
// address: 0x1006e0f0
// end: 0x1006e1b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006E0F0(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5)
{
unsigned int v5; // edx
int v6; // ecx
unsigned int v7; // ebp
_BYTE *v9; // esi
__int16 v10; // cx
char v11; // cl
int v12; // eax

v5 = a3[3]; /*0x1006e0f4*/
v6 = a3[2]; /*0x1006e0f7*/
if ( v6 + v5 > a2 ) /*0x1006e106*/
return -2; /*0x1006e106*/
if ( a4 > v5 ) /*0x1006e112*/
return -2; /*0x1006e112*/
v7 = a3[5]; /*0x1006e118*/
if ( v7 == 0 ) /*0x1006e11d*/
return -2; /*0x1006e1b1*/
if ( a4 == v5 ) /*0x1006e125*/
{
*a5 = 0; /*0x1006e12d*/
return 0; /*0x1006e136*/
}
v9 = (_BYTE *)(a4 + v6 + a1); /*0x1006e13d*/
HIBYTE(v10) = *v9; /*0x1006e141*/
LOBYTE(v10) = v9[1]; /*0x1006e143*/
if ( (v10 & 0xFFE0) != 0xFFE0 ) /*0x1006e152*/
return -3; /*0x1006e152*/
if ( (v10 & 6) != 2 ) /*0x1006e15a*/
{
*a5 = 0; /*0x1006e162*/
return 0; /*0x1006e16b*/
}
v11 = v10 & 0x18; /*0x1006e16c*/
switch ( v11 ) /*0x1006e16f*/
{
case 0: /*0x1006e16f*/
v12 = 2; /*0x1006e18f*/
break;
case 16: /*0x1006e16f*/
v12 = 1; /*0x1006e188*/
break;
case 24: /*0x1006e16f*/
v12 = 0; /*0x1006e184*/
break;
default:
return -3; /*0x1006e183*/
}
*a5 = sub_1006D750(a1: v9, a2: v5 - a4, a3: v7, a4: v12); /*0x1006e1a9*/
return 0; /*0x1006e12b*/
}
