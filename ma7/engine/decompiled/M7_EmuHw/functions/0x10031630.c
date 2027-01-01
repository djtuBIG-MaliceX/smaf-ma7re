// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031630
// address: 0x10031630
// end: 0x10031808
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10031630(_DWORD *this, int a2, unsigned int a3, char a4)
{
unsigned int v4; // ebp
char v5; // dl
int v6; // esi
unsigned int v7; // ecx
int v8; // edx
__int64 v9; // rax
unsigned __int64 v10; // rax
unsigned int result; // eax
_DWORD v12[128]; // [esp+0h] [ebp-250h]
_DWORD v13[20]; // [esp+200h] [ebp-50h]

v4 = a3; /*0x10031646*/
qmemcpy(v12, unk_100596C0, sizeof(v12)); /*0x10031655*/
v13[0] = 0x4000; /*0x10031668*/
v13[1] = 0x8000; /*0x10031672*/
v13[2] = 0x10000; /*0x10031679*/
v13[3] = 98304; /*0x10031683*/
v13[4] = 0x20000; /*0x1003168d*/
v13[5] = 163840; /*0x10031697*/
v13[6] = 196608; /*0x100316a1*/
v13[7] = 229376; /*0x100316ab*/
v13[8] = 0x40000; /*0x100316b5*/
v13[9] = 294912; /*0x100316bf*/
v13[10] = 327680; /*0x100316c9*/
v13[11] = 46341; /*0x100316d3*/
v13[12] = 393216; /*0x100316dd*/
v13[13] = 49086; /*0x100316e7*/
v13[14] = 29196; /*0x100316f4*/
v13[15] = 491520; /*0x100316fb*/
*(_DWORD *)(a2 + 36) = a3; /*0x10031709*/
v5 = *(_BYTE *)(a2 + 16); /*0x1003170c*/
if ( v5 != 0 ) /*0x10031712*/
{
v6 = v12[32 * (v5 & 3) + (a4 & 0x1F)]; /*0x10031731*/
v7 = *(this + 6021) * HIWORD(a3); /*0x10031739*/
if ( v7 < 0x10000 ) /*0x1003174b*/
v7 = 0x10000; /*0x1003174d*/
v8 = v5 & 0xC; /*0x1003174f*/
if ( v8 != 0 ) /*0x10031752*/
{
if ( v8 == 4 ) /*0x10031757*/
{
v4 = (__int64)((v7 - v6) * (unsigned __int64)a3) / v7; /*0x10031772*/
*(_DWORD *)(a2 + 36) = v4; /*0x10031774*/
}
else
{
if ( v8 == 8 ) /*0x1003177c*/
v9 = (__int64)((v7 + 2 * v6) * (unsigned __int64)a3) / v7; /*0x1003178b*/
else
v9 = (__int64)((v7 - 2 * v6) * (unsigned __int64)a3) / v7; /*0x100317ad*/
v4 = v9; /*0x10031797*/
*(_DWORD *)(a2 + 36) = v9; /*0x10031799*/
}
}
else
{
v4 = (__int64)((v7 + v6) * (unsigned __int64)a3) / v7; /*0x100317d7*/
*(_DWORD *)(a2 + 36) = v4; /*0x100317d9*/
}
}
v10 = (unsigned int)v13[*(unsigned __int8 *)(a2 + 15)] * (unsigned __int64)v4; /*0x100317e9*/
result = (unsigned int)v10 >> 15; /*0x100317f0*/
*(_DWORD *)(a2 + 36) = result | (HIDWORD(v10) << 17); /*0x100317f8*/
return result; /*0x100317fb*/
}
