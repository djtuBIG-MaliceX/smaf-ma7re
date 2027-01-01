// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetData@CProcessLocalObject@@QAEPAVCNoTrackObject@@P6GPAV2@XZ@Z
// address: 0x102925d8
// end: 0x10292633
// pseudocode: provider-specific Hex-Rays C (not original source)

struct CNoTrackObject *__thiscall CProcessLocalObject::GetData(
CProcessLocalObject *this,
struct CNoTrackObject *(__stdcall *a2)())
{
bool v3; // zf
_DWORD v5[5]; // [esp+0h] [ebp-20h] BYREF
int v6; // [esp+1Ch] [ebp-4h]

v3 = *(_DWORD *)this == 0; /*0x102925eb*/
v5[4] = v5; /*0x102925ed*/
if ( v3 ) /*0x102925f0*/
{
AfxLockGlobals(a1: 16); /*0x102925f4*/
v3 = *(_DWORD *)this == 0; /*0x102925f9*/
v6 = 0; /*0x102925fb*/
if ( v3 ) /*0x102925fe*/
*(_DWORD *)this = a2(); /*0x10292603*/
v6 = -1; /*0x10292605*/
AfxUnlockGlobals(a1: 16); /*0x1029260b*/
}
return *(struct CNoTrackObject **)this; /*0x10292612*/
}
