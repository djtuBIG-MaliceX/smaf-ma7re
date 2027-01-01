// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001FBD0
// address: 0x1001fbd0
// end: 0x1001fc7f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1001FBD0(int this)
{
unsigned __int8 v1; // al
int v2; // eax
int v3; // edx
unsigned __int16 v4; // ax
int v5; // edx
int v6; // eax
int v7; // ebx
unsigned __int16 v8; // ax
int v9; // eax
int v10; // edi
unsigned __int8 v11; // al
int v12; // eax
unsigned __int8 v13; // cl
int v14; // esi
int v15; // eax

v1 = *(_BYTE *)(this + 28); /*0x1001fbd0*/
if ( v1 == 127 ) /*0x1001fbd5*/
v2 = 64; /*0x1001fbd7*/
else
v2 = v1 - 64; /*0x1001fbe1*/
v3 = v2 * *(unsigned __int8 *)(this + 29); /*0x1001fbe8*/
v4 = *(_WORD *)(this + 24); /*0x1001fbeb*/
v5 = 6400 * v3; /*0x1001fbef*/
if ( v4 == 1023 ) /*0x1001fbf9*/
v6 = 512; /*0x1001fbfb*/
else
v6 = v4 - 512; /*0x1001fc05*/
v7 = 50 * v6; /*0x1001fc0e*/
v8 = *(_WORD *)(this + 26); /*0x1001fc10*/
if ( v8 == 1023 ) /*0x1001fc1a*/
v9 = 512; /*0x1001fc1c*/
else
v9 = v8 - 512; /*0x1001fc26*/
v10 = 50 * v9; /*0x1001fc2e*/
v11 = *(_BYTE *)(this + 30); /*0x1001fc30*/
if ( v11 == 127 ) /*0x1001fc35*/
v12 = 64; /*0x1001fc37*/
else
v12 = v11 - 64; /*0x1001fc41*/
v13 = *(_BYTE *)(this + 31); /*0x1001fc44*/
v14 = 409600 * v12; /*0x1001fc50*/
if ( v13 == 127 ) /*0x1001fc52*/
v15 = 64; /*0x1001fc54*/
else
v15 = v13 - 64; /*0x1001fc5e*/
return (v5 + v7 + v10 + v14 + 409600 * v15) / 4096; /*0x1001fc7e*/
}
