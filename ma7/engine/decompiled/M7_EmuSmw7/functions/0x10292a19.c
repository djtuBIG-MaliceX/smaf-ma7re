// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxTermLocalData@@YGXPAUHINSTANCE__@@H@Z
// address: 0x10292a19
// end: 0x10292a2b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxTermLocalData(HINSTANCE a1, int a2)
{
if ( _afxThreadData != nullptr ) /*0x10292a21*/
CThreadSlotData::DeleteValues(this: _afxThreadData, a2: a1, a3: a2); /*0x10292a23*/
}
