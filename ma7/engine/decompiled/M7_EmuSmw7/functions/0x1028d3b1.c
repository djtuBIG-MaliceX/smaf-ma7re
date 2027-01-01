// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetNilString@CAfxStringMgr@@UAEPAUCStringData@ATL@@XZ
// address: 0x1028d3b1
// end: 0x1028d3bf
// pseudocode: provider-specific Hex-Rays C (not original source)

ATL::CStringData *__thiscall CAfxStringMgr::GetNilString(CAfxStringMgr *this)
{
_InterlockedExchangeAdd((volatile signed __int32 *)this + 4, 1u); /*0x1028d3b7*/
return (CAfxStringMgr *)((char *)this + 4); /*0x1028d3be*/
}
