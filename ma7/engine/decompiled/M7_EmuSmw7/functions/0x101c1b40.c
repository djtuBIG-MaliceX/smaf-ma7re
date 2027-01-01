// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1B40
// address: 0x101c1b40
// end: 0x101c1d0d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1B40(int a1, unsigned __int8 *a2, unsigned int a3)
{
int v3; // eax
char *v4; // ebx
unsigned __int8 *v5; // esi
char *v6; // edi
int v8; // ecx
unsigned __int8 v9; // al
unsigned int v10; // ecx
int v11; // eax

v3 = (unsigned __int8)*(_DWORD *)a1; /*0x101c1b50*/
v4 = (char *)&unk_10A4C688 + 552 * (unsigned __int8)byte_105CA0E8[4 * *(unsigned __int8 *)(a1 + 1) + v3]; /*0x101c1b60*/
if ( v4[29] == -1 ) /*0x101c1b6a*/
return -1; /*0x101c1b6a*/
v5 = a2; /*0x101c1b70*/
if ( a2 == nullptr ) /*0x101c1b76*/
return -1; /*0x101c1d08*/
v4[29] = -1; /*0x101c1b7c*/
if ( a2[7] + ((a2[6] + ((a2[5] + (a2[4] << 8)) << 8)) << 8) >= 4u && a2[8] == 72 && a2[9] == 86 && a2[10] == 35 ) /*0x101c1bb4*/
{
switch ( a2[11] ) /*0x101c1bbd*/
{
case 'C': /*0x101c1bbd*/
v4[29] = 2; /*0x101c1bd8*/
break;
case 'J': /*0x101c1bbd*/
v4[29] = 0; /*0x101c1bd2*/
break;
case 'K': /*0x101c1bbd*/
v4[29] = 1; /*0x101c1bcc*/
break;
default:
v4[29] = -1; /*0x101c1bc7*/
break;
}
}
v6 = (char *)dword_10A4C4E4 + 2520; /*0x101c1be5*/
if ( v4[29] == -1 ) /*0x101c1bed*/
{
sub_10200F20(); /*0x101c1bef*/
sub_10200A10(a1: (unsigned __int8)v6[104]); /*0x101c1bf9*/
return -1; /*0x101c1c07*/
}
v8 = dword_10A4C4E0; /*0x101c1c08*/
*((_BYTE *)dword_10A4C4E4 + 2565) = v3; /*0x101c1c0e*/
*((_DWORD *)v6 + 1) = 8; /*0x101c1c11*/
v9 = v4[29]; /*0x101c1c18*/
*(_BYTE *)(v8 + 9965) = v9; /*0x101c1c1b*/
funcs_101C07FA[5 * v9](a1: 20); /*0x101c1c29*/
**((_BYTE **)v6 + 24) = -36; /*0x101c1c33*/
*(_BYTE *)(*((_DWORD *)v6 + 24) + 1) = -3; /*0x101c1c39*/
if ( (int)sub_101CC8D0(a1: *((_DWORD *)v6 + 24), a2: 2) < 0 ) /*0x101c1c4d*/
return -1; /*0x101c1c4d*/
sub_101CC7D0(a1: 165, a2: 0); /*0x101c1c57*/
sub_101CC7D0(a1: 166, a2: 0); /*0x101c1c63*/
sub_101CC7D0(a1: 167, a2: 124); /*0x101c1c6f*/
v10 = a3; /*0x101c1c74*/
if ( a3 < 8 ) /*0x101c1c7e*/
return 0; /*0x101c1cf8*/
while ( 1 ) /*0x101c1c9f*/
{
v11 = v5[7] + ((v5[6] + ((v5[5] + (v5[4] << 8)) << 8)) << 8); /*0x101c1c9f*/
if ( v10 < v11 + 8 ) /*0x101c1ca6*/
break; /*0x101c1ca6*/
if ( (v5[2] + ((v5[1] + (*v5 << 8)) << 8)) << 8 == 1299407616 && v5[3] < 0x40u ) /*0x101c1cd1*/
{
*(_DWORD *)&v4[8 * v5[3] + 40] = v5 + 8; /*0x101c1cda*/
*(_DWORD *)&v4[8 * v5[3] + 44] = v11; /*0x101c1ce2*/
}
v10 += -8 - v11; /*0x101c1ced*/
v5 += v11 + 8; /*0x101c1cf2*/
if ( v10 < 8 ) /*0x101c1cf6*/
return 0; /*0x101c1cf6*/
}
return -1; /*0x101c1c02*/
}
