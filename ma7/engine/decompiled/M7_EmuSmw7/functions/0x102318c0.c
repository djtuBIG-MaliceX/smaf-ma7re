// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102318C0
// address: 0x102318c0
// end: 0x10231992
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102318C0(int a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7)
{
unsigned int v7; // edi
int v8; // edx
int v9; // ecx
int v10; // eax
char *v11; // ecx
int v12; // esi

if ( a4 > 0xBB80 || a4 < 0xFA0 ) /*0x102318d7*/
return -24; /*0x1023198b*/
v7 = *(unsigned __int8 *)(a1 + 1); /*0x102318eb*/
v8 = (unsigned __int8)*(_DWORD *)a1; /*0x102318ef*/
v9 = (unsigned __int8)byte_10698120[4 * v7 + v8]; /*0x102318fd*/
v10 = 552 * v9; /*0x102318ff*/
v11 = (char *)dword_10A8CC74 + 140 * v9; /*0x1023190b*/
v12 = *(_DWORD *)(v10 + dword_10A8CC70 + 36); /*0x10231913*/
if ( v12 != 0 && (*(_BYTE *)(v12 + 44) < 4u || (a3 & 0x40) == 0) ) /*0x10231927*/
{
if ( v7 <= 1 ) /*0x1023192c*/
return sub_10262EC0(a1: v8, a2, a3, a4, a5: a6, a6: a7); /*0x10231983*/
if ( v7 == 2 ) /*0x10231931*/
{
*(_DWORD *)(v12 + 8) = a3; /*0x1023193d*/
return sub_10263660( /*0x10231965*/
a1: v8,
a2: *(unsigned __int8 *)(v12 + 24),
a3: a4,
a4: a3 & 0xFFFFFF7F,
a5: 100,
a6: 64,
a7: a5,
a8: *((_DWORD *)v11 + 16),
a9: a6,
a10: a7);
}
}
return -1; /*0x10231964*/
}
