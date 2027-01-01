// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10005460
// address: 0x10005460
// end: 0x10005517
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10005460(int this, _WORD *a2, unsigned int a3)
{
_WORD *v5; // esi
char v6; // al
unsigned int v7; // ebp
int v8; // ecx
unsigned int v9; // edi
unsigned int i; // eax
_WORD *v11; // esi
int v12[8]; // [esp+4h] [ebp-20h] BYREF

if ( *(_DWORD *)(this + 760) != 3 ) /*0x1000546d*/
return -1; /*0x1000546f*/
v5 = a2; /*0x1000547a*/
if ( a2 == nullptr || a3 == 0 ) /*0x10005493*/
return -1; /*0x10005483*/
v6 = *(_BYTE *)(this + 164); /*0x10005495*/
if ( v6 == 1 || v6 == -127 ) /*0x100054a1*/
{
v7 = a3; /*0x100054aa*/
v8 = *(_DWORD *)(this + 796); /*0x100054ac*/
v12[0] = *(_DWORD *)(this + 792); /*0x100054b3*/
v12[1] = v8; /*0x100054b7*/
do /*0x10005509*/
{
v9 = 4800; /*0x100054c6*/
if ( v7 <= 0x12C0 ) /*0x100054cb*/
v9 = v7; /*0x100054cd*/
sub_10001E30(this, a2: v12, a3: v9); /*0x100054d7*/
for ( i = 0; i < v9; ++i ) /*0x100054dc*/
{
*v5 = *(_WORD *)(*(_DWORD *)(this + 792) + 4 * i); /*0x100054ec*/
v11 = v5 + 1; /*0x100054f9*/
*v11 = *(_WORD *)(*(_DWORD *)(this + 796) + 4 * i); /*0x100054fc*/
v5 = v11 + 1; /*0x100054ff*/
}
v7 -= v9; /*0x10005507*/
}
while ( v7 != 0 ); /*0x10005509*/
}
return 0; /*0x10005472*/
}
