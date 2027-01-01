// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strncpy
// address: 0x102885a0
// end: 0x102886c4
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

v3 = Count; /*0x102885a0*/
if ( Count == 0 ) /*0x102885a7*/
return Destination; /*0x10288644*/
v4 = Count; /*0x102885af*/
v5 = Source; /*0x102885b1*/
v6 = Destination; /*0x102885bb*/
if ( ((unsigned __int8)Source & 3) == 0 ) /*0x102885bf*/
{
v7 = Count >> 2; /*0x102885c1*/
if ( Count >> 2 != 0 ) /*0x102885c4*/
goto LABEL_21; /*0x102885c4*/
copy_tail_loop:
while ( 1 ) /*0x102885f3*/
{
v8 = *v5++; /*0x102885f3*/
*v6++ = v8; /*0x102885f8*/
if ( v8 == 0 ) /*0x102885ff*/
break; /*0x102885ff*/
if ( --v4 == 0 ) /*0x10288604*/
return Destination; /*0x10288604*/
}
while ( --v4 != 0 ) /*0x10288638*/
finish_loop:
*v6++ = v8; /*0x10288633*/
return Destination; /*0x1028863b*/
}
do /*0x102885e5*/
{
v8 = *v5++; /*0x102885cc*/
*v6++ = v8; /*0x102885d1*/
if ( --v3 == 0 ) /*0x102885d9*/
return Destination; /*0x102885d9*/
if ( v8 == 0 ) /*0x102885dd*/
{
while ( ((unsigned __int8)v6 & 3) != 0 ) /*0x10288614*/
{
*v6++ = 0; /*0x10288616*/
if ( --v3 == 0 ) /*0x1028861e*/
return Destination; /*0x1028861e*/
}
v4 = v3; /*0x1028862c*/
v10 = v3 >> 2; /*0x1028862e*/
if ( v10 == 0 ) /*0x10288631*/
goto finish_loop; /*0x10288631*/
goto fill_dwords_with_EOS; /*0x10288631*/
}
}
while ( ((unsigned __int8)v5 & 3) != 0 ); /*0x102885e5*/
LOBYTE(v4) = v3; /*0x102885e7*/
v7 = v3 >> 2; /*0x102885e9*/
if ( v7 == 0 ) /*0x102885ec*/
{
LABEL_9:
v4 &= 3u; /*0x102885ee*/
if ( v4 != 0 ) /*0x102885f1*/
goto copy_tail_loop; /*0x102885f1*/
return Destination; /*0x1028860d*/
}
while ( 1 ) /*0x1028865b*/
{
LABEL_21:
v11 = (*(_DWORD *)v5 + 2130640639) ^ ~*(_DWORD *)v5; /*0x1028864f*/
v12 = *(_DWORD *)v5; /*0x1028865d*/
v5 += 4; /*0x1028865f*/
if ( (v11 & 0x81010100) != 0 ) /*0x10288667*/
{
if ( (_BYTE)v12 == 0 ) /*0x1028866b*/
break; /*0x1028866b*/
if ( BYTE1(v12) == 0 ) /*0x1028866f*/
{
*(_DWORD *)v6 = (unsigned __int8)v12; /*0x10288695*/
goto fill_with_EOS_dwords; /*0x10288697*/
}
if ( (v12 & 0xFF0000) == 0 ) /*0x10288677*/
{
*(_DWORD *)v6 = (unsigned __int16)v12; /*0x1028868b*/
goto fill_with_EOS_dwords; /*0x1028868d*/
}
if ( (v12 & 0xFF000000) == 0 ) /*0x1028867f*/
{
*(_DWORD *)v6 = v12; /*0x10288681*/
goto fill_with_EOS_dwords; /*0x10288683*/
}
}
*(_DWORD *)v6 = v12; /*0x10288645*/
v6 += 4; /*0x10288647*/
if ( --v7 == 0 ) /*0x1028864d*/
goto LABEL_9; /*0x1028864d*/
}
*(_DWORD *)v6 = 0; /*0x1028869b*/
fill_with_EOS_dwords:
v6 += 4; /*0x1028869d*/
v8 = 0; /*0x102886a0*/
v10 = v7 - 1; /*0x102886a2*/
if ( v10 != 0 ) /*0x102886a5*/
{
fill_dwords_with_EOS:
v8 = 0; /*0x102886a7*/
do /*0x102886b1*/
{
*(_DWORD *)v6 = 0; /*0x102886a9*/
v6 += 4; /*0x102886ab*/
--v10; /*0x102886ae*/
}
while ( v10 != 0 ); /*0x102886b1*/
}
v4 &= 3u; /*0x102886b3*/
if ( v4 != 0 ) /*0x102886b6*/
goto finish_loop; /*0x102886b6*/
return Destination; /*0x1028860c*/
}
