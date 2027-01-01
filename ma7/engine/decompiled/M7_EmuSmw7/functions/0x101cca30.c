// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CCA30
// address: 0x101cca30
// end: 0x101ccb4d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CCA30(unsigned int a1)
{
unsigned int v2; // esi
char v3; // al
char v4; // cl
char v5; // al
CWnd *v6; // ecx
_DWORD *v7; // eax
int v8; // edi
CWnd *v9; // ecx
int v10; // esi
unsigned __int8 v11; // bl

if ( a1 > 0x13FFF ) /*0x101cca39*/
return -2; /*0x101cca3b*/
if ( a1 >= 0x80 ) /*0x101cca4a*/
{
if ( a1 >= 0x4000 ) /*0x101cca62*/
{
v4 = (a1 >> 7) & 0x7F; /*0x101cca8b*/
v5 = (a1 >> 14) | 0x80; /*0x101cca91*/
LOBYTE(a1) = a1 & 0x7F; /*0x101cca93*/
BYTE1(a1) = v4; /*0x101cca97*/
BYTE2(a1) = v5; /*0x101cca9b*/
HIBYTE(a1) = 0x80; /*0x101cca9f*/
v2 = 4; /*0x101ccaa3*/
}
else
{
v3 = (a1 >> 7) | 0x80; /*0x101cca6c*/
LOBYTE(a1) = a1 & 0x7F; /*0x101cca6e*/
BYTE1(a1) = v3; /*0x101cca72*/
BYTE2(a1) = 0x80; /*0x101cca76*/
v2 = 3; /*0x101cca7a*/
}
}
else
{
LOBYTE(a1) = a1 | 0x80; /*0x101cca4e*/
BYTE1(a1) = 0x80; /*0x101cca52*/
v2 = 2; /*0x101cca56*/
}
sub_1014AC10(); /*0x101ccaa8*/
v7 = (_DWORD *)dword_10A5023C; /*0x101ccaad*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101ccab5*/
{
sub_100DF850(); /*0x101ccabb*/
v7 = (_DWORD *)dword_10A5023C; /*0x101ccac0*/
}
++*v7; /*0x101ccac9*/
CWnd::UnlockRenderTarget(this: v6); /*0x101ccacb*/
v8 = sub_1021E9F0(a1: 0); /*0x101ccad7*/
if ( v8 != 0 ) /*0x101ccade*/
{
sub_1014AC10(); /*0x101ccae0*/
v9 = (CWnd *)dword_10A5023C; /*0x101ccae5*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101ccaef*/
--*(_DWORD *)dword_10A5023C; /*0x101ccaf2*/
if ( *(_DWORD *)v9 == 0 ) /*0x101ccaf7*/
sub_100DF850(); /*0x101ccafc*/
CWnd::UnlockRenderTarget(this: v9); /*0x101ccb04*/
return v8; /*0x101ccb09*/
}
else
{
sub_101ADEC0(a1: 10, a2: (int)&a1, a3: v2); /*0x101ccb17*/
v10 = sub_10146ED0(); /*0x101ccb24*/
if ( v10 != 0 ) /*0x101ccb28*/
{
sub_101CC770(); /*0x101ccb2a*/
return v10; /*0x101ccb30*/
}
else
{
v11 = sub_1021E9D0(a1: 3); /*0x101ccb3f*/
sub_101CC770(); /*0x101ccb41*/
return v11; /*0x101ccb48*/
}
}
}
