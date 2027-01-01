// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213D10
// address: 0x10213d10
// end: 0x10213ee0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10213D10@<eax>(int a1@<eax>, _BYTE *a2, unsigned int *a3, unsigned int *a4)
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

HIBYTE(v5) = *a2; /*0x10213d3f*/
v4 = a1 * (*(_DWORD *)(dword_10A75424 + 8) / 0x3E8u) /*0x10213d44*/
+ ((unsigned int)((a1 * (*(_DWORD *)(dword_10A75424 + 8) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
LOBYTE(v5) = a2[1]; /*0x10213d46*/
v6 = v5; /*0x10213d49*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x10213d59*/
return -3; /*0x10213d65*/
v8 = v5 & 0x18; /*0x10213d68*/
v19[0] = v5 & 0x18; /*0x10213d6c*/
if ( (v5 & 0x18) != 0 ) /*0x10213d70*/
{
if ( v8 == 16 ) /*0x10213d75*/
{
v9 = 1; /*0x10213d8c*/
}
else
{
if ( v8 != 24 ) /*0x10213d7a*/
return -3; /*0x10213d87*/
v9 = 0; /*0x10213d88*/
}
}
else
{
v9 = 2; /*0x10213d90*/
}
v10 = v5 & 6; /*0x10213d94*/
v11 = (v6 & 6) - 2; /*0x10213d99*/
v19[1] = v10; /*0x10213da0*/
if ( v11 != 0 ) /*0x10213da4*/
{
v12 = v11 - 2; /*0x10213da6*/
if ( v12 != 0 ) /*0x10213da9*/
{
if ( v12 != 2 ) /*0x10213dae*/
return -3; /*0x10213dae*/
v13 = 0; /*0x10213db0*/
}
else
{
v13 = 1; /*0x10213db4*/
}
}
else
{
v13 = 2; /*0x10213db8*/
}
v19[2] = v13 + 3 * v9; /*0x10213dc5*/
if ( v10 == 6 ) /*0x10213dc9*/
{
v21 = 12; /*0x10213dcb*/
v22 = 384; /*0x10213dd3*/
}
else if ( v9 != 0 ) /*0x10213de3*/
{
v21 = 72; /*0x10213df7*/
v22 = 576; /*0x10213dff*/
}
else
{
v21 = 144; /*0x10213de5*/
v22 = 1152; /*0x10213ded*/
}
v20 = (a2[2] >> 2) & 3; /*0x10213e15*/
if ( v20 == 3 ) /*0x10213e19*/
return -3; /*0x10213e19*/
v14 = dword_10A75424; /*0x10213e1f*/
v15 = 0; /*0x10213e26*/
v16 = 0; /*0x10213e28*/
v19[3] = 0; /*0x10213e2c*/
for ( i = 0; v16 < v4; a2 += i ) /*0x10213e35*/
{
if ( sub_10213880(a1: a2, a2: (int)v19) != 0 ) /*0x10213e4f*/
{
result = sub_10213B00(a1: a2, a2: *(_DWORD *)(v14 + 4) - v15, a3: v17); /*0x10213e5d*/
if ( result < 0 ) /*0x10213e67*/
return result; /*0x10213e67*/
v14 = dword_10A75424; /*0x10213e69*/
}
v16 += v22; /*0x10213e77*/
v18 = *(_DWORD *)(v14 + 4); /*0x10213e79*/
v15 += i; /*0x10213e7c*/
if ( v15 == v18 ) /*0x10213e80*/
break; /*0x10213e80*/
if ( v15 > v18 ) /*0x10213e82*/
return -3; /*0x10213ecb*/
}
*a3 = v15; /*0x10213e92*/
if ( v16 <= v4 ) /*0x10213e9a*/
*a4 = 0; /*0x10213ed0*/
else
*a4 = (1000 * (v16 - v4) + *(_DWORD *)(v14 + 8) - 1) / *(_DWORD *)(v14 + 8); /*0x10213eb7*/
return 0; /*0x10213d5b*/
}
