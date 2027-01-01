// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D4F50
// address: 0x100d4f50
// end: 0x100d5019
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D4F50(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5)
{
unsigned int v5; // edx
int v6; // ecx
unsigned int v7; // ebp
_BYTE *v9; // esi
__int16 v10; // ax
char v11; // al
int v12; // eax

v5 = a3[3]; /*0x100d4f54*/
v6 = a3[2]; /*0x100d4f57*/
if ( v6 + v5 > a2 ) /*0x100d4f66*/
return -2; /*0x100d4f66*/
if ( a4 > v5 ) /*0x100d4f72*/
return -2; /*0x100d4f72*/
v7 = a3[5]; /*0x100d4f78*/
if ( v7 == 0 ) /*0x100d4f7d*/
return -2; /*0x100d5012*/
if ( a4 == v5 ) /*0x100d4f85*/
{
*a5 = 0; /*0x100d4f8d*/
return 0; /*0x100d4f96*/
}
v9 = (_BYTE *)(a4 + v6 + a1); /*0x100d4f9d*/
HIBYTE(v10) = *v9; /*0x100d4fa1*/
LOBYTE(v10) = v9[1]; /*0x100d4fa3*/
if ( (v10 & 0xFFE0) != 0xFFE0 ) /*0x100d4fb4*/
return -3; /*0x100d4fb4*/
if ( (v10 & 6) != 2 ) /*0x100d4fbe*/
{
*a5 = 0; /*0x100d4fc6*/
return 0; /*0x100d4fcf*/
}
v11 = v10 & 0x18; /*0x100d4fd0*/
switch ( v11 ) /*0x100d4fd2*/
{
case 0: /*0x100d4fd2*/
v12 = 2; /*0x100d4ff0*/
break;
case 16: /*0x100d4fd2*/
v12 = 1; /*0x100d4fe9*/
break;
case 24: /*0x100d4fd2*/
v12 = 0; /*0x100d4fe5*/
break;
default:
return -3; /*0x100d4fe4*/
}
*a5 = sub_100D45A0(a1: v5 - a4, a2: v7, a3: v12); /*0x100d500a*/
return 0; /*0x100d4f8b*/
}
