// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100199D0
// address: 0x100199d0
// end: 0x10019b9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100199D0(int a1, unsigned __int8 *a2, unsigned int a3)
{
int v3; // eax
char *v4; // ebx
unsigned __int8 *v5; // esi
char *v6; // edi
int v8; // ecx
unsigned __int8 v9; // al
unsigned int v10; // ecx
int v11; // eax

v3 = (unsigned __int8)*(_DWORD *)a1; /*0x100199e0*/
v4 = (char *)&unk_107CBD48 + 552 * (unsigned __int8)byte_10295B20[4 * *(unsigned __int8 *)(a1 + 1) + v3]; /*0x100199f0*/
if ( v4[29] == -1 ) /*0x100199fa*/
return -1; /*0x100199fa*/
v5 = a2; /*0x10019a00*/
if ( a2 == nullptr ) /*0x10019a06*/
return -1; /*0x10019b98*/
v4[29] = -1; /*0x10019a0c*/
if ( a2[7] + ((a2[6] + ((a2[5] + (a2[4] << 8)) << 8)) << 8) >= 4u && a2[8] == 72 && a2[9] == 86 && a2[10] == 35 ) /*0x10019a44*/
{
switch ( a2[11] ) /*0x10019a4d*/
{
case 'C': /*0x10019a4d*/
v4[29] = 2; /*0x10019a68*/
break;
case 'J': /*0x10019a4d*/
v4[29] = 0; /*0x10019a62*/
break;
case 'K': /*0x10019a4d*/
v4[29] = 1; /*0x10019a5c*/
break;
default:
v4[29] = -1; /*0x10019a57*/
break;
}
}
v6 = (char *)dword_107CBBA4 + 2520; /*0x10019a75*/
if ( v4[29] == -1 ) /*0x10019a7d*/
{
sub_1005A370(); /*0x10019a7f*/
sub_10059E60(a1: (unsigned __int8)v6[104]); /*0x10019a89*/
return -1; /*0x10019a97*/
}
v8 = dword_107CBBA0; /*0x10019a98*/
*((_BYTE *)dword_107CBBA4 + 2565) = v3; /*0x10019a9e*/
*((_DWORD *)v6 + 1) = 8; /*0x10019aa1*/
v9 = v4[29]; /*0x10019aa8*/
*(_BYTE *)(v8 + 9965) = v9; /*0x10019aab*/
funcs_100186EA[5 * v9](a1: 20); /*0x10019ab9*/
**((_BYTE **)v6 + 24) = -36; /*0x10019ac3*/
*(_BYTE *)(*((_DWORD *)v6 + 24) + 1) = -3; /*0x10019ac9*/
if ( (int)sub_10024530(a1: *((_DWORD *)v6 + 24), a2: 2) < 0 ) /*0x10019add*/
return -1; /*0x10019add*/
sub_10024430(a1: 165, a2: 0); /*0x10019ae7*/
sub_10024430(a1: 166, a2: 0); /*0x10019af3*/
sub_10024430(a1: 167, a2: 124); /*0x10019aff*/
v10 = a3; /*0x10019b04*/
if ( a3 < 8 ) /*0x10019b0e*/
return 0; /*0x10019b88*/
while ( 1 ) /*0x10019b2f*/
{
v11 = v5[7] + ((v5[6] + ((v5[5] + (v5[4] << 8)) << 8)) << 8); /*0x10019b2f*/
if ( v10 < v11 + 8 ) /*0x10019b36*/
break; /*0x10019b36*/
if ( (v5[2] + ((v5[1] + (*v5 << 8)) << 8)) << 8 == 1299407616 && v5[3] < 0x40u ) /*0x10019b61*/
{
*(_DWORD *)&v4[8 * v5[3] + 40] = v5 + 8; /*0x10019b6a*/
*(_DWORD *)&v4[8 * v5[3] + 44] = v11; /*0x10019b72*/
}
v10 += -8 - v11; /*0x10019b7d*/
v5 += v11 + 8; /*0x10019b82*/
if ( v10 < 8 ) /*0x10019b86*/
return 0; /*0x10019b86*/
}
return -1; /*0x10019a92*/
}
