// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEE80
// address: 0x101fee80
// end: 0x101feeed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FEE80(int a1, int a2)
{
char v2; // al
int v3; // edx
char v5; // cl
bool v6; // zf

v2 = a1 & 3; /*0x101fee8a*/
v3 = 112 * (a1 & 3) + dword_10A6C2F0; /*0x101fee92*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x101fee99*/
return -1; /*0x101fee9b*/
v5 = a2; /*0x101fee9f*/
v6 = a2 == 255; /*0x101feea5*/
*(_BYTE *)(v3 + 60) = a2; /*0x101feeab*/
LOBYTE(a1) = -35; /*0x101feeae*/
BYTE1(a1) = v2 | 0x80; /*0x101feeb3*/
BYTE2(a1) = -33; /*0x101feeb7*/
if ( v6 ) /*0x101feebc*/
HIBYTE(a1) = -127; /*0x101feec5*/
else
HIBYTE(a1) = v5 & 0x7C | 0x80; /*0x101feee0*/
return sub_101CC8D0((int)&a1, a2: 4u); /*0x101fee9e*/
}
