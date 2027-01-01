// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memcpy
// address: 0x1003eba0
// end: 0x1003eedd
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl memcpy(void *a1, const void *Src, size_t Size)
{
char *v3; // esi
char *v4; // edi
size_t v5; // ecx
void *result; // eax
char *v7; // esi
char *v8; // edi
size_t v9; // ecx

v3 = (char *)Src; /*0x1003eba5*/
v4 = (char *)a1; /*0x1003ebab*/
if ( a1 > Src && a1 < (char *)Src + Size ) /*0x1003ebba*/
{
v7 = (char *)Src + Size - 4; /*0x1003ed3c*/
v8 = (char *)a1 + Size - 4; /*0x1003ed40*/
if ( ((unsigned __int8)v8 & 3) == 0 ) /*0x1003ed4a*/
{
v9 = Size >> 2; /*0x1003ed4c*/
if ( Size >> 2 < 8 ) /*0x1003ed55*/
{
if ( v9 != 0 ) /*0x1003ed66*/
abort(); /*0x1003ed66*/
}
else
{
while ( v9 != 0 ) /*0x1003ed58*/
{
*(_DWORD *)v8 = *(_DWORD *)v7; /*0x1003ed58*/
v7 -= 4; /*0x1003ed58*/
v8 -= 4; /*0x1003ed58*/
--v9; /*0x1003ed58*/
}
}
switch ( Size & 3 ) /*0x1003ed5b*/
{
case 0u: /*0x1003ed5b*/
goto TrailDown0;
case 1u: /*0x1003ed5b*/
goto TrailDown1;
case 2u: /*0x1003ed5b*/
goto TrailDown2;
case 3u: /*0x1003ed5b*/
goto TrailDown3;
}
}
switch ( Size ) /*0x1003ed88*/
{
case 0u: /*0x1003ed88*/
TrailDown0:
result = a1; /*0x1003ee98*/
break; /*0x1003ee9e*/
case 1u: /*0x1003ed88*/
TrailDown1:
v8[3] = v7[3]; /*0x1003eea0*/
result = a1; /*0x1003eea6*/
break; /*0x1003eeac*/
case 2u: /*0x1003ed88*/
TrailDown2:
v8[3] = v7[3]; /*0x1003eeb0*/
v8[2] = v7[2]; /*0x1003eeb9*/
result = a1; /*0x1003eebc*/
break; /*0x1003eec2*/
case 3u: /*0x1003ed88*/
TrailDown3:
v8[3] = v7[3]; /*0x1003eec4*/
v8[2] = v7[2]; /*0x1003eecd*/
v8[1] = v7[1]; /*0x1003eed3*/
result = a1; /*0x1003eed6*/
break; /*0x1003eed6*/
default:
__asm { jmp dword ptr ds:(ByteCopyDown+4)[eax*4] } /*0x1003ed81*/
return result; /*0x1003ed81*/
}
}
else
{
if ( ((unsigned __int8)a1 & 3) != 0 ) /*0x1003ebc6*/
{
if ( Size >= 4 ) /*0x1003ebe6*/
__asm { jmp dword ptr ds:(CopyUnwindUp+4)[eax*4] } /*0x1003ebed*/
__asm { jmp dword ptr ds:TrailUp0[ecx*4]; jumptable 1003EBD5 case 0 } /*0x1003ebf4*/
}
v5 = Size >> 2; /*0x1003ebc8*/
switch ( v5 ) /*0x1003ebfc*/
{
case 0u: /*0x1003ebfc*/
break;
case 1u: /*0x1003ebfc*/
goto UnwindUp1;
case 2u: /*0x1003ebfc*/
goto UnwindUp2;
case 3u: /*0x1003ebfc*/
goto UnwindUp3;
case 4u: /*0x1003ebfc*/
goto UnwindUp4;
case 5u: /*0x1003ebfc*/
goto UnwindUp5;
case 6u: /*0x1003ebfc*/
goto UnwindUp6;
case 7u: /*0x1003ebfc*/
*((_DWORD *)a1 + v5 - 7) = *((_DWORD *)Src + v5 - 7); /*0x1003eca4*/
UnwindUp6:
*((_DWORD *)a1 + v5 - 6) = *((_DWORD *)Src + v5 - 6); /*0x1003eca8*/
UnwindUp5:
*((_DWORD *)a1 + v5 - 5) = *((_DWORD *)Src + v5 - 5); /*0x1003ecb0*/
UnwindUp4:
*((_DWORD *)a1 + v5 - 4) = *((_DWORD *)Src + v5 - 4); /*0x1003ecb8*/
UnwindUp3:
*((_DWORD *)a1 + v5 - 3) = *((_DWORD *)Src + v5 - 3); /*0x1003ecc0*/
UnwindUp2:
*((_DWORD *)a1 + v5 - 2) = *((_DWORD *)Src + v5 - 2); /*0x1003ecc8*/
UnwindUp1:
*((_DWORD *)a1 + v5 - 1) = *((_DWORD *)Src + v5 - 1); /*0x1003ecd0*/
v3 = (char *)Src + 4 * v5; /*0x1003ecdf*/
v4 = (char *)a1 + 4 * v5; /*0x1003ece1*/
break; /*0x1003ece3*/
default:
qmemcpy(a1, Src, 4 * v5); /*0x1003ebd3*/
v3 = (char *)Src + 4 * v5; /*0x1003ebd3*/
v4 = (char *)a1 + 4 * v5; /*0x1003ebd3*/
break; /*0x1003ebd3*/
}
switch ( Size & 3 ) /*0x1003ebd5*/
{
case 0u: /*0x1003ebd5*/
result = a1; /*0x1003ecfc*/
break; /*0x1003ed02*/
case 1u: /*0x1003ebd5*/
*v4 = *v3; /*0x1003ed06*/
result = a1; /*0x1003ed08*/
break; /*0x1003ed0e*/
case 2u: /*0x1003ebd5*/
*v4 = *v3; /*0x1003ed12*/
v4[1] = v3[1]; /*0x1003ed17*/
result = a1; /*0x1003ed1a*/
break; /*0x1003ed20*/
case 3u: /*0x1003ebd5*/
*v4 = *v3; /*0x1003ed26*/
v4[1] = v3[1]; /*0x1003ed2b*/
v4[2] = v3[2]; /*0x1003ed31*/
result = a1; /*0x1003ed34*/
break; /*0x1003ed3a*/
}
}
return result; /*0x1003ecff*/
}
