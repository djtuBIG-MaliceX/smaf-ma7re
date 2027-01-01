// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231A90
// address: 0x10231a90
// end: 0x10231c5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10231A90(int a1, unsigned __int8 *a2, unsigned int a3)
{
int v3; // eax
char *v4; // ebx
unsigned __int8 *v5; // esi
char *v6; // edi
int v8; // ecx
unsigned __int8 v9; // al
unsigned int v10; // ecx
int v11; // eax

v3 = (unsigned __int8)*(_DWORD *)a1; /*0x10231aa0*/
v4 = (char *)&unk_10A8CE18 + 552 * (unsigned __int8)byte_10698120[4 * *(unsigned __int8 *)(a1 + 1) + v3]; /*0x10231ab0*/
if ( v4[29] == -1 ) /*0x10231aba*/
return -1; /*0x10231aba*/
v5 = a2; /*0x10231ac0*/
if ( a2 == nullptr ) /*0x10231ac6*/
return -1; /*0x10231c58*/
v4[29] = -1; /*0x10231acc*/
if ( a2[7] + ((a2[6] + ((a2[5] + (a2[4] << 8)) << 8)) << 8) >= 4u && a2[8] == 72 && a2[9] == 86 && a2[10] == 35 ) /*0x10231b04*/
{
switch ( a2[11] ) /*0x10231b0d*/
{
case 'C': /*0x10231b0d*/
v4[29] = 2; /*0x10231b28*/
break;
case 'J': /*0x10231b0d*/
v4[29] = 0; /*0x10231b22*/
break;
case 'K': /*0x10231b0d*/
v4[29] = 1; /*0x10231b1c*/
break;
default:
v4[29] = -1; /*0x10231b17*/
break;
}
}
v6 = (char *)dword_10A8CC74 + 2520; /*0x10231b35*/
if ( v4[29] == -1 ) /*0x10231b3d*/
{
sub_102662F0(); /*0x10231b3f*/
sub_10265DE0(a1: (unsigned __int8)v6[104]); /*0x10231b49*/
return -1; /*0x10231b57*/
}
v8 = dword_10A8CC70; /*0x10231b58*/
*((_BYTE *)dword_10A8CC74 + 2565) = v3; /*0x10231b5e*/
*((_DWORD *)v6 + 1) = 8; /*0x10231b61*/
v9 = v4[29]; /*0x10231b68*/
*(_BYTE *)(v8 + 9965) = v9; /*0x10231b6b*/
funcs_102300BA[5 * v9](a1: 20); /*0x10231b79*/
**((_BYTE **)v6 + 24) = -36; /*0x10231b83*/
*(_BYTE *)(*((_DWORD *)v6 + 24) + 1) = -3; /*0x10231b89*/
if ( (int)sub_1023B900(a1: *((_DWORD *)v6 + 24), a2: 2) < 0 ) /*0x10231b9d*/
return -1; /*0x10231b9d*/
sub_1023B800(a1: 165, a2: 0); /*0x10231ba7*/
sub_1023B800(a1: 166, a2: 0); /*0x10231bb3*/
sub_1023B800(a1: 167, a2: 124); /*0x10231bbf*/
v10 = a3; /*0x10231bc4*/
if ( a3 < 8 ) /*0x10231bce*/
return 0; /*0x10231c48*/
while ( 1 ) /*0x10231bef*/
{
v11 = v5[7] + ((v5[6] + ((v5[5] + (v5[4] << 8)) << 8)) << 8); /*0x10231bef*/
if ( v10 < v11 + 8 ) /*0x10231bf6*/
break; /*0x10231bf6*/
if ( (v5[2] + ((v5[1] + (*v5 << 8)) << 8)) << 8 == 1299407616 && v5[3] < 0x40u ) /*0x10231c21*/
{
*(_DWORD *)&v4[8 * v5[3] + 40] = v5 + 8; /*0x10231c2a*/
*(_DWORD *)&v4[8 * v5[3] + 44] = v11; /*0x10231c32*/
}
v10 += -8 - v11; /*0x10231c3d*/
v5 += v11 + 8; /*0x10231c42*/
if ( v10 < 8 ) /*0x10231c46*/
return 0; /*0x10231c46*/
}
return -1; /*0x10231b52*/
}
