// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005BF80
// address: 0x1005bf80
// end: 0x1005bfee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005BF80(unsigned __int8 *a1)
{
size_t v1; // edi
int v3; // esi
void *v4; // eax

v1 = *((_DWORD *)a1 + 2); /*0x1005bf8a*/
if ( *a1 > 0x7Fu ) /*0x1005bf8d*/
return -1; /*0x1005bf90*/
if ( v1 == 0 ) /*0x1005bf9a*/
return -1; /*0x1005bf9a*/
v3 = 2 * *a1; /*0x1005bf9f*/
if ( dword_107F06A0[v3] != 0 ) /*0x1005bfaa*/
return -1; /*0x1005bfe9*/
v4 = malloc(Size: v1); /*0x1005bfad*/
dword_107F06A4[v3] = v4 != nullptr ? v1 : 0;
dword_107F06A0[v3] = (int)v4; /*0x1005bfc7*/
qmemcpy(v4, *((const void **)a1 + 1), v1); /*0x1005bfd5*/
return 1; /*0x1005bf8f*/
}
