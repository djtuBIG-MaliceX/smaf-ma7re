// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C0850
// address: 0x101c0850
// end: 0x101c0a11
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C0850(int a1)
{
char *v1; // esi
int v3; // eax
int v4; // eax
char v5; // al
int v6; // eax
_BYTE v7[16]; // [esp+4h] [ebp-14h] BYREF

v1 = (char *)dword_10A4C4E4 + 140 * (unsigned __int8)byte_105CA0F8[a1]; /*0x101c0874*/
if ( a1 != 0 ) /*0x101c0879*/
{
if ( a1 != 1 ) /*0x101c0880*/
return -1; /*0x101c0892*/
if ( (int)sub_101CE160(a1: 3) >= 0 ) /*0x101c089f*/
*(_DWORD *)(dword_10A1B330 + 104) |= 1u; /*0x101c08a6*/
a1 = 11; /*0x101c08b1*/
sub_101CC7D0(a1: 230, a2: 0); /*0x101c08b9*/
sub_101CC7D0(a1: 233, a2: 124); /*0x101c08c5*/
sub_101CC7D0(a1: 232, a2: 64); /*0x101c08d1*/
sub_101CC7D0(a1: 234, a2: 0); /*0x101c08dd*/
sub_101CC7D0(a1: 235, a2: 0); /*0x101c08e9*/
sub_101CC7D0(a1: 236, a2: 124); /*0x101c08f5*/
}
else
{
a1 = 9; /*0x101c0906*/
sub_101CC7D0(a1: 90, a2: 0); /*0x101c090e*/
sub_101CC7D0(a1: 92, a2: 1); /*0x101c0917*/
sub_101CC7D0(a1: 86, a2: 128); /*0x101c0923*/
sub_101CC7D0(a1: 87, a2: 0); /*0x101c092c*/
sub_101CC7D0(a1: 96, a2: 124); /*0x101c0935*/
sub_101CC7D0(a1: 95, a2: 64); /*0x101c093e*/
v3 = sub_101CC850(a1: 101); /*0x101c0945*/
sub_101CC7D0(a1: 101, a2: v3 & 0xFFFFFFFE); /*0x101c0950*/
sub_101CC7D0(a1: 97, a2: 0); /*0x101c0959*/
sub_101CC7D0(a1: 98, a2: 0); /*0x101c0965*/
sub_101CC7D0(a1: 99, a2: 124); /*0x101c096e*/
v4 = sub_101F4B20(a1: 10, a2: 0, a3: v7); /*0x101c097c*/
sub_101CC8D0(a1: v7, a2: v4); /*0x101c0987*/
}
v5 = v1[54]; /*0x101c0991*/
if ( v5 >= 0 ) /*0x101c0996*/
{
if ( v1[47] == 1 ) /*0x101c09d1*/
v6 = sub_101F4B20(a1, a2: 1, a3: v7); /*0x101c09df*/
else
v6 = sub_101F4B20(a1, a2: 0, a3: v7); /*0x101c09ed*/
}
else
{
sub_101FB740(a1: 1, a2: 179, a3: v5 & 3, a4: &a1); /*0x101c09a8*/
v6 = sub_101F4B20(a1, a2: (v1[54] & 3) + 2, a3: v7); /*0x101c09c3*/
}
return sub_101CC8D0(a1: v7, a2: v6); /*0x101c0885*/
}
