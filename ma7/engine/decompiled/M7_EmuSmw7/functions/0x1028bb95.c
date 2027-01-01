// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?InitHashTable@CMapPtrToPtr@@QAEXIH@Z
// address: 0x1028bb95
// end: 0x1028bbe1
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
void __thiscall CMapPtrToPtr::InitHashTable(void **this, unsigned int a2, int a3)
{
unsigned int v3; // ebx
void *v5; // eax

v3 = a2; /*0x1028bb96*/
if ( a2 == 0 ) /*0x1028bb9f*/
v3 = 17; /*0x1028bba3*/
if ( *(this + 1) != nullptr ) /*0x1028bba9*/
{
j__free(Block: *(this + 1)); /*0x1028bbac*/
*(this + 1) = nullptr; /*0x1028bbb1*/
}
if ( a3 != 0 ) /*0x1028bbbb*/
{
v5 = operator new(Size: 4 * v3); /*0x1028bbc4*/
*(this + 1) = v5; /*0x1028bbcd*/
memset(a1: v5, Val: 0, Size: 4 * v3); /*0x1028bbd0*/
}
*(this + 2) = (void *)v3; /*0x1028bbd9*/
}
