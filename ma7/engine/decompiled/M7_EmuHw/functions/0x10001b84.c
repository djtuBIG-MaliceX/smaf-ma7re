// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001B84
// address: 0x10001b84
// end: 0x10001cbd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10001B84()
{
DWORD FileVersionInfoSizeA; // eax
DWORD v1; // ebp
void *v2; // eax
void *v3; // ebx
int v4; // ebp
int v5; // ecx
CHAR SubBlock[4]; // [esp+0h] [ebp-58h] BYREF
int v8; // [esp+4h] [ebp-54h]
int v9; // [esp+8h] [ebp-50h]
_DWORD v10[10]; // [esp+Ch] [ebp-4Ch] BYREF
char Buffer[12]; // [esp+34h] [ebp-24h] BYREF
char *v12; // [esp+40h] [ebp-18h] BYREF
unsigned int puLen; // [esp+44h] [ebp-14h] BYREF
LPVOID lpBuffer; // [esp+48h] [ebp-10h] BYREF
int v15; // [esp+4Ch] [ebp-Ch] BYREF

v15 = -1; /*0x10001b89*/
FileVersionInfoSizeA = GetFileVersionInfoSizeA(lptstrFilename: "M7_EmuHw.dll", lpdwHandle: nullptr); /*0x10001b98*/
v1 = FileVersionInfoSizeA; /*0x10001b9d*/
if ( FileVersionInfoSizeA != 0 ) /*0x10001ba1*/
{
v2 = operator new(a1: FileVersionInfoSizeA + 1); /*0x10001bab*/
v3 = v2; /*0x10001bb1*/
if ( v2 != nullptr ) /*0x10001bb5*/
{
if ( GetFileVersionInfoA(lptstrFilename: "M7_EmuHw.dll", dwHandle: 0, dwLen: v1, lpData: v2) ) /*0x10001bc4*/
{
v4 = *(_DWORD *)"FileInfo\\Translation"; /*0x10001bd8*/
*(_DWORD *)SubBlock = *(_DWORD *)"\\VarFileInfo\\Translation"; /*0x10001bdb*/
v5 = *(_DWORD *)"Info\\Translation"; /*0x10001bde*/
v8 = v4; /*0x10001be1*/
v9 = v5; /*0x10001be5*/
strcpy((char *)v10, "\\Translation"); /*0x10001bec*/
BYTE1(v10[3]) = unk_100451AD; /*0x10001c01*/
memset((char *)&v10[3] + 2, 0, 24); /*0x10001c01*/
if ( VerQueryValueA(pBlock: v3, lpSubBlock: SubBlock, lplpBuffer: &lpBuffer, &puLen) ) /*0x10001c40*/
{
sprintf(Buffer, Format: "%04x%04x", (unsigned __int16)*(_DWORD *)lpBuffer, HIWORD(*(_DWORD *)lpBuffer)); /*0x10001c61*/
sprintf(Buffer: SubBlock, Format: "\\StringFileInfo\\%s\\%s", Buffer, "PrivateBuild"); /*0x10001c7a*/
VerQueryValueA(pBlock: v3, lpSubBlock: SubBlock, lplpBuffer: (LPVOID *)&v12, &puLen); /*0x10001c91*/
sscanf(Buffer: v12, Format: "%ld", &v15); /*0x10001ca4*/
}
}
j__free(Block: v3); /*0x10001cad*/
}
}
return v15; /*0x10001cb7*/
}
