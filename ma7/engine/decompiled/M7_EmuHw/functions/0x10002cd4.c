// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10002CD4
// address: 0x10002cd4
// end: 0x10002da0
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall __spoils<> sub_10002CD4(int a1@<esi>, unsigned __int8 a2)
{
void *v2; // eax
int v3; // [esp+0h] [ebp-10h]

v3 = a1; /*0x10002cd7*/
LOBYTE(v3) = 15; /*0x10002cdd*/
if ( a2 >= 0x29u && (unsigned int)a2 - 41 <= 8 ) /*0x10002cf0*/
{
v2 = jpt_10002D07[a2 - 41]; /*0x10002cf6*/
*(_WORD *)((char *)&v3 + 1) = 7959; /*0x10002d02*/
__asm { jmp eax; switch jump } /*0x10002d07*/
}
}
