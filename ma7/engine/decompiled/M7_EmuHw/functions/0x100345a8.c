// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100345A8
// address: 0x100345a8
// end: 0x1003468b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100345A8@<eax>(char a1@<al>, unsigned int *a2@<edx>, int *a3@<ecx>)
{
BOOL v3; // esi
unsigned int v4; // edx
int v5; // ebx
int v6; // ebp
int v7; // edi
unsigned int *v8; // eax
int v9; // ebx
unsigned int v10; // ebp
int v11; // edx
_DWORD v13[8]; // [esp+0h] [ebp-38h]
unsigned int *v14; // [esp+20h] [ebp-18h]
int v15; // [esp+24h] [ebp-14h]

v14 = a2; /*0x100345af*/
v13[0] = 14720; /*0x100345b8*/
v13[1] = 14720; /*0x100345bb*/
v13[2] = 14720; /*0x100345bf*/
v13[3] = 14720; /*0x100345c5*/
v13[4] = 19648; /*0x100345c9*/
v13[5] = 26176; /*0x100345d4*/
v3 = (a1 & 8) != 0; /*0x100345dc*/
v13[6] = 0x8000; /*0x100345e4*/
v13[7] = 39296; /*0x100345f3*/
v4 = *a2; /*0x100345fb*/
v15 = a1 & 7; /*0x1003460b*/
v5 = (v4 >> 1) * ((a1 & 2) != 0) + v4 * ((a1 & 4) != 0); /*0x1003461e*/
v6 = v15; /*0x10034622*/
v7 = (v4 >> 3) + (v4 >> 2) * (a1 & 1); /*0x10034629*/
v8 = v14; /*0x1003462b*/
v9 = v7 + v5; /*0x1003462f*/
if ( v3 ) /*0x10034633*/
v9 = -v9; /*0x10034635*/
*a3 += v9; /*0x10034637*/
v10 = (v4 * v13[v6]) >> 14; /*0x10034649*/
if ( v10 >= 0x6000 ) /*0x10034657*/
v10 = 24576; /*0x10034659*/
if ( v10 <= 0x7F ) /*0x1003465e*/
v10 = 127; /*0x10034660*/
*v8 = v10; /*0x10034662*/
v11 = *a3; /*0x10034664*/
if ( *a3 <= -32768 ) /*0x10034671*/
v11 = -32768; /*0x10034673*/
if ( v11 >= 0x7FFF ) /*0x1003467b*/
v11 = 0x7FFF; /*0x1003467d*/
*a3 = v11; /*0x1003467f*/
return v11; /*0x10034683*/
}
