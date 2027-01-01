// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FDCA0
// address: 0x101fdca0
// end: 0x101fde20
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101FDCA0(int a1, int a2, int a3, int a4, char a5)
{
int *v5; // eax
unsigned int v6; // ebx
int v7; // esi
char v8; // cl
unsigned int v9; // eax
_BYTE v10[8]; // [esp+0h] [ebp-Ch] BYREF

v5 = &dword_10A6BAF0[128 * a2 + 4 * a3]; /*0x101fdcbe*/
if ( v5[2] != 0 ) /*0x101fdcc8*/
{
if ( a1 != 0 ) /*0x101fdcd6*/
{
if ( a1 == 1 ) /*0x101fdcd9*/
{
v6 = 0; /*0x101fdcec*/
}
else if ( a1 == 2 ) /*0x101fdcdc*/
{
v6 = 3; /*0x101fdce5*/
}
else
{
v6 = 2; /*0x101fdcde*/
}
}
else
{
v6 = 1; /*0x101fdcf0*/
}
v7 = dword_10A6C2F0 + 112 * v6; /*0x101fdd01*/
*(_DWORD *)(v7 + 16) = v5[1]; /*0x101fdd06*/
*(_DWORD *)(v7 + 52) = v5[2]; /*0x101fdd0c*/
*(_BYTE *)(v7 + 58) = *((_BYTE *)v5 + 12); /*0x101fdd12*/
*(_BYTE *)(v7 + 56) = a2; /*0x101fdd15*/
*(_DWORD *)(v7 + 4) = 1; /*0x101fdd21*/
*(_DWORD *)(v7 + 28) = 1; /*0x101fdd24*/
*(_BYTE *)(v7 + 63) = a3; /*0x101fdd2b*/
*(_BYTE *)(v7 + 59) = a5; /*0x101fdd2e*/
v10[2] = -28; /*0x101fdd35*/
v10[4] = -28; /*0x101fdd39*/
v8 = *((_BYTE *)v5 + 14); /*0x101fdd3d*/
v10[0] = -35; /*0x101fdd46*/
v10[1] = v6 | 0x80; /*0x101fdd4b*/
v10[3] = -96; /*0x101fdd4f*/
v10[5] = -80; /*0x101fdd54*/
if ( v8 == 1 ) /*0x101fdd59*/
{
v10[6] = -32; /*0x101fdd5b*/
v10[7] = 0x80; /*0x101fdd60*/
v9 = 8; /*0x101fdd65*/
}
else
{
v9 = 6; /*0x101fdd6c*/
}
if ( sub_101CC8D0(a1: (int)v10, a2: v9) >= 0 && sub_101661C0(a1: v6) >= 0 ) /*0x101fdd92*/
{
sub_101CDAD0(); /*0x101fdda3*/
if ( *(_DWORD *)(v7 + 16) > 0x400u ) /*0x101fddb3*/
{
sub_101CD310(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: 0x400u); /*0x101fddea*/
sub_101CDA30(); /*0x101fddf6*/
*(_DWORD *)(v7 + 52) += 1024; /*0x101fddfb*/
*(_DWORD *)(v7 + 20) = *(_DWORD *)(v7 + 16) - 1024; /*0x101fde0e*/
}
else
{
sub_101CD310(a1: v6, a2: *(_DWORD *)(v7 + 52), a3: *(_DWORD *)(v7 + 16)); /*0x101fddbb*/
*(_DWORD *)(v7 + 52) = 0; /*0x101fddc3*/
*(_DWORD *)(v7 + 20) = 0; /*0x101fddca*/
}
}
}
}
