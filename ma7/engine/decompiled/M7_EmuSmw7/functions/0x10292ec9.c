// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxGetFileName@@YGIPBDPADI@Z
// address: 0x10292ec9
// end: 0x10292ef8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall AfxGetFileName(LPCSTR pszPath, LPSTR lpString1, unsigned int iMaxLength)
{
const CHAR *FileNameA; // eax

FileNameA = PathFindFileNameA(pszPath); /*0x10292ecd*/
if ( lpString1 == nullptr ) /*0x10292ed8*/
return lstrlenA(lpString: FileNameA) + 1; /*0x10292ee1*/
lstrcpynA(lpString1, lpString2: FileNameA, iMaxLength); /*0x10292eed*/
return 0; /*0x10292ef5*/
}
