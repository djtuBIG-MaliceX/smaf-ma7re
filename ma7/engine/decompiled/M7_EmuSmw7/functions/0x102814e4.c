// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __makepath
// address: 0x102814e4
// end: 0x10281574
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _makepath(char *Buffer, const char *Drive, const char *Dir, const char *Filename, const char *Ext)
{
char *v5; // esi
const unsigned __int8 *v6; // ecx
char v7; // al
unsigned __int8 v8; // al
const char *v9; // ecx
char i; // al
const char *v11; // ecx
char v12; // al

if ( Drive != nullptr && *Drive != 0 ) /*0x102814f3*/
{
*Buffer = *Drive; /*0x102814f8*/
Buffer[1] = 58; /*0x102814fb*/
v5 = Buffer + 2; /*0x102814fe*/
}
else
{
v5 = Buffer; /*0x10281501*/
}
v6 = (const unsigned __int8 *)Dir; /*0x10281509*/
if ( Dir != nullptr ) /*0x1028150b*/
{
v7 = *Dir; /*0x1028150d*/
if ( *Dir != 0 ) /*0x10281511*/
{
do /*0x1028151b*/
{
*v5++ = v7; /*0x10281513*/
v7 = *++v6; /*0x10281517*/
}
while ( *v6 != 0 ); /*0x1028151b*/
v8 = *_mbsdec(Start: (const unsigned __int8 *)Dir, Pos: v6); /*0x10281524*/
if ( v8 != 47 && v8 != 92 ) /*0x1028152e*/
*v5++ = 92; /*0x10281530*/
}
}
v9 = Filename; /*0x10281539*/
if ( Filename != nullptr ) /*0x1028153b*/
{
for ( i = *Filename; i != 0; i = *v9 ) /*0x1028153d*/
{
*v5++ = i; /*0x10281541*/
++v9; /*0x10281544*/
}
}
v11 = Ext; /*0x10281550*/
if ( Ext != nullptr ) /*0x10281552*/
{
if ( *Ext != 0 && *Ext != 46 ) /*0x1028155c*/
*v5++ = 46; /*0x1028155e*/
do /*0x1028156a*/
{
v12 = *v11; /*0x10281562*/
*v5++ = *v11++; /*0x10281564*/
}
while ( v12 != 0 ); /*0x1028156a*/
}
else
{
*v5 = 0; /*0x1028156e*/
}
}
