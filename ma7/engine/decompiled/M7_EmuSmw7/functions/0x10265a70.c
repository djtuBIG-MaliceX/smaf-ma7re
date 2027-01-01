// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265A70
// address: 0x10265a70
// end: 0x10265c49
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10265A70(int a1)
{
int v1; // ebp
int v2; // ecx
int *v3; // eax
int i; // esi
int v5; // ecx
int *v6; // eax
int j; // esi
_DWORD *v8; // eax
int k; // ecx
_DWORD *v10; // eax
int v11; // esi
_DWORD *v12; // eax
_DWORD *v13; // eax
int v14; // esi
_DWORD *result; // eax

if ( a1 == 3 ) /*0x10265a82*/
{
v1 = 31; /*0x10265a96*/
}
else if ( a1 == 5 ) /*0x10265a86*/
{
v1 = 64; /*0x10265a8f*/
}
else
{
v1 = 32; /*0x10265a88*/
}
dword_10AAC678 = a1; /*0x10265a9b*/
dword_10AAC670 = (int)&dword_10AAC678; /*0x10265aa7*/
v2 = 0; /*0x10265ab1*/
v3 = &dword_10AAC680; /*0x10265ab3*/
for ( i = 64; i != 0; --i ) /*0x10265ab8*/
{
*((_BYTE *)v3 + 16) = v2; /*0x10265ac2*/
v3[1] = 0; /*0x10265ac5*/
*v3 = 0; /*0x10265ac8*/
*(v3 - 1) = 0; /*0x10265aca*/
v3[2] = 1; /*0x10265acd*/
v3[3] = 2; /*0x10265ad0*/
++v2; /*0x10265ad3*/
v3 += 6; /*0x10265ad4*/
}
v5 = 0; /*0x10265ada*/
v6 = &dword_10AACCC8; /*0x10265adc*/
for ( j = 64; j != 0; --j ) /*0x10265ae1*/
{
*((_BYTE *)v6 + 16) = v5; /*0x10265ae6*/
v6[1] = 0; /*0x10265ae9*/
*v6 = 0; /*0x10265aec*/
*(v6 - 1) = 0; /*0x10265aee*/
v6[2] = 1; /*0x10265af1*/
v6[3] = 2; /*0x10265af4*/
++v5; /*0x10265af7*/
v6 += 6; /*0x10265af8*/
}
v8 = &unk_10AAD314; /*0x10265afe*/
for ( k = 64; k != 0; --k ) /*0x10265b03*/
{
*(v8 - 2) = 1; /*0x10265b08*/
*((_BYTE *)v8 - 4) = 0; /*0x10265b0b*/
*v8 = 0; /*0x10265b0e*/
*((_BYTE *)v8 - 3) = 0; /*0x10265b10*/
v8 += 3; /*0x10265b13*/
}
dword_10AAF60C = -1; /*0x10265b1c*/
dword_10AAF610 = -1; /*0x10265b21*/
dword_10AAF614 = -1; /*0x10265b26*/
dword_10AAF618 = -1; /*0x10265b2b*/
dword_10AAF61C = -1; /*0x10265b30*/
dword_10AAF620 = -1; /*0x10265b35*/
memset(&unk_10AAF624, 0xFFu, 0x600u); /*0x10265b44*/
memset(&unk_10AAD60C, 0, 0x2000u); /*0x10265b52*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10265b59*/
{
v10 = &unk_10AAC694; /*0x10265b5b*/
v11 = v1; /*0x10265b60*/
do /*0x10265b71*/
{
--v11; /*0x10265b63*/
v10[1] = v10 - 6; /*0x10265b67*/
*v10 = v10 + 6; /*0x10265b6d*/
v10 += 6; /*0x10265b6f*/
}
while ( v11 != 0 ); /*0x10265b71*/
}
dword_10AAFC34 = (int)&unk_10AAC694 + 24 * v1; /*0x10265b90*/
dword_10AAFC24 = (int)&dword_10AAC6AC[6 * v1]; /*0x10265b95*/
dword_10AAC680 = (int)&dword_10AAC6AC[6 * v1]; /*0x10265b9b*/
dword_10AAFC2C = (int)&dword_10AAC67C[6 * v1]; /*0x10265ba1*/
dword_10AAC67C[0] = (int)&unk_10AAC694; /*0x10265ba9*/
*(_DWORD *)(dword_10AAFC24 + 4) = 0; /*0x10265bb3*/
dword_10AAC6AC[6 * v1] = dword_10AAC67C; /*0x10265bb6*/
v12 = (_DWORD *)dword_10AAFC34; /*0x10265bc2*/
*(_DWORD *)(dword_10AAFC34 + 4) = dword_10AAFC2C; /*0x10265bc7*/
*v12 = 0; /*0x10265bcf*/
if ( (unsigned int)(v1 + 1) > 1 ) /*0x10265bd1*/
{
v13 = &unk_10AACCDC; /*0x10265bd3*/
v14 = v1; /*0x10265bd8*/
do /*0x10265bee*/
{
--v14; /*0x10265be0*/
v13[1] = v13 - 6; /*0x10265be4*/
*v13 = v13 + 6; /*0x10265bea*/
v13 += 6; /*0x10265bec*/
}
while ( v14 != 0 ); /*0x10265bee*/
}
dword_10AAFC30 = (int)&dword_10AACCC4[6 * v1]; /*0x10265c01*/
dword_10AAFC38 = (int)&unk_10AACCDC + 24 * v1; /*0x10265c0e*/
dword_10AAFC28 = (int)&dword_10AACCF4[6 * v1]; /*0x10265c13*/
dword_10AACCC8 = (int)&dword_10AACCF4[6 * v1]; /*0x10265c19*/
dword_10AACCC4[0] = (int)&unk_10AACCDC; /*0x10265c20*/
*(_DWORD *)(dword_10AAFC28 + 4) = 0; /*0x10265c2c*/
dword_10AACCF4[6 * v1] = dword_10AACCC4; /*0x10265c2f*/
result = (_DWORD *)dword_10AAFC38; /*0x10265c35*/
*(_DWORD *)(dword_10AAFC38 + 4) = dword_10AAFC30; /*0x10265c42*/
*result = 0; /*0x10265c45*/
return result; /*0x10265c1f*/
}
