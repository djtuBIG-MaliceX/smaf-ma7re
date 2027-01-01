// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000DBA4
// address: 0x1000dba4
// end: 0x1000dd93
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1000DBA4(_DWORD *this, int a2)
{
int v2; // ebx
_DWORD *v3; // ecx
int v4; // edx
void *v5; // eax
void *v6; // eax
void *v7; // eax
void *v8; // eax
_DWORD *v9; // ecx
int v10; // edx
int v12; // [esp+0h] [ebp-40h] BYREF
int v13; // [esp+Ch] [ebp-34h]
void *v14; // [esp+10h] [ebp-30h]
int v15; // [esp+14h] [ebp-2Ch]
int v16; // [esp+18h] [ebp-28h]
void *Block; // [esp+1Ch] [ebp-24h]
int v18; // [esp+20h] [ebp-20h]
int v19; // [esp+24h] [ebp-1Ch]
_DWORD *v20; // [esp+28h] [ebp-18h]
int v21; // [esp+2Ch] [ebp-14h]
int *v22; // [esp+30h] [ebp-10h]
int v23; // [esp+3Ch] [ebp-4h]

v22 = &v12; /*0x1000dbbf*/
v20 = this; /*0x1000dbcb*/
switch ( a2 ) /*0x1000dbd6*/
{
case 22050: /*0x1000dbd6*/
*(this + 100) = 22050; /*0x1000dd88*/
break;
case 24000: /*0x1000dbd6*/
*(this + 100) = 24000; /*0x1000dc27*/
break;
case 32000: /*0x1000dbd6*/
*(this + 100) = 32000; /*0x1000dbf5*/
break;
case 44100: /*0x1000dbd6*/
*(this + 100) = 44100; /*0x1000dc0c*/
break;
default:
*(this + 100) = 48000; /*0x1000dc16*/
break;
}
v19 = 0; /*0x1000dc2f*/
v2 = 0; /*0x1000dc32*/
do /*0x1000dd62*/
{
v3 = v20; /*0x1000dc34*/
v4 = 49 * v2; /*0x1000dc4d*/
v21 = v4 * 4; /*0x1000dc4f*/
v20[v4 + 1] = 0; /*0x1000dc54*/
v3[v4 + 8] = 0; /*0x1000dc58*/
v3[v4 + 33] = 0; /*0x1000dc5c*/
v13 = 0; /*0x1000dc63*/
v5 = operator new(a1: 0x1Cu); /*0x1000dc66*/
v15 = 0; /*0x1000dc6c*/
v14 = v5; /*0x1000dc73*/
v23 = 0; /*0x1000dc76*/
if ( v5 != nullptr ) /*0x1000dc7f*/
{
v13 = 1; /*0x1000dc8d*/
v15 = 1; /*0x1000dc90*/
sub_10033214(a1: a2); /*0x1000dc93*/
v6 = v14; /*0x1000dc98*/
v13 = 0; /*0x1000dc9b*/
}
else
{
v6 = nullptr; /*0x1000dca4*/
}
*(_DWORD *)((char *)v20 + v21 + 164) = v6; /*0x1000dcac*/
v23 = -1; /*0x1000dcb3*/
v16 = 0; /*0x1000dcba*/
v7 = operator new(a1: 0x28u); /*0x1000dcc3*/
v18 = 0; /*0x1000dcc9*/
Block = v7; /*0x1000dcd0*/
v23 = 1; /*0x1000dcd3*/
if ( v7 != nullptr ) /*0x1000dcdc*/
{
v16 = 1; /*0x1000dcea*/
v18 = 1; /*0x1000dced*/
sub_10007AE0(this: Block, a2); /*0x1000dcf0*/
v8 = Block; /*0x1000dcf5*/
v16 = 0; /*0x1000dcf8*/
}
else
{
v8 = nullptr; /*0x1000dd01*/
}
v9 = v20; /*0x1000dd03*/
v10 = v21; /*0x1000dd06*/
*(_DWORD *)((char *)v20 + v21 + 168) = v8; /*0x1000dd09*/
v23 = -1; /*0x1000dd10*/
v2 = v19 + 1; /*0x1000dd1c*/
*(_DWORD *)((char *)v9 + v10 + 184) = 0; /*0x1000dd1f*/
*(_DWORD *)((char *)v9 + v10 + 20) = 16; /*0x1000dd26*/
*(_DWORD *)((char *)v9 + v10 + 176) = 0; /*0x1000dd2e*/
*(_DWORD *)((char *)v9 + v10 + 28) = 31; /*0x1000dd35*/
*(_DWORD *)((char *)v9 + v10 + 180) = 0; /*0x1000dd3d*/
*(_DWORD *)((char *)v9 + v10 + 196) = 0; /*0x1000dd44*/
*(_DWORD *)((char *)v9 + v10 + 188) = 0; /*0x1000dd4b*/
*(_DWORD *)((char *)v9 + v10 + 192) = 0; /*0x1000dd52*/
v19 = v2; /*0x1000dd59*/
v2 = (unsigned __int8)v2; /*0x1000dd5c*/
}
while ( (unsigned __int8)v2 < 2u ); /*0x1000dd62*/
return v9; /*0x1000dd73*/
}
