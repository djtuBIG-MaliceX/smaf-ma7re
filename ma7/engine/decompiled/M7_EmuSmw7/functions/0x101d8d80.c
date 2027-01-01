// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8D80
// address: 0x101d8d80
// end: 0x101d8fcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101D8D80(int this)
{
_BYTE *v1; // edx
int i; // esi
_DWORD *v3; // edx
int j; // esi
_DWORD *v5; // edx
int k; // esi
int v7; // edx
int m; // edi

*(_BYTE *)(this + 18) = 0; /*0x101d8d86*/
*(_BYTE *)(this + 17) = 1; /*0x101d8d89*/
*(_BYTE *)(this + 27456) = -1; /*0x101d8d8d*/
*(_BYTE *)(this + 27457) = -1; /*0x101d8d94*/
*(_DWORD *)(this + 31804) = 0; /*0x101d8d9b*/
*(_DWORD *)(this + 31808) = 0; /*0x101d8da1*/
*(_DWORD *)(this + 31812) = 0; /*0x101d8da7*/
*(_DWORD *)(this + 31816) = 0; /*0x101d8dad*/
*(_DWORD *)(this + 31820) = 0; /*0x101d8db3*/
*(_DWORD *)(this + 31824) = 0; /*0x101d8db9*/
*(_BYTE *)(this + 32057) = 0; /*0x101d8dbf*/
*(_DWORD *)(this + 31676) = 0; /*0x101d8dc5*/
*(_DWORD *)(this + 31680) = 0; /*0x101d8dcb*/
*(_BYTE *)(this + 32058) = 0; /*0x101d8dd1*/
*(_BYTE *)(this + 32059) = 0; /*0x101d8dd7*/
*(_DWORD *)(this + 31828) = 0; /*0x101d8ddd*/
*(_WORD *)(this + 31848) = 0; /*0x101d8de3*/
*(_DWORD *)(this + 31832) = 0; /*0x101d8dea*/
*(_WORD *)(this + 31850) = 0; /*0x101d8df0*/
*(_BYTE *)(this + 31861) = 32; /*0x101d8df7*/
v1 = (_BYTE *)(this + 31991); /*0x101d8dfe*/
for ( i = 32; i != 0; --i ) /*0x101d8e04*/
{
*(v1 - 128) = 0; /*0x101d8e10*/
*v1 = 31; /*0x101d8e13*/
v1[32] = 31; /*0x101d8e15*/
*(v1 - 32) = 0; /*0x101d8e18*/
*(v1 - 96) = 0; /*0x101d8e1b*/
*(v1 - 64) = 0; /*0x101d8e1e*/
*(v1 - 31584) = -1; /*0x101d8e21*/
++v1; /*0x101d8e28*/
}
v3 = (_DWORD *)(this + 32064); /*0x101d8e2c*/
for ( j = 32; j != 0; --j ) /*0x101d8e32*/
{
*(v3 - 1) = 0; /*0x101d8e37*/
*v3 = 0; /*0x101d8e3a*/
v3[1] = 0; /*0x101d8e3c*/
v3[2] = 0; /*0x101d8e3f*/
v3[3] = 0; /*0x101d8e42*/
v3[4] = 0; /*0x101d8e45*/
v3 += 6; /*0x101d8e48*/
}
v5 = (_DWORD *)(this + 2872); /*0x101d8e53*/
for ( k = 1024; k != 0; --k ) /*0x101d8e59*/
{
*(v5 - 1) = 31; /*0x101d8e60*/
*v5 = 255; /*0x101d8e63*/
v5[1] = 128; /*0x101d8e69*/
v5[2] = 128; /*0x101d8e6c*/
v5[3] = 0; /*0x101d8e6f*/
v5 += 5; /*0x101d8e72*/
}
*(_DWORD *)(this + 2828) = 1024; /*0x101d8e78*/
*(_DWORD *)(this + 2832) = 1024; /*0x101d8e7e*/
*(_DWORD *)(this + 2836) = 1024; /*0x101d8e84*/
*(_DWORD *)(this + 2840) = 1024; /*0x101d8e8a*/
*(_BYTE *)(this + 22) = 0; /*0x101d8e90*/
*(_DWORD *)(this + 2696) = 1; /*0x101d8e98*/
*(_DWORD *)(this + 2700) = 1; /*0x101d8e9e*/
*(_DWORD *)(this + 2704) = 1; /*0x101d8ea4*/
*(_DWORD *)(this + 2708) = 1; /*0x101d8eaa*/
*(_DWORD *)(this + 2712) = 1; /*0x101d8eb0*/
*(_DWORD *)(this + 2716) = 1; /*0x101d8eb6*/
*(_DWORD *)(this + 2720) = 1; /*0x101d8ebc*/
*(_DWORD *)(this + 2724) = 1; /*0x101d8ec2*/
*(_DWORD *)(this + 2728) = 1; /*0x101d8ec8*/
*(_DWORD *)(this + 2732) = 1; /*0x101d8ece*/
*(_DWORD *)(this + 2736) = 1; /*0x101d8ed4*/
*(_DWORD *)(this + 2740) = 1; /*0x101d8eda*/
*(_DWORD *)(this + 2744) = 1; /*0x101d8ee0*/
*(_DWORD *)(this + 2748) = 1; /*0x101d8ee6*/
*(_DWORD *)(this + 2752) = 1; /*0x101d8eec*/
*(_DWORD *)(this + 2756) = 1; /*0x101d8ef2*/
*(_DWORD *)(this + 2760) = 1; /*0x101d8ef8*/
*(_DWORD *)(this + 2764) = 1; /*0x101d8efe*/
*(_DWORD *)(this + 2768) = 1; /*0x101d8f04*/
*(_DWORD *)(this + 2772) = 1; /*0x101d8f0a*/
*(_DWORD *)(this + 2776) = 1; /*0x101d8f10*/
*(_DWORD *)(this + 2780) = 1; /*0x101d8f16*/
*(_DWORD *)(this + 2784) = 1; /*0x101d8f1c*/
*(_DWORD *)(this + 2788) = 1; /*0x101d8f22*/
*(_DWORD *)(this + 2792) = 1; /*0x101d8f28*/
*(_DWORD *)(this + 2796) = 1; /*0x101d8f2e*/
*(_DWORD *)(this + 2800) = 1; /*0x101d8f34*/
*(_DWORD *)(this + 2804) = 1; /*0x101d8f3a*/
*(_DWORD *)(this + 2808) = 1; /*0x101d8f40*/
*(_DWORD *)(this + 2812) = 1; /*0x101d8f46*/
*(_DWORD *)(this + 2816) = 1; /*0x101d8f4c*/
*(_DWORD *)(this + 2820) = 1; /*0x101d8f52*/
v7 = this + 652; /*0x101d8f58*/
for ( m = 32; m != 0; --m ) /*0x101d8f5e*/
{
memset((void *)(v7 - 4), 85, 32); /*0x101d8f68*/
v7 += 32; /*0x101d8f7f*/
}
*(_DWORD *)(this + 2756) = 0; /*0x101d8f87*/
*(_DWORD *)(this + 2788) = 0; /*0x101d8f8d*/
*(_DWORD *)(this + 2820) = 0; /*0x101d8f93*/
*(_DWORD *)(this + 2848) = 0; /*0x101d8f99*/
*(_DWORD *)(this + 2844) = 0; /*0x101d8f9f*/
*(_DWORD *)(this + 2860) = 0; /*0x101d8fa5*/
*(_DWORD *)(this + 2856) = 0; /*0x101d8fab*/
*(_BYTE *)(this + 8) = 0; /*0x101d8fb1*/
*(_BYTE *)(this + 9) = 64; /*0x101d8fb4*/
*(_BYTE *)(this + 11) = 0; /*0x101d8fb7*/
*(_DWORD *)(this + 2824) = 0; /*0x101d8fba*/
*(_BYTE *)(this + 7) = 64; /*0x101d8fc0*/
sub_101D8C20(this); /*0x101d8fc3*/
return 0; /*0x101d8fc8*/
}
