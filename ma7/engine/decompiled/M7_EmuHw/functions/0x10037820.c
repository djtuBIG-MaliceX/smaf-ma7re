// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10037820
// address: 0x10037820
// end: 0x10037b69
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10037820(_DWORD *this, int a2, int a3)
{
int v3; // eax
int v4; // eax
void *v5; // eax
void *v6; // eax
void *v7; // eax
void *v8; // eax
void *v9; // eax
void *v10; // eax
void *v11; // eax
void *v12; // eax
int v14; // [esp+0h] [ebp-58h] BYREF
_DWORD *v15; // [esp+Ch] [ebp-4Ch]
int v16; // [esp+10h] [ebp-48h]
_DWORD *v17; // [esp+14h] [ebp-44h]
int v18; // [esp+18h] [ebp-40h]
void *v19; // [esp+1Ch] [ebp-3Ch]
int v20; // [esp+20h] [ebp-38h]
int v21; // [esp+24h] [ebp-34h]
void *v22; // [esp+28h] [ebp-30h]
int v23; // [esp+2Ch] [ebp-2Ch]
int v24; // [esp+30h] [ebp-28h]
void *v25; // [esp+34h] [ebp-24h]
int v26; // [esp+38h] [ebp-20h]
int v27; // [esp+3Ch] [ebp-1Ch]
void *Block; // [esp+40h] [ebp-18h]
int v29; // [esp+44h] [ebp-14h]
int *v30; // [esp+48h] [ebp-10h]
int v31; // [esp+54h] [ebp-4h]

v30 = &v14; /*0x1003783b*/
v15 = this; /*0x1003784a*/
*(this + 264706) = 0x7FFF; /*0x1003784d*/
*(this + 264705) = 0; /*0x10037857*/
*this = a3; /*0x10037861*/
switch ( a2 ) /*0x1003786b*/
{
case 22050: /*0x1003786b*/
*(this + 264708) = &unk_1016DBA0; /*0x10037b1a*/
*(this + 264707) = 22050; /*0x10037b24*/
*(this + 264709) = &unk_1016DCA0; /*0x10037b2a*/
*(this + 264710) = &unk_101FB7A0; /*0x10037b34*/
*(this + 264711) = &unk_1016DDA0; /*0x10037b3e*/
break;
case 24000: /*0x1003786b*/
*(this + 264708) = &unk_1016D920; /*0x10037921*/
*(this + 264707) = 24000; /*0x1003792b*/
*(this + 264709) = &unk_1016DA20; /*0x10037931*/
*(this + 264710) = &unk_101FB790; /*0x1003793b*/
*(this + 264711) = &unk_1016DB20; /*0x10037945*/
break;
case 32000: /*0x1003786b*/
*(this + 264708) = &unk_1016D6A0; /*0x10037883*/
*(this + 264707) = 32000; /*0x1003788d*/
*(this + 264709) = &unk_1016D7A0; /*0x10037893*/
*(this + 264710) = &unk_101FB780; /*0x1003789d*/
*(this + 264711) = &unk_1016D8A0; /*0x100378a7*/
break;
case 44100: /*0x1003786b*/
*(this + 264708) = &unk_1016D420; /*0x100378bd*/
*(this + 264707) = 44100; /*0x100378c7*/
*(this + 264709) = &unk_1016D520; /*0x100378cd*/
*(this + 264710) = &unk_101FB770; /*0x100378d7*/
*(this + 264711) = &unk_1016D620; /*0x100378e1*/
break;
default:
*(this + 264708) = &unk_1016D1A0; /*0x100378ed*/
*(this + 264709) = &unk_1016D2A0; /*0x100378f7*/
*(this + 264710) = &unk_101FB760; /*0x10037901*/
*(this + 264711) = &unk_1016D3A0; /*0x1003790b*/
*(this + 264707) = 48000; /*0x10037915*/
break;
}
v16 = 0; /*0x1003794f*/
v3 = 0; /*0x10037956*/
while ( 1 ) /*0x10037958*/
{
v4 = 33088 * v3; /*0x10037958*/
*((_BYTE *)this + v4 + 32920) = 0; /*0x10037960*/
*(_DWORD *)((char *)this + v4 + 32936) = 0; /*0x10037967*/
*(_DWORD *)((char *)this + v4 + 33004) = 0; /*0x1003796e*/
*((_BYTE *)this + v4 + 4) = 0; /*0x10037975*/
*((_BYTE *)this + v4 + 32921) = 0; /*0x10037979*/
*((_BYTE *)this + v4 + 32922) = 0; /*0x10037980*/
*((_BYTE *)this + v4 + 32923) = 0; /*0x10037987*/
*(_DWORD *)((char *)this + v4 + 32932) = 0; /*0x10037993*/
*(_DWORD *)((char *)this + v4 + 8) = 0; /*0x1003799a*/
*(_DWORD *)((char *)this + v4 + 32904) = 0x10000; /*0x1003799e*/
*(_DWORD *)((char *)this + v4 + 32908) = 0x10000; /*0x100379a5*/
*(_DWORD *)((char *)this + v4 + 32912) = 0x10000; /*0x100379ac*/
*(_DWORD *)((char *)this + v4 + 12) = 0; /*0x100379b3*/
*(_DWORD *)((char *)this + v4 + 32916) = 0x8000; /*0x100379b7*/
v18 = 0; /*0x100379c2*/
*(_DWORD *)((char *)this + v4 + 32980) = 0; /*0x100379c9*/
*((_BYTE *)this + v4 + 32998) = 0; /*0x100379d0*/
*((_BYTE *)this + v4 + 32996) = 0; /*0x100379d7*/
v17 = (_DWORD *)((char *)this + v4 + 4); /*0x100379de*/
*((_BYTE *)this + v4 + 32997) = 0; /*0x100379e1*/
*(_DWORD *)((char *)this + v4 + 33000) = 0; /*0x100379ed*/
v5 = operator new(a1: 0xA4u); /*0x100379f4*/
v20 = 0; /*0x100379fa*/
v19 = v5; /*0x10037a01*/
v31 = 0; /*0x10037a04*/
if ( v5 != nullptr ) /*0x10037a0d*/
{
sub_10032940(this: v19, a2); /*0x10037a15*/
v6 = v19; /*0x10037a1a*/
}
else
{
v6 = nullptr; /*0x10037a1f*/
}
v17[8263] = v6; /*0x10037a24*/
v31 = -1; /*0x10037a2a*/
v21 = 0; /*0x10037a31*/
v7 = operator new(a1: 0x1Cu); /*0x10037a3a*/
v23 = 0; /*0x10037a40*/
v22 = v7; /*0x10037a47*/
v31 = 1; /*0x10037a4a*/
if ( v7 != nullptr ) /*0x10037a53*/
{
sub_10033214(this: v22, a2); /*0x10037a5b*/
v8 = v22; /*0x10037a60*/
}
else
{
v8 = nullptr; /*0x10037a65*/
}
v17[8265] = v8; /*0x10037a6a*/
v31 = -1; /*0x10037a70*/
v24 = 0; /*0x10037a77*/
v9 = operator new(a1: 0x28u); /*0x10037a80*/
v26 = 0; /*0x10037a86*/
v25 = v9; /*0x10037a8d*/
v31 = 2; /*0x10037a90*/
if ( v9 != nullptr ) /*0x10037a99*/
{
sub_10007AE0(this: v25, a2); /*0x10037aa1*/
v10 = v25; /*0x10037aa6*/
}
else
{
v10 = nullptr; /*0x10037aab*/
}
v17[8266] = v10; /*0x10037ab0*/
v31 = -1; /*0x10037ab6*/
v27 = 0; /*0x10037abd*/
v11 = operator new(a1: 1u); /*0x10037ac6*/
v29 = 0; /*0x10037acc*/
Block = v11; /*0x10037ad3*/
v31 = 3; /*0x10037ad6*/
if ( v11 != nullptr ) /*0x10037adf*/
{
sub_100398F0(a1: 0, a2: 0); /*0x10037ae8*/
v12 = Block; /*0x10037aed*/
}
else
{
v12 = nullptr; /*0x10037af2*/
}
v17[8262] = v12; /*0x10037af7*/
v31 = -1; /*0x10037afd*/
v3 = v16 + 1; /*0x10037b07*/
if ( (unsigned int)(v16 + 1) >= 0x20 ) /*0x10037b0d*/
break; /*0x10037b0d*/
this = v15; /*0x10037b0f*/
++v16; /*0x10037b12*/
}
return v15; /*0x10037b59*/
}
