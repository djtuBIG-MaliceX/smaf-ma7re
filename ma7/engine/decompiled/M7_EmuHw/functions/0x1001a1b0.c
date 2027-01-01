// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A1B0
// address: 0x1001a1b0
// end: 0x1001a30b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __userpurge sub_1001A1B0@<eax>(int a1@<ecx>, int a2@<ebx>, int a3@<edi>, int a4)
{
void *v5; // eax
void *v6; // eax
void *v7; // eax
void *v8; // eax
int v10; // [esp+0h] [ebp-38h] BYREF
void *Block; // [esp+4h] [ebp-34h]
int v12; // [esp+8h] [ebp-30h]
int v13; // [esp+Ch] [ebp-2Ch]
void *v14; // [esp+10h] [ebp-28h]
int v15; // [esp+14h] [ebp-24h]
int v16; // [esp+18h] [ebp-20h]
int v17; // [esp+20h] [ebp-18h]
int v18; // [esp+24h] [ebp-14h]
int *v19; // [esp+28h] [ebp-10h]
int v20; // [esp+34h] [ebp-4h]

v19 = &v10; /*0x1001a1cb*/
v16 = a3; /*0x1001a1ce*/
v17 = a2; /*0x1001a1d4*/
v18 = a1; /*0x1001a1d7*/
switch ( a4 ) /*0x1001a1e2*/
{
case 22050: /*0x1001a1e2*/
*(_DWORD *)a1 = 22050; /*0x1001a304*/
break;
case 24000: /*0x1001a1e2*/
*(_DWORD *)a1 = 24000; /*0x1001a227*/
break;
case 32000: /*0x1001a1e2*/
*(_DWORD *)a1 = 32000; /*0x1001a201*/
break;
case 44100: /*0x1001a1e2*/
*(_DWORD *)a1 = 44100; /*0x1001a214*/
break;
default:
*(_DWORD *)a1 = 48000; /*0x1001a21a*/
break;
}
*(_BYTE *)(a1 + 52) = 0; /*0x1001a22f*/
*(_DWORD *)(a1 + 48) = 0; /*0x1001a232*/
v10 = 0; /*0x1001a235*/
*(_DWORD *)(a1 + 56) = 0; /*0x1001a238*/
*(_DWORD *)(a1 + 4) = 0; /*0x1001a23b*/
*(_DWORD *)(a1 + 24) = 0; /*0x1001a23e*/
*(_DWORD *)(a1 + 16) = 0; /*0x1001a241*/
*(_DWORD *)(a1 + 20) = 0; /*0x1001a244*/
*(_DWORD *)(a1 + 44) = 0; /*0x1001a247*/
*(_DWORD *)(a1 + 36) = 0; /*0x1001a24a*/
*(_DWORD *)(a1 + 40) = 0; /*0x1001a24d*/
v5 = operator new(a1: 0x1Cu); /*0x1001a250*/
v12 = 0; /*0x1001a256*/
Block = v5; /*0x1001a25d*/
v20 = 0; /*0x1001a260*/
if ( v5 != nullptr ) /*0x1001a269*/
{
v10 = 1; /*0x1001a277*/
v12 = 1; /*0x1001a27a*/
sub_10033214(a1: a4); /*0x1001a27d*/
v6 = Block; /*0x1001a282*/
v10 = 0; /*0x1001a285*/
}
else
{
v6 = nullptr; /*0x1001a28e*/
}
*(_DWORD *)(a1 + 68) = v6; /*0x1001a292*/
v20 = -1; /*0x1001a295*/
v13 = 0; /*0x1001a29c*/
v7 = operator new(a1: 0x28u); /*0x1001a2a5*/
v15 = 0; /*0x1001a2ab*/
v14 = v7; /*0x1001a2b2*/
v20 = 1; /*0x1001a2b5*/
if ( v7 != nullptr ) /*0x1001a2be*/
{
v13 = 1; /*0x1001a2cc*/
v15 = 1; /*0x1001a2cf*/
sub_10007AE0(this: v14, a2: a4); /*0x1001a2d2*/
v8 = v14; /*0x1001a2d7*/
v13 = 0; /*0x1001a2da*/
}
else
{
v8 = nullptr; /*0x1001a2e3*/
}
*(_DWORD *)(a1 + 72) = v8; /*0x1001a2ea*/
return a1; /*0x1001a2ef*/
}
