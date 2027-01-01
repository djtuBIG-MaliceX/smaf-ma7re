// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memcpy_0
// address: 0x10281fc0
// end: 0x102822fd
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

v3 = (char *)Src; /*0x10281fc5*/
v4 = (char *)a1; /*0x10281fcb*/
if ( a1 > Src && a1 < (char *)Src + Size ) /*0x10281fda*/
{
v7 = (char *)Src + Size - 4; /*0x1028215c*/
v8 = (char *)a1 + Size - 4; /*0x10282160*/
if ( ((unsigned __int8)v8 & 3) == 0 ) /*0x1028216a*/
{
v9 = Size >> 2; /*0x1028216c*/
if ( Size >> 2 < 8 ) /*0x10282175*/
{
if ( v9 != 0 ) /*0x10282186*/
abort(); /*0x10282186*/
}
else
{
while ( v9 != 0 ) /*0x10282178*/
{
*(_DWORD *)v8 = *(_DWORD *)v7; /*0x10282178*/
v7 -= 4; /*0x10282178*/
v8 -= 4; /*0x10282178*/
--v9; /*0x10282178*/
}
}
switch ( Size & 3 ) /*0x1028217b*/
{
case 0u: /*0x1028217b*/
goto LABEL_33;
case 1u: /*0x1028217b*/
goto LABEL_34;
case 2u: /*0x1028217b*/
goto LABEL_35;
case 3u: /*0x1028217b*/
goto LABEL_36;
}
}
switch ( Size ) /*0x102821a8*/
{
case 0u: /*0x102821a8*/
LABEL_33:
result = a1; /*0x102822b8*/
break; /*0x102822be*/
case 1u: /*0x102821a8*/
LABEL_34:
v8[3] = v7[3]; /*0x102822c0*/
result = a1; /*0x102822c6*/
break; /*0x102822cc*/
case 2u: /*0x102821a8*/
LABEL_35:
v8[3] = v7[3]; /*0x102822d0*/
v8[2] = v7[2]; /*0x102822d9*/
result = a1; /*0x102822dc*/
break; /*0x102822e2*/
case 3u: /*0x102821a8*/
LABEL_36:
v8[3] = v7[3]; /*0x102822e4*/
v8[2] = v7[2]; /*0x102822ed*/
v8[1] = v7[1]; /*0x102822f3*/
result = a1; /*0x102822f6*/
break; /*0x102822f6*/
default:
__asm { jmp dword ptr ds:(ByteCopyDown_0+4)[eax*4] } /*0x102821a1*/
return result; /*0x102821a1*/
}
}
else
{
if ( ((unsigned __int8)a1 & 3) != 0 ) /*0x10281fe6*/
{
if ( Size >= 4 ) /*0x10282006*/
__asm { jmp dword ptr ds:(CopyUnwindUp_0+4)[eax*4] } /*0x1028200d*/
__asm { jmp dword ptr ds:TrailUp0_0[ecx*4]; jumptable 10281FF5 case 0 } /*0x10282014*/
}
v5 = Size >> 2; /*0x10281fe8*/
switch ( v5 ) /*0x1028201c*/
{
case 0u: /*0x1028201c*/
break;
case 1u: /*0x1028201c*/
goto LABEL_17;
case 2u: /*0x1028201c*/
goto LABEL_16;
case 3u: /*0x1028201c*/
goto LABEL_15;
case 4u: /*0x1028201c*/
goto LABEL_14;
case 5u: /*0x1028201c*/
goto LABEL_13;
case 6u: /*0x1028201c*/
goto LABEL_12;
case 7u: /*0x1028201c*/
*((_DWORD *)a1 + v5 - 7) = *((_DWORD *)Src + v5 - 7); /*0x102820c4*/
LABEL_12:
*((_DWORD *)a1 + v5 - 6) = *((_DWORD *)Src + v5 - 6); /*0x102820c8*/
LABEL_13:
*((_DWORD *)a1 + v5 - 5) = *((_DWORD *)Src + v5 - 5); /*0x102820d0*/
LABEL_14:
*((_DWORD *)a1 + v5 - 4) = *((_DWORD *)Src + v5 - 4); /*0x102820d8*/
LABEL_15:
*((_DWORD *)a1 + v5 - 3) = *((_DWORD *)Src + v5 - 3); /*0x102820e0*/
LABEL_16:
*((_DWORD *)a1 + v5 - 2) = *((_DWORD *)Src + v5 - 2); /*0x102820e8*/
LABEL_17:
*((_DWORD *)a1 + v5 - 1) = *((_DWORD *)Src + v5 - 1); /*0x102820f0*/
v3 = (char *)Src + 4 * v5; /*0x102820ff*/
v4 = (char *)a1 + 4 * v5; /*0x10282101*/
break; /*0x10282103*/
default:
qmemcpy(a1, Src, 4 * v5); /*0x10281ff3*/
v3 = (char *)Src + 4 * v5; /*0x10281ff3*/
v4 = (char *)a1 + 4 * v5; /*0x10281ff3*/
break; /*0x10281ff3*/
}
switch ( Size & 3 ) /*0x10281ff5*/
{
case 0u: /*0x10281ff5*/
result = a1; /*0x1028211c*/
break; /*0x10282122*/
case 1u: /*0x10281ff5*/
*v4 = *v3; /*0x10282126*/
result = a1; /*0x10282128*/
break; /*0x1028212e*/
case 2u: /*0x10281ff5*/
*v4 = *v3; /*0x10282132*/
v4[1] = v3[1]; /*0x10282137*/
result = a1; /*0x1028213a*/
break; /*0x10282140*/
case 3u: /*0x10281ff5*/
*v4 = *v3; /*0x10282146*/
v4[1] = v3[1]; /*0x1028214b*/
v4[2] = v3[2]; /*0x10282151*/
result = a1; /*0x10282154*/
break; /*0x1028215a*/
}
}
return result; /*0x1028211f*/
}
