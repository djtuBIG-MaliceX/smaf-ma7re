// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AddHead@CSimpleList@@QAEXPAX@Z
// address: 0x10292672
// end: 0x10292685
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14.0 32bit
char *__thiscall CSimpleList::AddHead(CSimpleList *this, char *a2)
{
*(_DWORD *)&a2[*((_DWORD *)this + 1)] = *(_DWORD *)this; /*0x1029267c*/
*(_DWORD *)this = a2; /*0x1029267f*/
return a2; /*0x10292681*/
}
