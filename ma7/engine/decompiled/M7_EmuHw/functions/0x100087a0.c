// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100087A0
// address: 0x100087a0
// end: 0x100087e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100087A0()
{
int v0; // ebx
int i; // esi
char v2; // al
char v3; // al
int result; // eax

v0 = 0; /*0x100087a6*/
for ( i = 0; i <= 1; ++i ) /*0x100087a8*/
{
dword_10221580[v0] = 0; /*0x100087aa*/
v2 = sub_100327F4(a1: 38); /*0x100087b6*/
if ( i != 0 ) /*0x100087c1*/
v3 = v2 & 1; /*0x100087c8*/
else
v3 = v2 & 2; /*0x100087c3*/
result = sub_100327D8(a1: 38, a2: v3); /*0x100087ce*/
v0 += 278; /*0x100087d6*/
}
return result; /*0x100087e4*/
}
