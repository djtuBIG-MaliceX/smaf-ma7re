// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FE390
// address: 0x100fe390
// end: 0x100fe539
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FE390(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // eax
int v5; // esi
int v6; // edi
int v7; // edi
int v8; // ebx
int v9; // esi
_BYTE v10[3]; // [esp+0h] [ebp-Ch] BYREF
char v11; // [esp+3h] [ebp-9h]
char v12; // [esp+4h] [ebp-8h]

v3 = 2 * a3; /*0x100fe3a0*/
if ( 2 * a3 == 0 ) /*0x100fe3a2*/
return 0; /*0x100fe3b2*/
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v3 + a1 <= 0x13FFF ) /*0x100fe3e5*/
{
v10[0] = a1 & 0x7F; /*0x100fe3f0*/
v10[1] = (a1 >> 7) & 0x7F; /*0x100fe408*/
v10[2] = (a1 >> 14) | 0x80; /*0x100fe40c*/
if ( v3 >= 0x80 ) /*0x100fe410*/
{
v11 = v3 & 0x7F; /*0x100fe429*/
v12 = (v3 >> 7) | 0x80; /*0x100fe42d*/
v5 = 5; /*0x100fe431*/
}
else
{
v11 = v3 | 0x80; /*0x100fe414*/
v5 = 4; /*0x100fe418*/
}
sub_100FDE70(); /*0x100fe437*/
v6 = sub_1021E9F0(a1: 0); /*0x100fe443*/
if ( v6 != 0 ) /*0x100fe44a*/
{
sub_100FDE40(); /*0x100fe44c*/
return v6; /*0x100fe462*/
}
sub_101ADEC0(a1: 3, a2: v10, a3: v5); /*0x100fe46c*/
v7 = 0; /*0x100fe478*/
v8 = 128; /*0x100fe47c*/
if ( a3 == 0 ) /*0x100fe481*/
{
LABEL_17:
sub_100FDE40(); /*0x100fe4f6*/
return 0; /*0x100fe50d*/
}
while ( 1 ) /*0x100fe483*/
{
if ( v8 == 128 ) /*0x100fe489*/
{
v9 = sub_1021E9F0(a1: 0); /*0x100fe492*/
if ( v9 != 0 ) /*0x100fe499*/
{
sub_100FDE40(); /*0x100fe50e*/
return v9; /*0x100fe525*/
}
v8 = 0; /*0x100fe49b*/
}
sub_100DF850(); /*0x100fe4d7*/
sub_100DF850(); /*0x100fe4e2*/
v8 += 2; /*0x100fe4ee*/
if ( ++v7 >= a3 ) /*0x100fe4f4*/
goto LABEL_17; /*0x100fe4f4*/
}
}
return -2; /*0x100fe3a6*/
}
