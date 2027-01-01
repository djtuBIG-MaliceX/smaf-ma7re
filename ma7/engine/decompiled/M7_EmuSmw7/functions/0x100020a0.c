// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100020A0
// address: 0x100020a0
// end: 0x10002276
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100020A0(_DWORD *this, const char *a2, int a3, char *FullPath)
{
char Drive[4]; // [esp+0h] [ebp-304h] BYREF
char Ext[256]; // [esp+4h] [ebp-300h] BYREF
char Filename[256]; // [esp+104h] [ebp-200h] BYREF
char Dir[256]; // [esp+204h] [ebp-100h] BYREF

if ( *(this + 190) == 2 ) /*0x100020af*/
return -1; /*0x100020b1*/
if ( a2 != nullptr && strlen(a2) > 0xFF ) /*0x100020de*/
return -1; /*0x100020e0*/
if ( FullPath != nullptr && strlen(FullPath) > 0xFF ) /*0x1000210e*/
return -1; /*0x10002111*/
if ( a2 != nullptr ) /*0x10002120*/
strcpy(dword_10799C30, a2); /*0x10002127*/
else
strcpy(dword_10799C30, "SMAFMMS7EMU.dll"); /*0x1000214d*/
if ( FullPath != nullptr ) /*0x1000216a*/
{
strcpy(dword_10799B28, FullPath); /*0x10002175*/
_splitpath(FullPath, Drive, Dir, Filename, Ext); /*0x100021a5*/
strcpy(Filename, "M7_HwIF"); /*0x100021c2*/
strcpy(Ext, ".dll"); /*0x100021d4*/
_makepath(Buffer: Buffer, Drive, Dir, Filename, Ext); /*0x100021f6*/
byte_10799B20 = 1; /*0x100021ff*/
}
else
{
strcpy(dword_10799B28, "M7_EmuHw.dll"); /*0x10002223*/
strcpy(Buffer, "M7_HwIF.dll"); /*0x10002257*/
byte_10799B20 = 0; /*0x10002263*/
}
return 0; /*0x100020b4*/
}
