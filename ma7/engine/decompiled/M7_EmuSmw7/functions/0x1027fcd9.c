// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??_GCHandleMap@@UAEPAXI@Z
// address: 0x1027fcd9
// end: 0x1027fcf5
// pseudocode: provider-specific Hex-Rays C (not original source)

CHandleMap *__thiscall CHandleMap::`scalar deleting destructor'(CHandleMap *this, char a2)
{
CHandleMap::~CHandleMap(this); /*0x1027fcdc*/
if ( (a2 & 1) != 0 ) /*0x1027fce6*/
j__free(Block: this); /*0x1027fce9*/
return this; /*0x1027fcf1*/
}
