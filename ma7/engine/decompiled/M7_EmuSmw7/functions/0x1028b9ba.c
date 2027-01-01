// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FreeDataChain@CPlex@@QAEXXZ
// address: 0x1028b9ba
// end: 0x1028b9d0
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CPlex::FreeDataChain(CPlex **this)
{
CPlex *v1; // esi

if ( this != nullptr ) /*0x1028b9bc*/
{
do /*0x1028b9cc*/
{
v1 = *this; /*0x1028b9bf*/
j__free(Block: this); /*0x1028b9c2*/
this = (CPlex **)v1; /*0x1028b9ca*/
}
while ( v1 != nullptr ); /*0x1028b9cc*/
}
}
