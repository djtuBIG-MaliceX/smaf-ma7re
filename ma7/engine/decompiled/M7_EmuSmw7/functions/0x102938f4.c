// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102938F4
// address: 0x102938f4
// end: 0x10293910
// pseudocode: provider-specific Hex-Rays C (not original source)

CMFCComObject<ATL::CAccessibleProxy> *__thiscall sub_102938F4(CMFCComObject<ATL::CAccessibleProxy> *Block, char a2)
{
CMFCComObject<ATL::CAccessibleProxy>::~CMFCComObject<ATL::CAccessibleProxy>(this: Block); /*0x102938f7*/
if ( (a2 & 1) != 0 ) /*0x10293901*/
j__free(Block); /*0x10293904*/
return Block; /*0x1029390c*/
}
