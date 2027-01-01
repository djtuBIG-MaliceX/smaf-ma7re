// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101567D0
// address: 0x101567d0
// end: 0x10156940
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101567D0@<eax>(int a1@<eax>, char a2)
{
int v2; // edi
char *v3; // esi
int v4; // eax
int result; // eax
int v6; // eax
int v7; // ecx
int v8; // edx
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v2 = dword_109F20E8 + 552 * a1; /*0x101567ed*/
v3 = (char *)dword_109F20EC + 2520; /*0x101567f1*/
if ( (*(_DWORD *)dword_109DB0C8 & 0x1000) != 0 ) /*0x101567fa*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x1000u; /*0x10156801*/
sub_10166A10(); /*0x10156803*/
}
v4 = *(_DWORD *)v3; /*0x10156808*/
if ( *(int *)v3 >= 2 ) /*0x1015680d*/
{
if ( v4 <= 3 ) /*0x10156812*/
goto LABEL_7; /*0x10156812*/
if ( v4 == 4 ) /*0x10156817*/
{
(*(&funcs_10156826 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 1, a2: 0, a3: 0); /*0x10156826*/
LABEL_7:
result = sub_101715D0(a1: &unk_109F2180); /*0x10156830*/
if ( result < 0 ) /*0x10156840*/
return result; /*0x10156840*/
}
}
v6 = a2 & 0x3F; /*0x10156846*/
*(_DWORD *)v3 = 0; /*0x1015684d*/
v7 = *(_DWORD *)(v2 + 8 * v6 + 40); /*0x10156853*/
v8 = *(_DWORD *)(v2 + 8 * v6 + 44); /*0x10156857*/
v9[0] = 1; /*0x10156865*/
v9[1] = 8; /*0x1015686d*/
v9[2] = v7; /*0x10156875*/
v9[3] = v8; /*0x10156879*/
memset(&v9[4], 0, 12); /*0x1015687d*/
result = sub_10171560(a1: &unk_109F2180, a2: v9); /*0x10156895*/
if ( result >= 0 ) /*0x101568a0*/
{
sub_1010A5A0(a1: (int)&unk_109F2180, a2: 20); /*0x101568ad*/
result = sub_10171670(a1: &unk_109F2180, a2: 0); /*0x101568bc*/
if ( result >= 0 ) /*0x101568c7*/
{
result = (*(&funcs_10156826 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 3, a2: 0, a3: 0); /*0x101568d6*/
if ( result >= 0 ) /*0x101568e2*/
{
result = (*(&funcs_10156826 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 6, a2: 0, a3: 12); /*0x101568f1*/
if ( result >= 0 ) /*0x101568fd*/
{
result = sub_10171820(a1: &unk_109F2180, a2: v3 + 120); /*0x10156908*/
if ( result >= 0 ) /*0x10156913*/
{
*(_DWORD *)dword_109DB0C8 |= 0x1000u; /*0x1015691a*/
result = sub_10166990(); /*0x10156920*/
*((_DWORD *)v3 + 15) = 20; /*0x10156925*/
*(_DWORD *)v3 = 4; /*0x1015692c*/
v3[13] = 1; /*0x10156932*/
v3[14] = 1; /*0x10156936*/
}
}
}
}
}
return result; /*0x1015693a*/
}
