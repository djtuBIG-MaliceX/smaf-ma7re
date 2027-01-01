// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A34A0
// address: 0x101a34a0
// end: 0x101a3670
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A34A0@<eax>(int a1@<eax>, _BYTE *a2, unsigned int *a3, unsigned int *a4)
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

HIBYTE(v5) = *a2; /*0x101a34cf*/
v4 = a1 * (*(_DWORD *)(dword_10A1AB04 + 8) / 0x3E8u) /*0x101a34d4*/
+ ((unsigned int)((a1 * (*(_DWORD *)(dword_10A1AB04 + 8) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
LOBYTE(v5) = a2[1]; /*0x101a34d6*/
v6 = v5; /*0x101a34d9*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x101a34e9*/
return -3; /*0x101a34f5*/
v8 = v5 & 0x18; /*0x101a34f8*/
v19[0] = v5 & 0x18; /*0x101a34fc*/
if ( (v5 & 0x18) != 0 ) /*0x101a3500*/
{
if ( v8 == 16 ) /*0x101a3505*/
{
v9 = 1; /*0x101a351c*/
}
else
{
if ( v8 != 24 ) /*0x101a350a*/
return -3; /*0x101a3517*/
v9 = 0; /*0x101a3518*/
}
}
else
{
v9 = 2; /*0x101a3520*/
}
v10 = v5 & 6; /*0x101a3524*/
v11 = (v6 & 6) - 2; /*0x101a3529*/
v19[1] = v10; /*0x101a3530*/
if ( v11 != 0 ) /*0x101a3534*/
{
v12 = v11 - 2; /*0x101a3536*/
if ( v12 != 0 ) /*0x101a3539*/
{
if ( v12 != 2 ) /*0x101a353e*/
return -3; /*0x101a353e*/
v13 = 0; /*0x101a3540*/
}
else
{
v13 = 1; /*0x101a3544*/
}
}
else
{
v13 = 2; /*0x101a3548*/
}
v19[2] = v13 + 3 * v9; /*0x101a3555*/
if ( v10 == 6 ) /*0x101a3559*/
{
v21 = 12; /*0x101a355b*/
v22 = 384; /*0x101a3563*/
}
else if ( v9 != 0 ) /*0x101a3573*/
{
v21 = 72; /*0x101a3587*/
v22 = 576; /*0x101a358f*/
}
else
{
v21 = 144; /*0x101a3575*/
v22 = 1152; /*0x101a357d*/
}
v20 = (a2[2] >> 2) & 3; /*0x101a35a5*/
if ( v20 == 3 ) /*0x101a35a9*/
return -3; /*0x101a35a9*/
v14 = dword_10A1AB04; /*0x101a35af*/
v15 = 0; /*0x101a35b6*/
v16 = 0; /*0x101a35b8*/
v19[3] = 0; /*0x101a35bc*/
for ( i = 0; v16 < v4; a2 += i ) /*0x101a35c5*/
{
if ( sub_101A3010(a1: a2, a2: (int)v19) != 0 ) /*0x101a35df*/
{
result = sub_101A3290(a1: a2, a2: *(_DWORD *)(v14 + 4) - v15, a3: v17); /*0x101a35ed*/
if ( result < 0 ) /*0x101a35f7*/
return result; /*0x101a35f7*/
v14 = dword_10A1AB04; /*0x101a35f9*/
}
v16 += v22; /*0x101a3607*/
v18 = *(_DWORD *)(v14 + 4); /*0x101a3609*/
v15 += i; /*0x101a360c*/
if ( v15 == v18 ) /*0x101a3610*/
break; /*0x101a3610*/
if ( v15 > v18 ) /*0x101a3612*/
return -3; /*0x101a365b*/
}
*a3 = v15; /*0x101a3622*/
if ( v16 <= v4 ) /*0x101a362a*/
*a4 = 0; /*0x101a3660*/
else
*a4 = (1000 * (v16 - v4) + *(_DWORD *)(v14 + 8) - 1) / *(_DWORD *)(v14 + 8); /*0x101a3647*/
return 0; /*0x101a34eb*/
}
