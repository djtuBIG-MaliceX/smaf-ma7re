// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032B10
// address: 0x10032b10
// end: 0x10032d2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10032B10(int this, int a2)
{
int v3; // esi
int v4; // edi
int v5; // edi
int v6; // esi
int v7; // ebp
int v8; // ecx
int v9; // ebx
int v10; // eax
int v11; // ecx
int v12; // eax
int v13; // ebx
int v14; // esi
int v15; // ebx
int v16; // ebx
int v17; // ebp
int result; // eax
int v19; // [esp+0h] [ebp-20h]
int v20; // [esp+4h] [ebp-1Ch]
int v21; // [esp+8h] [ebp-18h]

*(_BYTE *)(this + 49) = *(_BYTE *)a2; /*0x10032b20*/
*(_BYTE *)(this + 50) = *(_BYTE *)(a2 + 1); /*0x10032b27*/
if ( *(_BYTE *)(a2 + 2) == 1 || *(_BYTE *)(a2 + 3) == 1 ) /*0x10032b3e*/
{
*(_DWORD *)(this + 52) = 1; /*0x10032d1b*/
v19 = 1; /*0x10032d27*/
}
else
{
*(_DWORD *)(this + 52) = 0; /*0x10032b44*/
v19 = 0; /*0x10032b4d*/
}
v3 = *(_DWORD *)(this + 20); /*0x10032b54*/
v4 = *(_BYTE *)(a2 + 4) & 0x1F; /*0x10032b57*/
*(_DWORD *)(this + 108) = v4; /*0x10032b5a*/
v5 = *(_DWORD *)(this + 56) + v4; /*0x10032b64*/
if ( v5 > 31 ) /*0x10032b6a*/
v5 = 31; /*0x10032b6c*/
if ( v5 <= 0 ) /*0x10032b70*/
v5 = 0; /*0x10032b72*/
v21 = *(_DWORD *)(this + 60); /*0x10032b7e*/
*(_DWORD *)(this + 84) = 2 /*0x10032ba0*/
* ((16 * ((unsigned __int8)dword_100F4920[v5] + 256)) >> (BYTE1(dword_100F4920[v5])
& 0x1F
^ 0x1F));
*(_DWORD *)(this + 68) = *(_DWORD *)(v3 + 4 * (*(_BYTE *)(a2 + 28) & 0x1F)); /*0x10032bad*/
*(_DWORD *)(this + 72) = *(_DWORD *)(v3 + 4 * (*(_BYTE *)(a2 + 29) & 0x1F)); /*0x10032bba*/
*(_DWORD *)(this + 76) = *(_DWORD *)(v3 + 4 * (*(_BYTE *)(a2 + 30) & 0x1F)); /*0x10032bc7*/
*(_DWORD *)(this + 80) = *(_DWORD *)(v3 + 4 * (*(_BYTE *)(a2 + 31) & 0x1F)); /*0x10032bd4*/
v6 = *(_DWORD *)(a2 + 8) & 0x1FFF; /*0x10032bda*/
*(_DWORD *)(this + 112) = v6; /*0x10032be0*/
v20 = *(_DWORD *)(a2 + 12) & 0x1FFF; /*0x10032bec*/
*(_DWORD *)(this + 116) = v20; /*0x10032bf0*/
v7 = *(_DWORD *)(a2 + 16) & 0x1FFF; /*0x10032bf6*/
*(_DWORD *)(this + 120) = v7; /*0x10032bfc*/
v8 = *(_DWORD *)(a2 + 20) & 0x1FFF; /*0x10032c02*/
*(_DWORD *)(this + 124) = v8; /*0x10032c08*/
v9 = *(_DWORD *)(a2 + 24) & 0x1FFF; /*0x10032c0e*/
*(_DWORD *)(this + 128) = v9; /*0x10032c14*/
if ( v19 != 0 ) /*0x10032c1c*/
{
v10 = *(_DWORD *)(this + 64); /*0x10032c1e*/
v20 += v10; /*0x10032c21*/
v6 += v10; /*0x10032c25*/
v7 += v10; /*0x10032c27*/
v11 = v21 + v10 + v8; /*0x10032c2b*/
v9 += v10; /*0x10032c2f*/
}
else
{
v11 = v21 + v8; /*0x10032c37*/
}
if ( v6 >= 8184 ) /*0x10032c4f*/
v6 = 8184; /*0x10032c51*/
v12 = v20; /*0x10032c56*/
if ( v6 <= 8 ) /*0x10032c5a*/
v6 = 8; /*0x10032c5c*/
if ( v20 >= 8184 ) /*0x10032c63*/
v12 = 8184; /*0x10032c65*/
if ( v12 <= 8 ) /*0x10032c6a*/
v12 = 8; /*0x10032c6c*/
if ( v7 >= 8184 ) /*0x10032c74*/
v7 = 8184; /*0x10032c76*/
if ( v7 <= 8 ) /*0x10032c7b*/
v7 = 8; /*0x10032c7d*/
if ( v11 >= 8184 ) /*0x10032c85*/
v11 = 8184; /*0x10032c87*/
if ( v11 <= 8 ) /*0x10032c8c*/
v11 = 8; /*0x10032c8e*/
if ( v9 >= 8184 ) /*0x10032c96*/
v9 = 8184; /*0x10032c98*/
if ( v9 <= 8 ) /*0x10032ca1*/
v9 = 8; /*0x10032ca3*/
*(_DWORD *)(this + 88) = v6 << 17; /*0x10032ca8*/
*(_DWORD *)(this + 92) = v12 << 17; /*0x10032cae*/
*(_DWORD *)(this + 96) = v7 << 17; /*0x10032cb8*/
*(_DWORD *)(this + 100) = v11 << 17; /*0x10032cbe*/
*(_DWORD *)(this + 104) = v9 << 17; /*0x10032cc4*/
v13 = *(_DWORD *)(this + 24); /*0x10032ccb*/
v14 = *(_BYTE *)(a2 + 33) & 1; /*0x10032cce*/
*(_DWORD *)(this + 140) = v14; /*0x10032cd1*/
v15 = *(_DWORD *)(v13 + 4 * (*(_BYTE *)(a2 + 34) & 7)); /*0x10032cde*/
if ( v14 == 1 ) /*0x10032ce4*/
v15 *= 2; /*0x10032d14*/
*(_DWORD *)(this + 36) = v15; /*0x10032ce6*/
v16 = *(_BYTE *)(a2 + 32) & 7; /*0x10032ced*/
v17 = (int)*(&off_1021F0E0 + v16); /*0x10032cf0*/
*(_DWORD *)(this + 144) = v16; /*0x10032cf7*/
*(_DWORD *)(this + 28) = v17; /*0x10032cfd*/
result = *(_BYTE *)(a2 + 35) & 1; /*0x10032d04*/
*(_BYTE *)(this + 48) = result; /*0x10032d07*/
return result; /*0x10032d0a*/
}
