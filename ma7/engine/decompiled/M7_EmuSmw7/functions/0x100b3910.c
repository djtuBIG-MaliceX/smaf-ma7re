// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3910
// address: 0x100b3910
// end: 0x100b3c48
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3910@<eax>(int a1@<ebx>, _DWORD *a2)
{
unsigned int v2; // edi
int result; // eax
_BYTE *v4; // ecx
int v5; // edx
unsigned __int8 v6; // dl
unsigned int v7; // esi
char v8; // dl
unsigned __int8 v9; // dl
unsigned int v10; // ebp
__int16 v11; // ax
__int16 v12; // di
unsigned int v13; // eax
__int16 v14; // ax
__int16 v15; // ax
__int16 v16; // di
unsigned int v17; // eax
unsigned int v18; // [esp-10h] [ebp-54h]
unsigned int v19; // [esp-Ch] [ebp-50h]
unsigned __int8 v20; // [esp+4h] [ebp-40h]
unsigned __int8 v21; // [esp+5h] [ebp-3Fh] BYREF
char v22; // [esp+6h] [ebp-3Eh] BYREF
char v23; // [esp+7h] [ebp-3Dh]
int v24; // [esp+14h] [ebp-30h]
int v25; // [esp+18h] [ebp-2Ch]
int v26; // [esp+1Ch] [ebp-28h]
int v27; // [esp+20h] [ebp-24h]
char v28; // [esp+24h] [ebp-20h]
char v29; // [esp+2Dh] [ebp-17h]
char v30; // [esp+48h] [ebp+4h]

v2 = a2[1]; /*0x100b3921*/
if ( v2 < 0x21 ) /*0x100b3927*/
return -24; /*0x100b393b*/
v4 = (_BYTE *)*a2; /*0x100b393c*/
v5 = *(unsigned __int8 *)(*a2 + 6) - 124; /*0x100b3946*/
v30 = *(_BYTE *)(*a2 + 11); /*0x100b394a*/
result = -24; /*0x100b394f*/
if ( v5 != 0 ) /*0x100b3954*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x100b3962*/
{
v6 = v4[8]; /*0x100b3968*/
if ( v6 <= 9u ) /*0x100b396e*/
{
v7 = v6 + 129; /*0x100b3977*/
v8 = v4[9]; /*0x100b397f*/
LABEL_10:
v10 = v8 & 0x7F; /*0x100b399c*/
switch ( v2 ) /*0x100b39b1*/
{
case '!': /*0x100b39b1*/
if ( (v30 & 1) == 0 || (v30 & 6) != 0 ) /*0x100b39c6*/
return -24; /*0x100b39c6*/
sub_1017D7F0(a1: 17); /*0x100b39da*/
LOBYTE(v11) = 0; /*0x100b39e4*/
HIBYTE(v11) = v20; /*0x100b39e6*/
v12 = v21 | v11; /*0x100b39ef*/
if ( (v24 & 0x80u) == 0 ) /*0x100b39f9*/
{
v13 = (unsigned __int8)v24 | 0x80; /*0x100b3a1b*/
}
else
{
v13 = v24 & 0x7F; /*0x100b39fb*/
if ( v13 > 0x1C ) /*0x100b3a01*/
return -24; /*0x100b3a17*/
}
v19 = 14; /*0x100b3a20*/
goto LABEL_18; /*0x100b3a20*/
case '(': /*0x100b39b1*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x100b3b60*/
return -24; /*0x100b3b60*/
sub_1017D7F0(a1: 23); /*0x100b3b70*/
v22 &= ~0x10u; /*0x100b3b75*/
return sub_1008B7D0(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x16u); /*0x100b3b81*/
case '3': /*0x100b39b1*/
if ( (v30 & 1) == 0 || (v30 & 6) != 2 ) /*0x100b3a65*/
return -24; /*0x100b3a65*/
sub_1017D7F0(a1: 33); /*0x100b3a79*/
LOBYTE(v14) = 0; /*0x100b3a83*/
HIBYTE(v14) = v20; /*0x100b3a85*/
v12 = v21 | v14; /*0x100b3a8e*/
if ( v28 >= 0 ) /*0x100b3a98*/
{
v13 = (unsigned __int8)v28 | 0x80; /*0x100b3aba*/
}
else
{
v13 = v28 & 0x7F; /*0x100b3a9a*/
if ( v13 > 0x1C ) /*0x100b3aa0*/
return -24; /*0x100b3ab6*/
}
v19 = 30; /*0x100b3abf*/
LABEL_18:
v23 &= ~0x10u; /*0x100b3a22*/
return sub_1008B7D0(a1, a2: v7, a3: v10, a4: 1, a5: v12, a6: v13, a7: 0, a8: 0, a9: (int)&v22, a10: v19); /*0x100b3a54*/
case ':': /*0x100b39b1*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x100b3b94*/
return -24; /*0x100b3b94*/
sub_1017D7F0(a1: 39); /*0x100b3ba8*/
v18 = 38; /*0x100b3bad*/
goto LABEL_47; /*0x100b3baf*/
case '=': /*0x100b39b1*/
if ( (v30 & 1) == 0 || (v30 & 4) == 0 ) /*0x100b3ad0*/
return -24; /*0x100b3ad0*/
sub_1017D7F0(a1: 42); /*0x100b3ae0*/
LOBYTE(v15) = 0; /*0x100b3aea*/
HIBYTE(v15) = v20; /*0x100b3aec*/
v16 = v21 | v15; /*0x100b3af5*/
if ( v29 >= 0 ) /*0x100b3aff*/
{
v17 = (unsigned __int8)v29 | 0x80; /*0x100b3b21*/
}
else
{
v17 = v29 & 0x7F; /*0x100b3b01*/
if ( v17 > 0x1C ) /*0x100b3b07*/
return -24; /*0x100b3b07*/
}
if ( (v30 & 2) == 0 ) /*0x100b3b2b*/
{
v24 = 0; /*0x100b3b2f*/
v25 = 0; /*0x100b3b33*/
v26 = 0; /*0x100b3b37*/
v27 = 0; /*0x100b3b3b*/
}
v23 &= ~0x10u; /*0x100b3b4c*/
return sub_1008B7D0(a1, a2: v7, a3: v10, a4: 1, a5: v16, a6: v17, a7: 0, a8: 0, a9: (int)&v22, a10: 0x27u); /*0x100b3b51*/
case '?': /*0x100b39b1*/
if ( (v30 & 1) != 0 || (v30 & 2) != 0 ) /*0x100b3bbf*/
return -24; /*0x100b3bbf*/
sub_1017D7F0(a1: 43); /*0x100b3bd3*/
v22 &= ~0x10u; /*0x100b3bd8*/
return sub_1008B7D0(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: 0x2Au); /*0x100b3be4*/
case 'Q': /*0x100b39b1*/
if ( (v30 & 1) != 0 || (v30 & 2) == 0 ) /*0x100b3bf4*/
return -24; /*0x100b3bf4*/
sub_1017D7F0(a1: 59); /*0x100b3c08*/
v18 = 58; /*0x100b3c0d*/
LABEL_47:
v22 &= ~0x10u; /*0x100b3c0f*/
return sub_1008B7D0(a1, a2: v7, a3: v10, a4: 0, a5: v20, a6: 0, a7: 0, a8: 0, a9: (int)&v21, a10: v18); /*0x100b3c30*/
default:
return result;
}
}
}
}
else
{
v9 = v4[7]; /*0x100b3984*/
if ( v9 <= 9u ) /*0x100b398a*/
{
v7 = v9 + 1; /*0x100b3993*/
v8 = v4[8]; /*0x100b3996*/
goto LABEL_10; /*0x100b3996*/
}
}
return -24; /*0x100b392e*/
}
