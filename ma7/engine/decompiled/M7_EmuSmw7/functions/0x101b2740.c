// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B2740
// address: 0x101b2740
// end: 0x101b280d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B2740(int a1, int a2, __int16 a3)
{
int result; // eax
int v4; // eax
int v5; // esi
_DWORD v6[6]; // [esp+0h] [ebp-1Ch] BYREF
void *v7; // [esp+18h] [ebp-4h]

if ( a1 == 1 ) /*0x101b274f*/
{
v4 = 0; /*0x101b2763*/
}
else
{
if ( a1 != 13 ) /*0x101b2754*/
return -2; /*0x101b275e*/
v4 = 1; /*0x101b275f*/
}
if ( a2 != 1 ) /*0x101b276a*/
return -2; /*0x101b276c*/
v5 = 40 * v4; /*0x101b2779*/
if ( byte_10787C69[40 * v4] != 1 ) /*0x101b2783*/
return -1; /*0x101b2786*/
v6[2] = dword_10787C54[10 * v4]; /*0x101b279b*/
v6[3] = dword_10787C58[10 * v4]; /*0x101b27a5*/
v6[4] = sub_101B25F0; /*0x101b27b3*/
v6[1] = a1 != 1 ? 0 : 5;
v6[0] = a3 & 0xFFF0; /*0x101b27c5*/
v6[5] = 0; /*0x101b27c9*/
if ( v4 == 1 ) /*0x101b27d1*/
v7 = &unk_10787C94; /*0x101b27d3*/
else
v7 = (void *)dword_10787C60[10 * v4]; /*0x101b27e3*/
result = sub_101CB950(a1: dword_105C9D74[2 * v4], a2: (int)v6); /*0x101b27f4*/
if ( result >= 0 ) /*0x101b27fe*/
byte_10787C69[v5] = 2; /*0x101b2800*/
return result; /*0x101b275b*/
}
