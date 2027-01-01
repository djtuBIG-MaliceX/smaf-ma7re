// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strncpy
// address: 0x10040a10
// end: 0x10040b34
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl strncpy(char *Destination, const char *Source, size_t Count)
{
size_t v3; // ecx
size_t v4; // ebx
const char *v5; // esi
char *v6; // edi
size_t v7; // ecx
char v8; // al
size_t v10; // ecx
int v11; // eax
int v12; // edx

v3 = Count; /*0x10040a10*/
if ( Count == 0 ) /*0x10040a17*/
return Destination; /*0x10040ab4*/
v4 = Count; /*0x10040a1f*/
v5 = Source; /*0x10040a21*/
v6 = Destination; /*0x10040a2b*/
if ( ((unsigned __int8)Source & 3) == 0 ) /*0x10040a2f*/
{
v7 = Count >> 2; /*0x10040a31*/
if ( Count >> 2 != 0 ) /*0x10040a34*/
goto LABEL_21; /*0x10040a34*/
copy_tail_loop:
while ( 1 ) /*0x10040a63*/
{
v8 = *v5++; /*0x10040a63*/
*v6++ = v8; /*0x10040a68*/
if ( v8 == 0 ) /*0x10040a6f*/
break; /*0x10040a6f*/
if ( --v4 == 0 ) /*0x10040a74*/
return Destination; /*0x10040a74*/
}
while ( --v4 != 0 ) /*0x10040aa8*/
finish_loop:
*v6++ = v8; /*0x10040aa3*/
return Destination; /*0x10040aab*/
}
do /*0x10040a55*/
{
v8 = *v5++; /*0x10040a3c*/
*v6++ = v8; /*0x10040a41*/
if ( --v3 == 0 ) /*0x10040a49*/
return Destination; /*0x10040a49*/
if ( v8 == 0 ) /*0x10040a4d*/
{
while ( ((unsigned __int8)v6 & 3) != 0 ) /*0x10040a84*/
{
*v6++ = 0; /*0x10040a86*/
if ( --v3 == 0 ) /*0x10040a8e*/
return Destination; /*0x10040a8e*/
}
v4 = v3; /*0x10040a9c*/
v10 = v3 >> 2; /*0x10040a9e*/
if ( v10 == 0 ) /*0x10040aa1*/
goto finish_loop; /*0x10040aa1*/
goto fill_dwords_with_EOS; /*0x10040aa1*/
}
}
while ( ((unsigned __int8)v5 & 3) != 0 ); /*0x10040a55*/
LOBYTE(v4) = v3; /*0x10040a57*/
v7 = v3 >> 2; /*0x10040a59*/
if ( v7 == 0 ) /*0x10040a5c*/
{
tail_loop_start:
v4 &= 3u; /*0x10040a5e*/
if ( v4 != 0 ) /*0x10040a61*/
goto copy_tail_loop; /*0x10040a61*/
return Destination; /*0x10040a7d*/
}
while ( 1 ) /*0x10040acb*/
{
LABEL_21:
v11 = (*(_DWORD *)v5 + 2130640639) ^ ~*(_DWORD *)v5; /*0x10040abf*/
v12 = *(_DWORD *)v5; /*0x10040acd*/
v5 += 4; /*0x10040acf*/
if ( (v11 & 0x81010100) != 0 ) /*0x10040ad7*/
{
if ( (_BYTE)v12 == 0 ) /*0x10040adb*/
break; /*0x10040adb*/
if ( BYTE1(v12) == 0 ) /*0x10040adf*/
{
*(_DWORD *)v6 = (unsigned __int8)v12; /*0x10040b05*/
goto fill_with_EOS_dwords; /*0x10040b07*/
}
if ( (v12 & 0xFF0000) == 0 ) /*0x10040ae7*/
{
*(_DWORD *)v6 = (unsigned __int16)v12; /*0x10040afb*/
goto fill_with_EOS_dwords; /*0x10040afd*/
}
if ( (v12 & 0xFF000000) == 0 ) /*0x10040aef*/
{
*(_DWORD *)v6 = v12; /*0x10040af1*/
goto fill_with_EOS_dwords; /*0x10040af3*/
}
}
*(_DWORD *)v6 = v12; /*0x10040ab5*/
v6 += 4; /*0x10040ab7*/
if ( --v7 == 0 ) /*0x10040abd*/
goto tail_loop_start; /*0x10040abd*/
}
*(_DWORD *)v6 = 0; /*0x10040b0b*/
fill_with_EOS_dwords:
v6 += 4; /*0x10040b0d*/
v8 = 0; /*0x10040b10*/
v10 = v7 - 1; /*0x10040b12*/
if ( v10 != 0 ) /*0x10040b15*/
{
fill_dwords_with_EOS:
v8 = 0; /*0x10040b17*/
do /*0x10040b21*/
{
*(_DWORD *)v6 = 0; /*0x10040b19*/
v6 += 4; /*0x10040b1b*/
--v10; /*0x10040b1e*/
}
while ( v10 != 0 ); /*0x10040b21*/
}
v4 &= 3u; /*0x10040b23*/
if ( v4 != 0 ) /*0x10040b26*/
goto finish_loop; /*0x10040b26*/
return Destination; /*0x10040a7c*/
}
