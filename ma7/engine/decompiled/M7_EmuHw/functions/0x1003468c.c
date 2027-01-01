// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003468C
// address: 0x1003468c
// end: 0x1003498f
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1003468C(_DWORD *this, int a2, int a3)
{
int v3; // ebx
_DWORD *v4; // esi
int v5; // edi
void *v6; // eax
void *v7; // eax
void *v8; // eax
void *v9; // eax
void *v10; // eax
void *v11; // eax
void *v12; // eax
void *v13; // eax
int v15; // [esp+0h] [ebp-54h] BYREF
int v16; // [esp+Ch] [ebp-48h]
void *v17; // [esp+10h] [ebp-44h]
int v18; // [esp+14h] [ebp-40h]
int v19; // [esp+18h] [ebp-3Ch]
int v20; // [esp+1Ch] [ebp-38h]
int v21; // [esp+20h] [ebp-34h]
void *v22; // [esp+24h] [ebp-30h]
int v23; // [esp+28h] [ebp-2Ch]
int v24; // [esp+2Ch] [ebp-28h]
void *Block; // [esp+30h] [ebp-24h]
int v26; // [esp+34h] [ebp-20h]
int v27; // [esp+38h] [ebp-1Ch]
_DWORD *v28; // [esp+3Ch] [ebp-18h]
int v29; // [esp+40h] [ebp-14h]
int *v30; // [esp+44h] [ebp-10h]
int v31; // [esp+50h] [ebp-4h]

v30 = &v15; /*0x100346a7*/
v28 = this; /*0x100346b9*/
*this = a3; /*0x100346bc*/
switch ( a2 ) /*0x100346c4*/
{
case 22050: /*0x100346c4*/
*(this + 2289) = 22050; /*0x10034984*/
break;
case 24000: /*0x100346c4*/
*(this + 2289) = 24000; /*0x10034715*/
break;
case 32000: /*0x100346c4*/
*(this + 2289) = 32000; /*0x100346e3*/
break;
case 44100: /*0x100346c4*/
*(this + 2289) = 44100; /*0x100346fa*/
break;
default:
*(this + 2289) = 48000; /*0x10034704*/
break;
}
v27 = 0; /*0x1003471d*/
v3 = 0; /*0x10034720*/
do /*0x1003495e*/
{
v4 = v28; /*0x10034722*/
v5 = 286 * v3; /*0x10034737*/
v29 = v5; /*0x1003473b*/
v28[2 * v5 + 38] = 0x10000; /*0x1003473e*/
BYTE1(v4[2 * v5 + 1]) = 0; /*0x10034749*/
v4[2 * v5 + 51] = 1025; /*0x1003474d*/
LOBYTE(v4[2 * v5 + 17]) = 0; /*0x10034758*/
v4[2 * v5 + 2] = 0; /*0x1003475c*/
v4[2 * v5 + 3] = 0; /*0x10034760*/
v4[2 * v5 + 23] = 0; /*0x10034764*/
v4[2 * v5 + 25] = 0; /*0x10034768*/
v4[2 * v5 + 24] = 0; /*0x1003476c*/
v4[2 * v5 + 26] = 0; /*0x10034770*/
v4[2 * v5 + 22] = 0; /*0x10034774*/
v4[2 * v5 + 4] = 0; /*0x10034778*/
v4[2 * v5 + 40] = 0; /*0x1003477c*/
v16 = 0; /*0x10034783*/
v6 = operator new(a1: 0xA4u); /*0x10034786*/
v18 = 0; /*0x1003478c*/
v17 = v6; /*0x10034793*/
v31 = 0; /*0x10034796*/
if ( v6 != nullptr ) /*0x1003479f*/
{
v16 = 1; /*0x100347ad*/
v18 = 1; /*0x100347b0*/
sub_10032940(this: v17, a2); /*0x100347b3*/
v7 = v17; /*0x100347b8*/
v16 = 0; /*0x100347bb*/
}
else
{
v7 = nullptr; /*0x100347c4*/
}
v4[572 * v3 + 41] = v7; /*0x100347ca*/
v31 = -1; /*0x100347d1*/
v19 = 0; /*0x100347d8*/
v8 = operator new(a1: 0xA4u); /*0x100347e4*/
v20 = 0; /*0x100347ea*/
v17 = v8; /*0x100347f1*/
v31 = 1; /*0x100347f4*/
if ( v8 != nullptr ) /*0x100347fd*/
{
v19 = 1; /*0x1003480b*/
v20 = 1; /*0x1003480e*/
sub_10032940(this: v17, a2); /*0x10034811*/
v9 = v17; /*0x10034816*/
v19 = 0; /*0x10034819*/
}
else
{
v9 = nullptr; /*0x10034822*/
}
v4[572 * v3 + 42] = v9; /*0x10034828*/
v31 = -1; /*0x1003482f*/
v21 = 0; /*0x10034836*/
v10 = operator new(a1: 0x1Cu); /*0x1003483f*/
v23 = 0; /*0x10034845*/
v22 = v10; /*0x1003484c*/
v31 = 2; /*0x1003484f*/
if ( v10 != nullptr ) /*0x10034858*/
{
v21 = 1; /*0x10034866*/
v23 = 1; /*0x10034869*/
sub_10033214(this: v22, a2); /*0x1003486c*/
v11 = v22; /*0x10034871*/
v21 = 0; /*0x10034874*/
}
else
{
v11 = nullptr; /*0x1003487d*/
}
v4[572 * v3 + 44] = v11; /*0x10034883*/
v31 = -1; /*0x1003488a*/
v24 = 0; /*0x10034891*/
v12 = operator new(a1: 0x28u); /*0x1003489a*/
v26 = 0; /*0x100348a0*/
Block = v12; /*0x100348a7*/
v31 = 3; /*0x100348aa*/
if ( v12 != nullptr ) /*0x100348b3*/
{
v24 = 1; /*0x100348c1*/
v26 = 1; /*0x100348c4*/
sub_10007AE0(this: Block, a2); /*0x100348c7*/
v13 = Block; /*0x100348cc*/
v24 = 0; /*0x100348cf*/
}
else
{
v13 = nullptr; /*0x100348d8*/
}
v4[572 * v3 + 45] = v13; /*0x100348de*/
v31 = -1; /*0x100348e5*/
v3 = v27 + 1; /*0x100348f1*/
v4[2 * v5 + 47] = 0; /*0x100348f4*/
v4[2 * v5 + 50] = 1023; /*0x100348fb*/
v4[2 * v5 + 48] = 0; /*0x10034906*/
HIBYTE(v4[2 * v5 + 35]) = 31; /*0x1003490d*/
v4[2 * v5 + 49] = 0; /*0x10034915*/
v4[2 * v5 + 565] = 0x8000; /*0x1003491c*/
v4[2 * v5 + 34] = 0; /*0x10034927*/
v4[2 * v5 + 566] = 0x7FFF; /*0x1003492e*/
LOBYTE(v4[2 * v5 + 46]) = 0; /*0x10034939*/
v4[2 * v5 + 564] = 0; /*0x10034940*/
v4[2 * v5 + 567] = 0; /*0x10034947*/
v4[2 * v5 + 568] = 0; /*0x1003494e*/
v27 = v3; /*0x10034955*/
v3 = (unsigned __int8)v3; /*0x10034958*/
}
while ( (unsigned __int8)v3 < 4u ); /*0x1003495e*/
return v4; /*0x1003496f*/
}
