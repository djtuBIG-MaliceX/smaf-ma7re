// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214090
// address: 0x10214090
// end: 0x10214159
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10214090(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5)
{
unsigned int v5; // edx
int v6; // ecx
unsigned int v7; // ebp
_BYTE *v9; // esi
__int16 v10; // ax
char v11; // al
int v12; // eax

v5 = a3[3]; /*0x10214094*/
v6 = a3[2]; /*0x10214097*/
if ( v6 + v5 > a2 ) /*0x102140a6*/
return -2; /*0x102140a6*/
if ( a4 > v5 ) /*0x102140b2*/
return -2; /*0x102140b2*/
v7 = a3[5]; /*0x102140b8*/
if ( v7 == 0 ) /*0x102140bd*/
return -2; /*0x10214152*/
if ( a4 == v5 ) /*0x102140c5*/
{
*a5 = 0; /*0x102140cd*/
return 0; /*0x102140d6*/
}
v9 = (_BYTE *)(a4 + v6 + a1); /*0x102140dd*/
HIBYTE(v10) = *v9; /*0x102140e1*/
LOBYTE(v10) = v9[1]; /*0x102140e3*/
if ( (v10 & 0xFFE0) != 0xFFE0 ) /*0x102140f4*/
return -3; /*0x102140f4*/
if ( (v10 & 6) != 2 ) /*0x102140fe*/
{
*a5 = 0; /*0x10214106*/
return 0; /*0x1021410f*/
}
v11 = v10 & 0x18; /*0x10214110*/
switch ( v11 ) /*0x10214112*/
{
case 0: /*0x10214112*/
v12 = 2; /*0x10214130*/
break;
case 16: /*0x10214112*/
v12 = 1; /*0x10214129*/
break;
case 24: /*0x10214112*/
v12 = 0; /*0x10214125*/
break;
default:
return -3; /*0x10214124*/
}
*a5 = sub_102136E0(a1: v5 - a4, a2: v7, a3: v12); /*0x1021414a*/
return 0; /*0x102140cb*/
}
