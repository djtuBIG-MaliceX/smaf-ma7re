// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E534
// address: 0x1002e534
// end: 0x1002e830
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1002E534(_DWORD *this, int a2, int a3)
{
int v3; // edx
int v4; // edx
void *v5; // eax
void *v6; // eax
void *v7; // eax
void *v8; // eax
void *v9; // eax
void *v10; // eax
_BYTE *v11; // edx
unsigned __int8 v12; // al
unsigned __int8 v13; // al
int v15; // [esp+0h] [ebp-4Ch] BYREF
_DWORD *v16; // [esp+Ch] [ebp-40h]
_DWORD *v17; // [esp+10h] [ebp-3Ch]
int v18; // [esp+14h] [ebp-38h]
void *v19; // [esp+18h] [ebp-34h]
int v20; // [esp+1Ch] [ebp-30h]
int v21; // [esp+20h] [ebp-2Ch]
void *v22; // [esp+24h] [ebp-28h]
int v23; // [esp+28h] [ebp-24h]
int v24; // [esp+2Ch] [ebp-20h]
void *Block; // [esp+30h] [ebp-1Ch]
int v26; // [esp+34h] [ebp-18h]
unsigned __int8 v27; // [esp+38h] [ebp-14h]
int *v28; // [esp+3Ch] [ebp-10h]
int v29; // [esp+48h] [ebp-4h]

v28 = &v15; /*0x1002e54f*/
*(this + 6018) = 0x8000; /*0x1002e55e*/
*(this + 1536) = a3; /*0x1002e568*/
*(this + 6017) = 0; /*0x1002e571*/
v16 = this; /*0x1002e580*/
switch ( a2 ) /*0x1002e583*/
{
case 22050: /*0x1002e583*/
*(this + 6022) = &unk_100582C0; /*0x1002e7eb*/
*(this + 6021) = 22050; /*0x1002e7f5*/
*(this + 6023) = &unk_100583C0; /*0x1002e7fb*/
*(this + 6024) = &unk_100F4900; /*0x1002e805*/
break;
case 24000: /*0x1002e583*/
*(this + 6022) = &unk_100580C0; /*0x1002e618*/
*(this + 6021) = 24000; /*0x1002e622*/
*(this + 6023) = &unk_100581C0; /*0x1002e628*/
*(this + 6024) = &unk_100F48F0; /*0x1002e632*/
break;
case 44100: /*0x1002e583*/
*(this + 6022) = &unk_10057EC0; /*0x1002e59b*/
*(this + 6021) = 44100; /*0x1002e5a5*/
*(this + 6023) = &unk_10057FC0; /*0x1002e5ab*/
*(this + 6024) = &unk_100F48E0; /*0x1002e5b5*/
break;
case 48000: /*0x1002e583*/
*(this + 6022) = &unk_10057CC0; /*0x1002e5c8*/
*(this + 6021) = 48000; /*0x1002e5d2*/
*(this + 6023) = &unk_10057DC0; /*0x1002e5d8*/
*(this + 6024) = &unk_100F48D0; /*0x1002e5e2*/
break;
default:
*(this + 6022) = &unk_10057AC0; /*0x1002e5ee*/
*(this + 6023) = &unk_10057BC0; /*0x1002e5f8*/
*(this + 6024) = &unk_100F48C0; /*0x1002e602*/
*(this + 6021) = 32000; /*0x1002e60c*/
break;
}
v27 = 0; /*0x1002e63c*/
v3 = 0; /*0x1002e640*/
while ( 1 ) /*0x1002e660*/
{
v4 = (int)(this + 140 * v3 + 1537); /*0x1002e660*/
v17 = (_DWORD *)v4; /*0x1002e667*/
*(_BYTE *)(v4 + 428) = 0; /*0x1002e66c*/
*(_BYTE *)(v4 + 460) = 0; /*0x1002e672*/
v18 = 0; /*0x1002e678*/
*(_BYTE *)(v4 + 461) = 0; /*0x1002e67b*/
*(_DWORD *)(v4 + 500) = 0; /*0x1002e681*/
*(_DWORD *)(v4 + 448) = 0x10000; /*0x1002e687*/
*(_DWORD *)(v4 + 452) = 0x10000; /*0x1002e68d*/
*(_DWORD *)(v4 + 456) = 0x10000; /*0x1002e693*/
*(_BYTE *)(v4 + 436) = 0; /*0x1002e699*/
*(_DWORD *)(v4 + 516) = 0; /*0x1002e69f*/
*(_DWORD *)(v4 + 480) = 0; /*0x1002e6a5*/
*(_DWORD *)(v4 + 476) = 0; /*0x1002e6ab*/
*(_BYTE *)(v4 + 522) = 0; /*0x1002e6b1*/
*(_BYTE *)(v4 + 520) = 0; /*0x1002e6b7*/
*(_BYTE *)(v4 + 521) = 0; /*0x1002e6bd*/
*(_DWORD *)(v4 + 96) = 0; /*0x1002e6c3*/
*(_DWORD *)(v4 + 188) = 0; /*0x1002e6c6*/
*(_DWORD *)(v4 + 280) = 0; /*0x1002e6cc*/
*(_DWORD *)(v4 + 372) = 0; /*0x1002e6d2*/
*(_DWORD *)(v4 + 52) = 0; /*0x1002e6d8*/
*(_DWORD *)(v4 + 144) = 0; /*0x1002e6db*/
*(_DWORD *)(v4 + 236) = 0; /*0x1002e6e1*/
*(_DWORD *)(v4 + 328) = 0; /*0x1002e6e7*/
*(_DWORD *)(v4 + 4) = 0; /*0x1002e6ed*/
*(_DWORD *)(v4 + 8) = 0; /*0x1002e6f0*/
*(_DWORD *)(v4 + 440) = 0; /*0x1002e6f3*/
*(_DWORD *)(v4 + 444) = 0; /*0x1002e6f9*/
*(_DWORD *)(v4 + 464) = 0; /*0x1002e6ff*/
v5 = operator new(a1: 0xA4u); /*0x1002e705*/
v20 = 0; /*0x1002e70b*/
v19 = v5; /*0x1002e712*/
v29 = 0; /*0x1002e715*/
if ( v5 != nullptr ) /*0x1002e71e*/
{
sub_10032940(a1: a2); /*0x1002e726*/
v6 = v19; /*0x1002e72b*/
}
else
{
v6 = nullptr; /*0x1002e730*/
}
v17[131] = v6; /*0x1002e735*/
v29 = -1; /*0x1002e73b*/
v21 = 0; /*0x1002e742*/
v7 = operator new(a1: 0x1Cu); /*0x1002e74b*/
v23 = 0; /*0x1002e751*/
v22 = v7; /*0x1002e758*/
v29 = 1; /*0x1002e75b*/
if ( v7 != nullptr ) /*0x1002e764*/
{
sub_10033214(a1: a2); /*0x1002e76c*/
v8 = v22; /*0x1002e771*/
}
else
{
v8 = nullptr; /*0x1002e776*/
}
v17[133] = v8; /*0x1002e77b*/
v29 = -1; /*0x1002e781*/
v24 = 0; /*0x1002e788*/
v9 = operator new(a1: 0x28u); /*0x1002e791*/
v26 = 0; /*0x1002e797*/
Block = v9; /*0x1002e79e*/
v29 = 2; /*0x1002e7a1*/
if ( v9 != nullptr ) /*0x1002e7aa*/
{
sub_10007AE0(this: Block, a2); /*0x1002e7b2*/
v10 = Block; /*0x1002e7b7*/
}
else
{
v10 = nullptr; /*0x1002e7bc*/
}
v11 = v17; /*0x1002e7be*/
v17[134] = v10; /*0x1002e7c1*/
v29 = -1; /*0x1002e7c7*/
v12 = v27; /*0x1002e7ce*/
*v11 = 0; /*0x1002e7d2*/
v13 = v12 + 1; /*0x1002e7d5*/
v3 = v13; /*0x1002e7d8*/
if ( v13 >= 0x20u ) /*0x1002e7de*/
break; /*0x1002e7de*/
this = v16; /*0x1002e7e0*/
v27 = v13; /*0x1002e7e3*/
}
return v16; /*0x1002e820*/
}
