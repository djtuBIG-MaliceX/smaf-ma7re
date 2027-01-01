// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022FEA0
// address: 0x1022fea0
// end: 0x1022ff9e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022FEA0@<eax>(int a1@<eax>, int a2@<ecx>, char a3)
{
int v3; // eax
char *v4; // esi
int v5; // ebx
unsigned int v6; // edi
int result; // eax
int (__stdcall *v8)(); // ecx
unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

v3 = (unsigned __int8)byte_10698128[a1]; /*0x1022fea1*/
v4 = (char *)dword_10A8CC74 + 140 * v3; /*0x1022febb*/
v5 = *(_DWORD *)(552 * v3 + dword_10A8CC70 + 36); /*0x1022fec7*/
if ( v5 == 0 ) /*0x1022fecd*/
return -3; /*0x1022fecd*/
v6 = *(unsigned __int8 *)(v5 + 24); /*0x1022fecf*/
if ( v6 >= 4 ) /*0x1022fed6*/
return -3; /*0x1022fee1*/
v8 = off_10699824[10 * a2]; /*0x1022fee5*/
if ( v8 == nullptr || (result = v8()) >= 0 ) /*0x1022feff*/
{
if ( v4[54] >= 0 ) /*0x1022ff0c*/
{
if ( v4[47] == 1 ) /*0x1022ff48*/
result = sub_10264420(a1: v6, a2: 1); /*0x1022ff4c*/
else
result = sub_10264420(a1: v6, a2: *(char *)(v5 + 8) < 0); /*0x1022ff5a*/
}
else
{
v9 = v6 + 4; /*0x1022ff13*/
result = sub_10260BF0(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v9); /*0x1022ff2a*/
if ( result < 0 ) /*0x1022ff34*/
return result; /*0x1022ff34*/
result = sub_10264420(a1: v6, a2: (v4[54] & 3) + 2); /*0x1022ff42*/
}
if ( result >= 0 ) /*0x1022ff64*/
{
sub_1023B800(a1: v6 + 168, a2: 124); /*0x1022ff6f*/
if ( (a3 & 1) != 0 ) /*0x1022ff7d*/
sub_1023B800(a1: v6 + 169, a2: 124); /*0x1022ff88*/
*((_DWORD *)v4 + 15) = 0; /*0x1022ff90*/
return 0; /*0x1022ff97*/
}
}
return result; /*0x1022fed8*/
}
