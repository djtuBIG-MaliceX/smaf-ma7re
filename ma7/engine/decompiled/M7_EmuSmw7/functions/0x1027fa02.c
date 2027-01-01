// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Append@?$CSimpleStringT@D$0A@@ATL@@QAEXPBDH@Z
// address: 0x1027fa02
// end: 0x1027fa4e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall ATL::CSimpleStringT<char,0>::Append(ATL::CSimpleStringT<char, 0> *this, const char *a2, size_t Size)
{
unsigned int v4; // edi
const char *v5; // esi
char *v6; // eax
const char *v7; // esi

v4 = *(_DWORD *)(*(_DWORD *)this - 12); /*0x1027fa10*/
v5 = &a2[-*(_DWORD *)this]; /*0x1027fa13*/
v6 = ATL::CSimpleStringT<char,0>::PrepareWrite(this, a2: v4 + Size); /*0x1027fa1e*/
if ( (unsigned int)v5 > v4 ) /*0x1027fa25*/
v7 = a2; /*0x1027fa2b*/
else
v7 = &v5[(_DWORD)v6]; /*0x1027fa27*/
memcpy(a1: &v6[v4], Src: v7, Size); /*0x1027fa35*/
ATL::CSimpleStringT<char,0>::SetLength(this, a2: v4 + Size); /*0x1027fa42*/
}
