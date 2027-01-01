// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031330
// address: 0x10031330
// end: 0x100313fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10031330@<eax>(unsigned __int8 **a1@<eax>)
{
unsigned __int8 *v2; // eax
int v3; // ecx
unsigned int v4; // esi
int v5; // edi
int v6; // ebx
int v7; // ebp
int v8; // edx
int v9; // eax
int v10[5]; // [esp+0h] [ebp-14h] BYREF

if ( a1[1] != (unsigned __int8 *)18 ) /*0x10031339*/
return -1; /*0x1003133b*/
v2 = *a1; /*0x10031342*/
v3 = v2[10] | ((v2[9] | ((v2[8] | (v2[7] << 7)) << 7)) << 7); /*0x10031362*/
v4 = v2[6]; /*0x10031371*/
v5 = 3 * (v2[11] - 64); /*0x10031376*/
v6 = 3 * (v2[12] - 64); /*0x10031380*/
v7 = v2[15]; /*0x1003138c*/
v8 = v2[16] | ((v7 | ((v2[14] | (v2[13] << 7)) << 7)) << 7); /*0x1003139c*/
if ( v4 > 3 ) /*0x100313a1*/
return -1; /*0x100313a6*/
v9 = 3 * v4; /*0x100313b1*/
v10[4] = v3; /*0x100313b4*/
dword_10954D60[v9] = v3; /*0x100313b8*/
v10[0] = v4; /*0x100313cf*/
v10[1] = v8; /*0x100313d3*/
v10[2] = v5; /*0x100313d7*/
v10[3] = v6; /*0x100313db*/
dword_10954D58[v9] = v5; /*0x100313df*/
dword_10954D5C[v9] = v6; /*0x100313e5*/
return sub_10023610(a1: v7, a2: 256, a3: (__int16 *)0x30000000, a4: 0, a5: v10); /*0x1003133e*/
}
