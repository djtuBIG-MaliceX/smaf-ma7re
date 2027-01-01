// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D4BD0
// address: 0x100d4bd0
// end: 0x100d4da0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D4BD0@<eax>(int a1@<eax>, _BYTE *a2, unsigned int *a3, unsigned int *a4)
{
unsigned int v4; // ebp
__int16 v5; // dx
char v6; // al
int result; // eax
char v8; // cl
char v9; // bl
char v10; // dl
int v11; // eax
int v12; // eax
char v13; // cl
int v14; // ebx
unsigned int v15; // edi
unsigned int v16; // esi
int v17; // ecx
unsigned int v18; // eax
_BYTE v19[4]; // [esp+Ch] [ebp-14h] BYREF
char v20; // [esp+10h] [ebp-10h]
int v21; // [esp+14h] [ebp-Ch]
int v22; // [esp+18h] [ebp-8h]
int i; // [esp+1Ch] [ebp-4h]

HIBYTE(v5) = *a2; /*0x100d4bff*/
v4 = a1 * (*(_DWORD *)(dword_1099A634 + 8) / 0x3E8u) /*0x100d4c04*/
+ ((unsigned int)((a1 * (*(_DWORD *)(dword_1099A634 + 8) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
LOBYTE(v5) = a2[1]; /*0x100d4c06*/
v6 = v5; /*0x100d4c09*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x100d4c19*/
return -3; /*0x100d4c25*/
v8 = v5 & 0x18; /*0x100d4c28*/
v19[0] = v5 & 0x18; /*0x100d4c2c*/
if ( (v5 & 0x18) != 0 ) /*0x100d4c30*/
{
if ( v8 == 16 ) /*0x100d4c35*/
{
v9 = 1; /*0x100d4c4c*/
}
else
{
if ( v8 != 24 ) /*0x100d4c3a*/
return -3; /*0x100d4c47*/
v9 = 0; /*0x100d4c48*/
}
}
else
{
v9 = 2; /*0x100d4c50*/
}
v10 = v5 & 6; /*0x100d4c54*/
v11 = (v6 & 6) - 2; /*0x100d4c59*/
v19[1] = v10; /*0x100d4c60*/
if ( v11 != 0 ) /*0x100d4c64*/
{
v12 = v11 - 2; /*0x100d4c66*/
if ( v12 != 0 ) /*0x100d4c69*/
{
if ( v12 != 2 ) /*0x100d4c6e*/
return -3; /*0x100d4c6e*/
v13 = 0; /*0x100d4c70*/
}
else
{
v13 = 1; /*0x100d4c74*/
}
}
else
{
v13 = 2; /*0x100d4c78*/
}
v19[2] = v13 + 3 * v9; /*0x100d4c85*/
if ( v10 == 6 ) /*0x100d4c89*/
{
v21 = 12; /*0x100d4c8b*/
v22 = 384; /*0x100d4c93*/
}
else if ( v9 != 0 ) /*0x100d4ca3*/
{
v21 = 72; /*0x100d4cb7*/
v22 = 576; /*0x100d4cbf*/
}
else
{
v21 = 144; /*0x100d4ca5*/
v22 = 1152; /*0x100d4cad*/
}
v20 = (a2[2] >> 2) & 3; /*0x100d4cd5*/
if ( v20 == 3 ) /*0x100d4cd9*/
return -3; /*0x100d4cd9*/
v14 = dword_1099A634; /*0x100d4cdf*/
v15 = 0; /*0x100d4ce6*/
v16 = 0; /*0x100d4ce8*/
v19[3] = 0; /*0x100d4cec*/
for ( i = 0; v16 < v4; a2 += i ) /*0x100d4cf5*/
{
if ( sub_100D4740(a1: a2, a2: (int)v19) != 0 ) /*0x100d4d0f*/
{
result = sub_100D49C0(a1: a2, a2: *(_DWORD *)(v14 + 4) - v15, a3: v17); /*0x100d4d1d*/
if ( result < 0 ) /*0x100d4d27*/
return result; /*0x100d4d27*/
v14 = dword_1099A634; /*0x100d4d29*/
}
v16 += v22; /*0x100d4d37*/
v18 = *(_DWORD *)(v14 + 4); /*0x100d4d39*/
v15 += i; /*0x100d4d3c*/
if ( v15 == v18 ) /*0x100d4d40*/
break; /*0x100d4d40*/
if ( v15 > v18 ) /*0x100d4d42*/
return -3; /*0x100d4d8b*/
}
*a3 = v15; /*0x100d4d52*/
if ( v16 <= v4 ) /*0x100d4d5a*/
*a4 = 0; /*0x100d4d90*/
else
*a4 = (1000 * (v16 - v4) + *(_DWORD *)(v14 + 8) - 1) / *(_DWORD *)(v14 + 8); /*0x100d4d77*/
return 0; /*0x100d4c1b*/
}
