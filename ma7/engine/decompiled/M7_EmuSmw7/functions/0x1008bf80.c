// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008BF80
// address: 0x1008bf80
// end: 0x1008c14d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008BF80(int a1, unsigned __int8 *a2, unsigned int a3)
{
int v3; // eax
char *v4; // ebx
unsigned __int8 *v5; // esi
char *v6; // edi
int v8; // ecx
unsigned __int8 v9; // al
unsigned int v10; // ecx
int v11; // eax

v3 = (unsigned __int8)*(_DWORD *)a1; /*0x1008bf90*/
v4 = (char *)&unk_10971DC0 + 552 * (unsigned __int8)byte_10363D90[4 * *(unsigned __int8 *)(a1 + 1) + v3]; /*0x1008bfa0*/
if ( v4[29] == -1 ) /*0x1008bfaa*/
return -1; /*0x1008bfaa*/
v5 = a2; /*0x1008bfb0*/
if ( a2 == nullptr ) /*0x1008bfb6*/
return -1; /*0x1008c148*/
v4[29] = -1; /*0x1008bfbc*/
if ( a2[7] + ((a2[6] + ((a2[5] + (a2[4] << 8)) << 8)) << 8) >= 4u && a2[8] == 72 && a2[9] == 86 && a2[10] == 35 ) /*0x1008bff4*/
{
switch ( a2[11] ) /*0x1008bffd*/
{
case 'C': /*0x1008bffd*/
v4[29] = 2; /*0x1008c018*/
break;
case 'J': /*0x1008bffd*/
v4[29] = 0; /*0x1008c012*/
break;
case 'K': /*0x1008bffd*/
v4[29] = 1; /*0x1008c00c*/
break;
default:
v4[29] = -1; /*0x1008c007*/
break;
}
}
v6 = (char *)dword_10971C1C + 2520; /*0x1008c025*/
if ( v4[29] == -1 ) /*0x1008c02d*/
{
sub_100C2140(); /*0x1008c02f*/
sub_100C1C30(a1: (unsigned __int8)v6[104]); /*0x1008c039*/
return -1; /*0x1008c047*/
}
v8 = dword_10971C18; /*0x1008c048*/
*((_BYTE *)dword_10971C1C + 2565) = v3; /*0x1008c04e*/
*((_DWORD *)v6 + 1) = 8; /*0x1008c051*/
v9 = v4[29]; /*0x1008c058*/
*(_BYTE *)(v8 + 9965) = v9; /*0x1008c05b*/
funcs_1008AE5A[5 * v9](a1: 20); /*0x1008c069*/
**((_BYTE **)v6 + 24) = -36; /*0x1008c073*/
*(_BYTE *)(*((_DWORD *)v6 + 24) + 1) = -3; /*0x1008c079*/
if ( (int)sub_10096D00(a1: *((_DWORD *)v6 + 24), a2: 2) < 0 ) /*0x1008c08d*/
return -1; /*0x1008c08d*/
sub_10096C00(a1: 165, a2: 0); /*0x1008c097*/
sub_10096C00(a1: 166, a2: 0); /*0x1008c0a3*/
sub_10096C00(a1: 167, a2: 124); /*0x1008c0af*/
v10 = a3; /*0x1008c0b4*/
if ( a3 < 8 ) /*0x1008c0be*/
return 0; /*0x1008c138*/
while ( 1 ) /*0x1008c0df*/
{
v11 = v5[7] + ((v5[6] + ((v5[5] + (v5[4] << 8)) << 8)) << 8); /*0x1008c0df*/
if ( v10 < v11 + 8 ) /*0x1008c0e6*/
break; /*0x1008c0e6*/
if ( (v5[2] + ((v5[1] + (*v5 << 8)) << 8)) << 8 == 1299407616 && v5[3] < 0x40u ) /*0x1008c111*/
{
*(_DWORD *)&v4[8 * v5[3] + 40] = v5 + 8; /*0x1008c11a*/
*(_DWORD *)&v4[8 * v5[3] + 44] = v11; /*0x1008c122*/
}
v10 += -8 - v11; /*0x1008c12d*/
v5 += v11 + 8; /*0x1008c132*/
if ( v10 < 8 ) /*0x1008c136*/
return 0; /*0x1008c136*/
}
return -1; /*0x1008c042*/
}
