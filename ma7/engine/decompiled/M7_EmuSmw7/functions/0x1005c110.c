// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C110
// address: 0x1005c110
// end: 0x1005c185
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C110(char *a1)
{
unsigned __int8 v1; // al
size_t v2; // edi
unsigned __int8 v3; // al
int v4; // esi
void *v5; // eax

v1 = *a1; /*0x1005c115*/
v2 = *((_DWORD *)a1 + 3); /*0x1005c11a*/
if ( *a1 == 0 || v1 > 0x20u ) /*0x1005c121*/
return -1; /*0x1005c180*/
v3 = v1 - 1; /*0x1005c123*/
if ( v2 == 0 ) /*0x1005c128*/
return -1; /*0x1005c128*/
v4 = 5 * v3; /*0x1005c130*/
if ( dword_10954AB8[v4] != 0 ) /*0x1005c13b*/
return -1; /*0x1005c17a*/
v5 = malloc(Size: v2); /*0x1005c13e*/
dword_10954ABC[v4] = v5 != nullptr ? v2 : 0;
dword_10954AB8[v4] = (int)v5; /*0x1005c158*/
qmemcpy(v5, *((const void **)a1 + 2), v2); /*0x1005c166*/
return 1; /*0x1005c170*/
}
