// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: DirectSoundCreate
// address: 0x100062bc
// end: 0x100062c2
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
HRESULT __stdcall DirectSoundCreate(LPCGUID pcGuidDevice, LPDIRECTSOUND *ppDS, LPUNKNOWN pUnkOuter)
{
return __imp_DirectSoundCreate(pcGuidDevice, ppDS, pUnkOuter);
}
