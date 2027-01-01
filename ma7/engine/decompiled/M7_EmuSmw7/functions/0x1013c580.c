// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C580
// address: 0x1013c580
// end: 0x1013c649
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013C580(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5)
{
unsigned int v5; // edx
int v6; // ecx
unsigned int v7; // ebp
_BYTE *v9; // esi
__int16 v10; // ax
char v11; // al
int v12; // eax

v5 = a3[3]; /*0x1013c584*/
v6 = a3[2]; /*0x1013c587*/
if ( v6 + v5 > a2 ) /*0x1013c596*/
return -2; /*0x1013c596*/
if ( a4 > v5 ) /*0x1013c5a2*/
return -2; /*0x1013c5a2*/
v7 = a3[5]; /*0x1013c5a8*/
if ( v7 == 0 ) /*0x1013c5ad*/
return -2; /*0x1013c642*/
if ( a4 == v5 ) /*0x1013c5b5*/
{
*a5 = 0; /*0x1013c5bd*/
return 0; /*0x1013c5c6*/
}
v9 = (_BYTE *)(a4 + v6 + a1); /*0x1013c5cd*/
HIBYTE(v10) = *v9; /*0x1013c5d1*/
LOBYTE(v10) = v9[1]; /*0x1013c5d3*/
if ( (v10 & 0xFFE0) != 0xFFE0 ) /*0x1013c5e4*/
return -3; /*0x1013c5e4*/
if ( (v10 & 6) != 2 ) /*0x1013c5ee*/
{
*a5 = 0; /*0x1013c5f6*/
return 0; /*0x1013c5ff*/
}
v11 = v10 & 0x18; /*0x1013c600*/
switch ( v11 ) /*0x1013c602*/
{
case 0: /*0x1013c602*/
v12 = 2; /*0x1013c620*/
break;
case 16: /*0x1013c602*/
v12 = 1; /*0x1013c619*/
break;
case 24: /*0x1013c602*/
v12 = 0; /*0x1013c615*/
break;
default:
return -3; /*0x1013c614*/
}
*a5 = sub_1013BBD0(a1: v5 - a4, a2: v7, a3: v12); /*0x1013c63a*/
return 0; /*0x1013c5bb*/
}
