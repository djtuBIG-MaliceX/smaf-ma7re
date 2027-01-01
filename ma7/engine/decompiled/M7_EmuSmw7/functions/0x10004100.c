// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10004100
// address: 0x10004100
// end: 0x10004219
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10004100()
{
DWORD FileVersionInfoSizeA; // esi
void *v1; // eax
void *v2; // ebx
int v4; // [esp+4h] [ebp-50h] BYREF
LPVOID lpBuffer; // [esp+8h] [ebp-4Ch] BYREF
unsigned int puLen; // [esp+Ch] [ebp-48h] BYREF
char *Buffer; // [esp+10h] [ebp-44h] BYREF
char v8[12]; // [esp+14h] [ebp-40h] BYREF
CHAR SubBlock[25]; // [esp+20h] [ebp-34h] BYREF
int v10; // [esp+39h] [ebp-1Bh]
int v11; // [esp+3Dh] [ebp-17h]
int v12; // [esp+41h] [ebp-13h]
int v13; // [esp+45h] [ebp-Fh]
int v14; // [esp+49h] [ebp-Bh]
int v15; // [esp+4Dh] [ebp-7h]
char v16; // [esp+51h] [ebp-3h]

v4 = -1; /*0x1000410b*/
FileVersionInfoSizeA = GetFileVersionInfoSizeA(lptstrFilename: "M7_EmuSmw7.dll", lpdwHandle: nullptr); /*0x10004118*/
if ( FileVersionInfoSizeA == 0 ) /*0x1000411c*/
return v4; /*0x10004210*/
v1 = operator new(Size: FileVersionInfoSizeA + 1); /*0x10004127*/
v2 = v1; /*0x1000412c*/
if ( v1 != nullptr ) /*0x10004133*/
{
if ( GetFileVersionInfoA(lptstrFilename: "M7_EmuSmw7.dll", dwHandle: 0, dwLen: FileVersionInfoSizeA, lpData: v1) ) /*0x10004142*/
{
strcpy(SubBlock, "\\VarFileInfo\\Translation"); /*0x1000415e*/
v10 = 0; /*0x10004163*/
v11 = 0; /*0x10004167*/
v12 = 0; /*0x1000416b*/
v13 = 0; /*0x1000416f*/
v14 = 0; /*0x10004173*/
v15 = 0; /*0x10004177*/
v16 = 0; /*0x10004184*/
if ( VerQueryValueA(pBlock: v2, lpSubBlock: SubBlock, lplpBuffer: &lpBuffer, &puLen) ) /*0x1000418f*/
{
sprintf(Buffer: v8, Format: "%04x%04x", *(unsigned __int16 *)lpBuffer, *((unsigned __int16 *)lpBuffer + 1)); /*0x100041b0*/
sprintf(Buffer: SubBlock, Format: "\\StringFileInfo\\%s\\%s", v8, "PrivateBuild"); /*0x100041c9*/
VerQueryValueA(pBlock: v2, lpSubBlock: SubBlock, lplpBuffer: (LPVOID *)&Buffer, &puLen); /*0x100041e1*/
sscanf(Buffer, Format: "%d", &v4); /*0x100041f5*/
}
}
j__free(Block: v2); /*0x100041fe*/
}
return v4; /*0x1000420b*/
}
