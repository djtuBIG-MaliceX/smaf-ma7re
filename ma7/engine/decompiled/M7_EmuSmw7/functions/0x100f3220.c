// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3220
// address: 0x100f3220
// end: 0x100f33ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F3220(int a1, unsigned __int8 *a2, unsigned int a3)
{
int v3; // eax
char *v4; // ebx
unsigned __int8 *v5; // esi
char *v6; // edi
int v8; // ecx
unsigned __int8 v9; // al
unsigned int v10; // ecx
int v11; // eax

v3 = (unsigned __int8)*(_DWORD *)a1; /*0x100f3230*/
v4 = (char *)&unk_109B2028 + 552 * (unsigned __int8)byte_10430958[4 * *(unsigned __int8 *)(a1 + 1) + v3]; /*0x100f3240*/
if ( v4[29] == -1 ) /*0x100f324a*/
return -1; /*0x100f324a*/
v5 = a2; /*0x100f3250*/
if ( a2 == nullptr ) /*0x100f3256*/
return -1; /*0x100f33e8*/
v4[29] = -1; /*0x100f325c*/
if ( a2[7] + ((a2[6] + ((a2[5] + (a2[4] << 8)) << 8)) << 8) >= 4u && a2[8] == 72 && a2[9] == 86 && a2[10] == 35 ) /*0x100f3294*/
{
switch ( a2[11] ) /*0x100f329d*/
{
case 'C': /*0x100f329d*/
v4[29] = 2; /*0x100f32b8*/
break;
case 'J': /*0x100f329d*/
v4[29] = 0; /*0x100f32b2*/
break;
case 'K': /*0x100f329d*/
v4[29] = 1; /*0x100f32ac*/
break;
default:
v4[29] = -1; /*0x100f32a7*/
break;
}
}
v6 = (char *)dword_109B1E84 + 2520; /*0x100f32c5*/
if ( v4[29] == -1 ) /*0x100f32cd*/
{
sub_101294F0(); /*0x100f32cf*/
sub_10128FE0(a1: (unsigned __int8)v6[104]); /*0x100f32d9*/
return -1; /*0x100f32e7*/
}
v8 = dword_109B1E80; /*0x100f32e8*/
*((_BYTE *)dword_109B1E84 + 2565) = v3; /*0x100f32ee*/
*((_DWORD *)v6 + 1) = 8; /*0x100f32f1*/
v9 = v4[29]; /*0x100f32f8*/
*(_BYTE *)(v8 + 9965) = v9; /*0x100f32fb*/
funcs_100F20FA[5 * v9](a1: 20); /*0x100f3309*/
**((_BYTE **)v6 + 24) = -36; /*0x100f3313*/
*(_BYTE *)(*((_DWORD *)v6 + 24) + 1) = -3; /*0x100f3319*/
if ( (int)sub_100FDFA0(a1: *((_DWORD *)v6 + 24), a2: 2) < 0 ) /*0x100f332d*/
return -1; /*0x100f332d*/
sub_100FDEA0(a1: 165, a2: 0); /*0x100f3337*/
sub_100FDEA0(a1: 166, a2: 0); /*0x100f3343*/
sub_100FDEA0(a1: 167, a2: 124); /*0x100f334f*/
v10 = a3; /*0x100f3354*/
if ( a3 < 8 ) /*0x100f335e*/
return 0; /*0x100f33d8*/
while ( 1 ) /*0x100f337f*/
{
v11 = v5[7] + ((v5[6] + ((v5[5] + (v5[4] << 8)) << 8)) << 8); /*0x100f337f*/
if ( v10 < v11 + 8 ) /*0x100f3386*/
break; /*0x100f3386*/
if ( (v5[2] + ((v5[1] + (*v5 << 8)) << 8)) << 8 == 1299407616 && v5[3] < 0x40u ) /*0x100f33b1*/
{
*(_DWORD *)&v4[8 * v5[3] + 40] = v5 + 8; /*0x100f33ba*/
*(_DWORD *)&v4[8 * v5[3] + 44] = v11; /*0x100f33c2*/
}
v10 += -8 - v11; /*0x100f33cd*/
v5 += v11 + 8; /*0x100f33d2*/
if ( v10 < 8 ) /*0x100f33d6*/
return 0; /*0x100f33d6*/
}
return -1; /*0x100f32e2*/
}
