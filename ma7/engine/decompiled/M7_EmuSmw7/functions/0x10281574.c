// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __splitpath
// address: 0x10281574
// end: 0x102816bc
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _splitpath(const char *FullPath, char *Drive, char *Dir, char *Filename, char *Ext)
{
const char *v5; // ebx
char *v6; // eax
size_t v7; // esi
unsigned __int8 v8; // cl
size_t v9; // edi
size_t v10; // edi
unsigned int v11; // eax
unsigned int v12; // eax
const char *v13; // [esp+Ch] [ebp-8h]
unsigned __int8 *Source; // [esp+10h] [ebp-4h]
const char *FullPatha; // [esp+1Ch] [ebp+8h]

Source = nullptr; /*0x10281579*/
v5 = FullPath; /*0x1028157e*/
if ( strlen(Str: FullPath) != 0 && FullPath[1] == 58 ) /*0x10281593*/
{
if ( Drive != nullptr ) /*0x1028159a*/
{
_mbsnbcpy(Dest: (unsigned __int8 *)Drive, Source: (const unsigned __int8 *)FullPath, Count: 2u); /*0x102815a0*/
Drive[2] = 0; /*0x102815a8*/
}
v5 = FullPath + 2; /*0x102815ad*/
}
else if ( Drive != nullptr ) /*0x102815b5*/
{
*Drive = 0; /*0x102815b7*/
}
FullPatha = nullptr; /*0x102815ba*/
v6 = (char *)v5; /*0x102815c1*/
v13 = v5; /*0x102815c3*/
v7 = 255; /*0x102815c6*/
if ( *v5 == 0 ) /*0x102815cb*/
goto LABEL_23; /*0x102815cb*/
do /*0x102815fc*/
{
v8 = *v6; /*0x102815cd*/
if ( (byte_10AB8AE1[(unsigned __int8)*v6] & 4) != 0 ) /*0x102815d9*/
{
++v6; /*0x102815db*/
}
else if ( v8 == 47 || v8 == 92 ) /*0x102815e6*/
{
FullPatha = v6 + 1; /*0x102815f5*/
}
else if ( v8 == 46 ) /*0x102815eb*/
{
Source = (unsigned __int8 *)v6; /*0x102815ed*/
}
++v6; /*0x102815f8*/
}
while ( *v6 != 0 ); /*0x102815fc*/
v13 = v6; /*0x10281603*/
if ( FullPatha != nullptr ) /*0x10281606*/
{
if ( Dir != nullptr ) /*0x1028160c*/
{
v9 = FullPatha - v5; /*0x1028160e*/
if ( (unsigned int)(FullPatha - v5) >= 0xFF ) /*0x10281612*/
v9 = 255; /*0x10281614*/
_mbsnbcpy(Dest: (unsigned __int8 *)Dir, Source: (const unsigned __int8 *)v5, Count: v9); /*0x1028161b*/
Dir[v9] = 0; /*0x10281623*/
v6 = (char *)v13; /*0x10281627*/
}
v5 = FullPatha; /*0x1028162d*/
}
else
{
LABEL_23:
if ( Dir != nullptr ) /*0x10281637*/
*Dir = 0; /*0x10281639*/
}
if ( Source != nullptr && Source >= (unsigned __int8 *)v5 ) /*0x10281645*/
{
if ( Filename != nullptr ) /*0x1028164b*/
{
v10 = Source - (unsigned __int8 *)v5; /*0x1028164d*/
if ( (unsigned int)(Source - (unsigned __int8 *)v5) >= 0xFF ) /*0x10281651*/
v10 = 255; /*0x10281653*/
_mbsnbcpy(Dest: (unsigned __int8 *)Filename, Source: (const unsigned __int8 *)v5, Count: v10); /*0x1028165a*/
Filename[v10] = 0; /*0x10281662*/
v6 = (char *)v13; /*0x10281666*/
}
if ( Ext != nullptr ) /*0x10281671*/
{
v11 = v6 - (char *)Source; /*0x10281673*/
if ( v11 < 0xFF ) /*0x10281678*/
v7 = v11; /*0x1028167a*/
_mbsnbcpy(Dest: (unsigned __int8 *)Ext, Source, Count: v7); /*0x10281681*/
Ext[v7] = 0; /*0x10281689*/
}
}
else
{
if ( Filename != nullptr ) /*0x10281694*/
{
v12 = v6 - v5; /*0x10281696*/
if ( v12 < 0xFF ) /*0x1028169a*/
v7 = v12; /*0x1028169c*/
_mbsnbcpy(Dest: (unsigned __int8 *)Filename, Source: (const unsigned __int8 *)v5, Count: v7); /*0x102816a1*/
Filename[v7] = 0; /*0x102816a9*/
}
if ( Ext != nullptr ) /*0x102816b2*/
*Ext = 0; /*0x102816b4*/
}
}
