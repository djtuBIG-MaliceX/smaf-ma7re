// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C030
// address: 0x1005c030
// end: 0x1005c0ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C030(char *a1)
{
char v1; // al
unsigned __int8 v3; // al
int v4; // esi
void *v5; // eax
int v6; // ecx

v1 = *a1; /*0x1005c035*/
if ( *a1 == 15 ) /*0x1005c039*/
{
v3 = 0; /*0x1005c052*/
}
else if ( v1 == 23 ) /*0x1005c03d*/
{
v3 = 1; /*0x1005c04e*/
}
else
{
if ( v1 != 31 ) /*0x1005c041*/
return -1; /*0x1005c049*/
v3 = 2; /*0x1005c04a*/
}
v4 = 2 * v3; /*0x1005c058*/
if ( dword_107F0AA0[v4] != 0 ) /*0x1005c063*/
return -1; /*0x1005c063*/
v5 = malloc(Size: *((_DWORD *)a1 + 2)); /*0x1005c06f*/
dword_107F0AA0[v4] = (int)v5; /*0x1005c079*/
v6 = v5 != nullptr ? *((_DWORD *)a1 + 2) : 0;
dword_107F0AA4[v4] = v6; /*0x1005c08a*/
if ( v6 == 0 ) /*0x1005c090*/
return -1; /*0x1005c066*/
qmemcpy(v5, *((const void **)a1 + 1), *((_DWORD *)a1 + 2)); /*0x1005c09f*/
return 0; /*0x1005c048*/
}
