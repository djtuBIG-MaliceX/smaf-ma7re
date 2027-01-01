// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD830
// address: 0x101bd830
// end: 0x101bd9a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101BD830@<eax>(int a1@<eax>, char a2)
{
int v2; // edi
char *v3; // esi
int v4; // eax
int result; // eax
int v6; // eax
int v7; // ecx
int v8; // edx
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v2 = dword_10A4C4E0 + 552 * a1; /*0x101bd84d*/
v3 = (char *)dword_10A4C4E4 + 2520; /*0x101bd851*/
if ( (*(_DWORD *)dword_10A1B330 & 0x1000) != 0 ) /*0x101bd85a*/
{
*(_DWORD *)dword_10A1B330 &= ~0x1000u; /*0x101bd861*/
sub_101CE260(); /*0x101bd863*/
}
v4 = *(_DWORD *)v3; /*0x101bd868*/
if ( *(int *)v3 >= 2 ) /*0x101bd86d*/
{
if ( v4 <= 3 ) /*0x101bd872*/
goto LABEL_7; /*0x101bd872*/
if ( v4 == 4 ) /*0x101bd877*/
{
(*(&funcs_101BD886 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 1, a2: 0, a3: 0); /*0x101bd886*/
LABEL_7:
result = sub_101E1260(a1: &unk_10A4C578); /*0x101bd890*/
if ( result < 0 ) /*0x101bd8a0*/
return result; /*0x101bd8a0*/
}
}
v6 = a2 & 0x3F; /*0x101bd8a6*/
*(_DWORD *)v3 = 0; /*0x101bd8ad*/
v7 = *(_DWORD *)(v2 + 8 * v6 + 40); /*0x101bd8b3*/
v8 = *(_DWORD *)(v2 + 8 * v6 + 44); /*0x101bd8b7*/
v9[0] = 1; /*0x101bd8c5*/
v9[1] = 8; /*0x101bd8cd*/
v9[2] = v7; /*0x101bd8d5*/
v9[3] = v8; /*0x101bd8d9*/
memset(&v9[4], 0, 12); /*0x101bd8dd*/
result = sub_101E11F0(a1: &unk_10A4C578, a2: v9); /*0x101bd8f5*/
if ( result >= 0 ) /*0x101bd900*/
{
sub_1010A5A0(a1: (int)&unk_10A4C578, a2: 20); /*0x101bd90d*/
result = sub_101E12D0(a1: &unk_10A4C578, a2: 0); /*0x101bd91c*/
if ( result >= 0 ) /*0x101bd927*/
{
result = (*(&funcs_101BD886 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 3, a2: 0, a3: 0); /*0x101bd936*/
if ( result >= 0 ) /*0x101bd942*/
{
result = (*(&funcs_101BD886 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 6, a2: 0, a3: 12); /*0x101bd951*/
if ( result >= 0 ) /*0x101bd95d*/
{
result = sub_101E1480(a1: &unk_10A4C578, a2: v3 + 120); /*0x101bd968*/
if ( result >= 0 ) /*0x101bd973*/
{
*(_DWORD *)dword_10A1B330 |= 0x1000u; /*0x101bd97a*/
result = sub_101CE1E0(); /*0x101bd980*/
*((_DWORD *)v3 + 15) = 20; /*0x101bd985*/
*(_DWORD *)v3 = 4; /*0x101bd98c*/
v3[13] = 1; /*0x101bd992*/
v3[14] = 1; /*0x101bd996*/
}
}
}
}
}
return result; /*0x101bd99a*/
}
