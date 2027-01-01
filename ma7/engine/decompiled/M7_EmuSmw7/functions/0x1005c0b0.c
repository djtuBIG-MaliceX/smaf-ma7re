// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C0B0
// address: 0x1005c0b0
// end: 0x1005c107
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C0B0(char a1)
{
unsigned __int8 v2; // al
int v3; // esi

switch ( a1 ) /*0x1005c0b6*/
{
case 15: /*0x1005c0b6*/
v2 = 0; /*0x1005c0ce*/
break;
case 23: /*0x1005c0b6*/
v2 = 1; /*0x1005c0ca*/
break;
case 31: /*0x1005c0b6*/
v2 = 2; /*0x1005c0c6*/
break;
default:
return -1; /*0x1005c0c5*/
}
v3 = 2 * v2; /*0x1005c0d4*/
if ( dword_107F0AA0[v3] == 0 ) /*0x1005c0df*/
return -1; /*0x1005c0e1*/
free(Block: (void *)dword_107F0AA0[2 * v2]); /*0x1005c0e7*/
dword_107F0AA0[v3] = 0; /*0x1005c0ef*/
dword_107F0AA4[v3] = 0; /*0x1005c0f9*/
return 0; /*0x1005c0c5*/
}
