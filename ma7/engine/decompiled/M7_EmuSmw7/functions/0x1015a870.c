// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A870
// address: 0x1015a870
// end: 0x1015aa3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A870(int a1, unsigned __int8 *a2, unsigned int a3)
{
int v3; // eax
char *v4; // ebx
unsigned __int8 *v5; // esi
char *v6; // edi
int v8; // ecx
unsigned __int8 v9; // al
unsigned int v10; // ecx
int v11; // eax

v3 = (unsigned __int8)*(_DWORD *)a1; /*0x1015a880*/
v4 = (char *)&unk_109F2290 + 552 * (unsigned __int8)byte_104FD520[4 * *(unsigned __int8 *)(a1 + 1) + v3]; /*0x1015a890*/
if ( v4[29] == -1 ) /*0x1015a89a*/
return -1; /*0x1015a89a*/
v5 = a2; /*0x1015a8a0*/
if ( a2 == nullptr ) /*0x1015a8a6*/
return -1; /*0x1015aa38*/
v4[29] = -1; /*0x1015a8ac*/
if ( a2[7] + ((a2[6] + ((a2[5] + (a2[4] << 8)) << 8)) << 8) >= 4u && a2[8] == 72 && a2[9] == 86 && a2[10] == 35 ) /*0x1015a8e4*/
{
switch ( a2[11] ) /*0x1015a8ed*/
{
case 'C': /*0x1015a8ed*/
v4[29] = 2; /*0x1015a908*/
break;
case 'J': /*0x1015a8ed*/
v4[29] = 0; /*0x1015a902*/
break;
case 'K': /*0x1015a8ed*/
v4[29] = 1; /*0x1015a8fc*/
break;
default:
v4[29] = -1; /*0x1015a8f7*/
break;
}
}
v6 = (char *)dword_109F20EC + 2520; /*0x1015a915*/
if ( v4[29] == -1 ) /*0x1015a91d*/
{
sub_10190690(); /*0x1015a91f*/
sub_10190180(a1: (unsigned __int8)v6[104]); /*0x1015a929*/
return -1; /*0x1015a937*/
}
v8 = dword_109F20E8; /*0x1015a938*/
*((_BYTE *)dword_109F20EC + 2565) = v3; /*0x1015a93e*/
*((_DWORD *)v6 + 1) = 8; /*0x1015a941*/
v9 = v4[29]; /*0x1015a948*/
*(_BYTE *)(v8 + 9965) = v9; /*0x1015a94b*/
funcs_1015974A[5 * v9](a1: 20); /*0x1015a959*/
**((_BYTE **)v6 + 24) = -36; /*0x1015a963*/
*(_BYTE *)(*((_DWORD *)v6 + 24) + 1) = -3; /*0x1015a969*/
if ( (int)sub_10165180(a1: *((_DWORD *)v6 + 24), a2: 2) < 0 ) /*0x1015a97d*/
return -1; /*0x1015a97d*/
sub_10165080(a1: 165, a2: 0); /*0x1015a987*/
sub_10165080(a1: 166, a2: 0); /*0x1015a993*/
sub_10165080(a1: 167, a2: 124); /*0x1015a99f*/
v10 = a3; /*0x1015a9a4*/
if ( a3 < 8 ) /*0x1015a9ae*/
return 0; /*0x1015aa28*/
while ( 1 ) /*0x1015a9cf*/
{
v11 = v5[7] + ((v5[6] + ((v5[5] + (v5[4] << 8)) << 8)) << 8); /*0x1015a9cf*/
if ( v10 < v11 + 8 ) /*0x1015a9d6*/
break; /*0x1015a9d6*/
if ( (v5[2] + ((v5[1] + (*v5 << 8)) << 8)) << 8 == 1299407616 && v5[3] < 0x40u ) /*0x1015aa01*/
{
*(_DWORD *)&v4[8 * v5[3] + 40] = v5 + 8; /*0x1015aa0a*/
*(_DWORD *)&v4[8 * v5[3] + 44] = v11; /*0x1015aa12*/
}
v10 += -8 - v11; /*0x1015aa1d*/
v5 += v11 + 8; /*0x1015aa22*/
if ( v10 < 8 ) /*0x1015aa26*/
return 0; /*0x1015aa26*/
}
return -1; /*0x1015a932*/
}
