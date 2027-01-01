// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087ED0
// address: 0x10087ed0
// end: 0x10088040
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10087ED0@<eax>(int a1@<eax>, char a2)
{
int v2; // edi
char *v3; // esi
int v4; // eax
int result; // eax
int v6; // eax
int v7; // ecx
int v8; // edx
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v2 = dword_10971C18 + 552 * a1; /*0x10087eed*/
v3 = (char *)dword_10971C1C + 2520; /*0x10087ef1*/
if ( (*(_DWORD *)dword_1095ABF8 & 0x1000) != 0 ) /*0x10087efa*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x1000u; /*0x10087f01*/
sub_10098680(); /*0x10087f03*/
}
v4 = *(_DWORD *)v3; /*0x10087f08*/
if ( *(int *)v3 >= 2 ) /*0x10087f0d*/
{
if ( v4 <= 3 ) /*0x10087f12*/
goto LABEL_7; /*0x10087f12*/
if ( v4 == 4 ) /*0x10087f17*/
{
(*(&funcs_10087F26 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 1, a2: 0, a3: 0); /*0x10087f26*/
LABEL_7:
result = sub_100A3260(a1: &unk_10971CB0); /*0x10087f30*/
if ( result < 0 ) /*0x10087f40*/
return result; /*0x10087f40*/
}
}
v6 = a2 & 0x3F; /*0x10087f46*/
*(_DWORD *)v3 = 0; /*0x10087f4d*/
v7 = *(_DWORD *)(v2 + 8 * v6 + 40); /*0x10087f53*/
v8 = *(_DWORD *)(v2 + 8 * v6 + 44); /*0x10087f57*/
v9[0] = 1; /*0x10087f65*/
v9[1] = 8; /*0x10087f6d*/
v9[2] = v7; /*0x10087f75*/
v9[3] = v8; /*0x10087f79*/
memset(&v9[4], 0, 12); /*0x10087f7d*/
result = sub_100A31F0(a1: &unk_10971CB0, a2: v9); /*0x10087f95*/
if ( result >= 0 ) /*0x10087fa0*/
{
sub_1010A5A0(a1: &unk_10971CB0, a2: 20); /*0x10087fad*/
result = sub_100A32D0(a1: &unk_10971CB0, a2: 0); /*0x10087fbc*/
if ( result >= 0 ) /*0x10087fc7*/
{
result = (*(&funcs_10087F26 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 3, a2: 0, a3: 0); /*0x10087fd6*/
if ( result >= 0 ) /*0x10087fe2*/
{
result = (*(&funcs_10087F26 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 6, a2: 0, a3: 12); /*0x10087ff1*/
if ( result >= 0 ) /*0x10087ffd*/
{
result = sub_100A3480(a1: &unk_10971CB0, a2: v3 + 120); /*0x10088008*/
if ( result >= 0 ) /*0x10088013*/
{
*(_DWORD *)dword_1095ABF8 |= 0x1000u; /*0x1008801a*/
result = sub_10098600(); /*0x10088020*/
*((_DWORD *)v3 + 15) = 20; /*0x10088025*/
*(_DWORD *)v3 = 4; /*0x1008802c*/
v3[13] = 1; /*0x10088032*/
v3[14] = 1; /*0x10088036*/
}
}
}
}
}
return result; /*0x1008803a*/
}
