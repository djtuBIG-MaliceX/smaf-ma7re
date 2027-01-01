// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10003578
// address: 0x10003578
// end: 0x1000361e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall __spoils<> sub_10003578(int a1@<esi>, unsigned __int8 a2)
{
void *v2; // eax
int v3; // [esp+0h] [ebp-10h]

v3 = a1; /*0x1000357b*/
LOBYTE(v3) = 15; /*0x10003581*/
if ( a2 >= 0x29u && (unsigned int)a2 - 41 <= 8 ) /*0x10003594*/
{
v2 = jpt_100035AB[a2 - 41]; /*0x1000359a*/
*(_WORD *)((char *)&v3 + 1) = 7959; /*0x100035a6*/
__asm { jmp eax; switch jump } /*0x100035ab*/
}
}
