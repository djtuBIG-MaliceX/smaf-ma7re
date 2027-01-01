// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FDB00
// address: 0x101fdb00
// end: 0x101fdc94
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_101FDB00(unsigned int a1, int a2, int a3, char a4, char a5)
{
int *result; // eax
int v6; // esi
char v7; // dl
bool v8; // zf
unsigned int v9; // eax
unsigned int v10; // edi
char v11; // [esp+4h] [ebp-Ch] BYREF
char v12; // [esp+5h] [ebp-Bh]
char v13; // [esp+6h] [ebp-Ah]
char v14; // [esp+7h] [ebp-9h]
char v15; // [esp+8h] [ebp-8h]
char v16; // [esp+9h] [ebp-7h]
char v17; // [esp+Ah] [ebp-6h]
char v18; // [esp+Bh] [ebp-5h]

result = &dword_10A6BAF0[128 * a2 + 4 * a3]; /*0x101fdb1d*/
if ( result[2] != 0 )
{
v6 = dword_10A6C2F0 + 112 * a1; /*0x101fdb3b*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x101fdb41*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x101fdb47*/
v7 = *((_BYTE *)result + 12); /*0x101fdb4a*/
*(_BYTE *)(v6 + 56) = a2; /*0x101fdb4d*/
*(_BYTE *)(v6 + 59) = a5; /*0x101fdb54*/
*(_BYTE *)(v6 + 58) = v7; /*0x101fdb5b*/
*(_BYTE *)(v6 + 64) = a4; /*0x101fdb63*/
*(_DWORD *)(v6 + 4) = 1; /*0x101fdb66*/
*(_DWORD *)(v6 + 28) = 1; /*0x101fdb69*/
*(_BYTE *)(v6 + 63) = a3; /*0x101fdb75*/
v12 = a1 | 0x80; /*0x101fdb7c*/
v8 = *((_BYTE *)result + 14) == 1; /*0x101fdb80*/
v11 = -35; /*0x101fdb84*/
v13 = -28; /*0x101fdb89*/
v14 = -96; /*0x101fdb8e*/
v15 = -28; /*0x101fdb93*/
v16 = -80; /*0x101fdb98*/
if ( v8 ) /*0x101fdb9d*/
{
v17 = -32; /*0x101fdb9f*/
v18 = 0x80; /*0x101fdba4*/
v9 = 8; /*0x101fdba9*/
}
else
{
v9 = 6; /*0x101fdbb0*/
}
result = (int *)sub_101CC8D0(a1: (int)&v11, a2: v9); /*0x101fdbbb*/
if ( (int)result >= 0 )
{
result = (int *)sub_101661C0(a1); /*0x101fdbcc*/
if ( (int)result >= 0 )
{
sub_101CDAD0(); /*0x101fdbeb*/
v10 = (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( *(_DWORD *)(v6 + 16) > v10 )
{
sub_101CD310(a1, a2: *(_DWORD *)(v6 + 52), a3: (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_101CDA30(); /*0x101fdc3f*/
*(_DWORD *)(v6 + 52) += v10; /*0x101fdc44*/
*(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 16) - v10; /*0x101fdc4f*/
}
else
{
sub_101CD310(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x101fdc15*/
*(_DWORD *)(v6 + 52) = 0; /*0x101fdc1d*/
*(_DWORD *)(v6 + 20) = 0; /*0x101fdc24*/
}
v14 = a4 | 0xE0; /*0x101fdc5c*/
v11 = -35; /*0x101fdc67*/
v12 = a1 | 0x80; /*0x101fdc6c*/
v13 = -28; /*0x101fdc70*/
result = (int *)sub_101CC8D0(a1: (int)&v11, a2: 4u); /*0x101fdc75*/
*(_DWORD *)(v6 + 68) = 2; /*0x101fdc7d*/
}
}
}
return result; /*0x101fdc86*/
}
