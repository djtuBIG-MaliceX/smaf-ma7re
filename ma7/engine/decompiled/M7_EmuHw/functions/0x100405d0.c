// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memcpy_0
// address: 0x100405d0
// end: 0x1004090d
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
char *v3; // esi
char *v4; // edi
size_t v5; // ecx
void *result; // eax
char *v7; // esi
char *v8; // edi
size_t v9; // ecx

v3 = (char *)Src; /*0x100405d5*/
v4 = (char *)a1; /*0x100405db*/
if ( a1 > Src && a1 < (char *)Src + Size ) /*0x100405ea*/
{
v7 = (char *)Src + Size - 4; /*0x1004076c*/
v8 = (char *)a1 + Size - 4; /*0x10040770*/
if ( ((unsigned __int8)v8 & 3) == 0 ) /*0x1004077a*/
{
v9 = Size >> 2; /*0x1004077c*/
if ( Size >> 2 < 8 ) /*0x10040785*/
{
if ( v9 != 0 ) /*0x10040796*/
abort(); /*0x10040796*/
}
else
{
while ( v9 != 0 ) /*0x10040788*/
{
*(_DWORD *)v8 = *(_DWORD *)v7; /*0x10040788*/
v7 -= 4; /*0x10040788*/
v8 -= 4; /*0x10040788*/
--v9; /*0x10040788*/
}
}
switch ( Size & 3 ) /*0x1004078b*/
{
case 0u: /*0x1004078b*/
goto LABEL_33;
case 1u: /*0x1004078b*/
goto LABEL_34;
case 2u: /*0x1004078b*/
goto LABEL_35;
case 3u: /*0x1004078b*/
goto LABEL_36;
}
}
switch ( Size ) /*0x100407b8*/
{
case 0u: /*0x100407b8*/
LABEL_33:
result = a1; /*0x100408c8*/
break; /*0x100408ce*/
case 1u: /*0x100407b8*/
LABEL_34:
v8[3] = v7[3]; /*0x100408d0*/
result = a1; /*0x100408d6*/
break; /*0x100408dc*/
case 2u: /*0x100407b8*/
LABEL_35:
v8[3] = v7[3]; /*0x100408e0*/
v8[2] = v7[2]; /*0x100408e9*/
result = a1; /*0x100408ec*/
break; /*0x100408f2*/
case 3u: /*0x100407b8*/
LABEL_36:
v8[3] = v7[3]; /*0x100408f4*/
v8[2] = v7[2]; /*0x100408fd*/
v8[1] = v7[1]; /*0x10040903*/
result = a1; /*0x10040906*/
break; /*0x10040906*/
default:
__asm { jmp dword ptr ds:(ByteCopyDown_0+4)[eax*4] } /*0x100407b1*/
return result; /*0x100407b1*/
}
}
else
{
if ( ((unsigned __int8)a1 & 3) != 0 ) /*0x100405f6*/
{
if ( Size >= 4 ) /*0x10040616*/
__asm { jmp dword ptr ds:(CopyUnwindUp_0+4)[eax*4] } /*0x1004061d*/
__asm { jmp dword ptr ds:TrailUp0_0[ecx*4]; jumptable 10040605 case 0 } /*0x10040624*/
}
v5 = Size >> 2; /*0x100405f8*/
switch ( v5 ) /*0x1004062c*/
{
case 0u: /*0x1004062c*/
break;
case 1u: /*0x1004062c*/
goto LABEL_17;
case 2u: /*0x1004062c*/
goto LABEL_16;
case 3u: /*0x1004062c*/
goto LABEL_15;
case 4u: /*0x1004062c*/
goto LABEL_14;
case 5u: /*0x1004062c*/
goto LABEL_13;
case 6u: /*0x1004062c*/
goto LABEL_12;
case 7u: /*0x1004062c*/
*((_DWORD *)a1 + v5 - 7) = *((_DWORD *)Src + v5 - 7); /*0x100406d4*/
LABEL_12:
*((_DWORD *)a1 + v5 - 6) = *((_DWORD *)Src + v5 - 6); /*0x100406d8*/
LABEL_13:
*((_DWORD *)a1 + v5 - 5) = *((_DWORD *)Src + v5 - 5); /*0x100406e0*/
LABEL_14:
*((_DWORD *)a1 + v5 - 4) = *((_DWORD *)Src + v5 - 4); /*0x100406e8*/
LABEL_15:
*((_DWORD *)a1 + v5 - 3) = *((_DWORD *)Src + v5 - 3); /*0x100406f0*/
LABEL_16:
*((_DWORD *)a1 + v5 - 2) = *((_DWORD *)Src + v5 - 2); /*0x100406f8*/
LABEL_17:
*((_DWORD *)a1 + v5 - 1) = *((_DWORD *)Src + v5 - 1); /*0x10040700*/
v3 = (char *)Src + 4 * v5; /*0x1004070f*/
v4 = (char *)a1 + 4 * v5; /*0x10040711*/
break; /*0x10040713*/
default:
qmemcpy(a1, Src, 4 * v5); /*0x10040603*/
v3 = (char *)Src + 4 * v5; /*0x10040603*/
v4 = (char *)a1 + 4 * v5; /*0x10040603*/
break; /*0x10040603*/
}
switch ( Size & 3 ) /*0x10040605*/
{
case 0u: /*0x10040605*/
result = a1; /*0x1004072c*/
break; /*0x10040732*/
case 1u: /*0x10040605*/
*v4 = *v3; /*0x10040736*/
result = a1; /*0x10040738*/
break; /*0x1004073e*/
case 2u: /*0x10040605*/
*v4 = *v3; /*0x10040742*/
v4[1] = v3[1]; /*0x10040747*/
result = a1; /*0x1004074a*/
break; /*0x10040750*/
case 3u: /*0x10040605*/
*v4 = *v3; /*0x10040756*/
v4[1] = v3[1]; /*0x1004075b*/
v4[2] = v3[2]; /*0x10040761*/
result = a1; /*0x10040764*/
break; /*0x1004076a*/
}
}
return result; /*0x1004072f*/
}
