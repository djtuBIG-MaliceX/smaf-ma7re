// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _memcpy
// address: 0x10281b90
// end: 0x10281ecd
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

v3 = (char *)Src; /*0x10281b95*/
v4 = (char *)a1; /*0x10281b9b*/
if ( a1 > Src && a1 < (char *)Src + Size ) /*0x10281baa*/
{
v7 = (char *)Src + Size - 4; /*0x10281d2c*/
v8 = (char *)a1 + Size - 4; /*0x10281d30*/
if ( ((unsigned __int8)v8 & 3) == 0 ) /*0x10281d3a*/
{
v9 = Size >> 2; /*0x10281d3c*/
if ( Size >> 2 < 8 ) /*0x10281d45*/
{
if ( v9 != 0 ) /*0x10281d56*/
abort(); /*0x10281d56*/
}
else
{
while ( v9 != 0 ) /*0x10281d48*/
{
*(_DWORD *)v8 = *(_DWORD *)v7; /*0x10281d48*/
v7 -= 4; /*0x10281d48*/
v8 -= 4; /*0x10281d48*/
--v9; /*0x10281d48*/
}
}
switch ( Size & 3 ) /*0x10281d4b*/
{
case 0u: /*0x10281d4b*/
goto TrailDown0;
case 1u: /*0x10281d4b*/
goto TrailDown1;
case 2u: /*0x10281d4b*/
goto TrailDown2;
case 3u: /*0x10281d4b*/
goto TrailDown3;
}
}
switch ( Size ) /*0x10281d78*/
{
case 0u: /*0x10281d78*/
TrailDown0:
result = a1; /*0x10281e88*/
break; /*0x10281e8e*/
case 1u: /*0x10281d78*/
TrailDown1:
v8[3] = v7[3]; /*0x10281e90*/
result = a1; /*0x10281e96*/
break; /*0x10281e9c*/
case 2u: /*0x10281d78*/
TrailDown2:
v8[3] = v7[3]; /*0x10281ea0*/
v8[2] = v7[2]; /*0x10281ea9*/
result = a1; /*0x10281eac*/
break; /*0x10281eb2*/
case 3u: /*0x10281d78*/
TrailDown3:
v8[3] = v7[3]; /*0x10281eb4*/
v8[2] = v7[2]; /*0x10281ebd*/
v8[1] = v7[1]; /*0x10281ec3*/
result = a1; /*0x10281ec6*/
break; /*0x10281ec6*/
default:
__asm { jmp dword ptr ds:(ByteCopyDown+4)[eax*4] } /*0x10281d71*/
return result; /*0x10281d71*/
}
}
else
{
if ( ((unsigned __int8)a1 & 3) != 0 ) /*0x10281bb6*/
{
if ( Size >= 4 ) /*0x10281bd6*/
__asm { jmp dword ptr ds:(CopyUnwindUp+4)[eax*4] } /*0x10281bdd*/
__asm { jmp dword ptr ds:TrailUp0[ecx*4]; jumptable 10281BC5 case 0 } /*0x10281be4*/
}
v5 = Size >> 2; /*0x10281bb8*/
switch ( v5 ) /*0x10281bec*/
{
case 0u: /*0x10281bec*/
break;
case 1u: /*0x10281bec*/
goto UnwindUp1;
case 2u: /*0x10281bec*/
goto UnwindUp2;
case 3u: /*0x10281bec*/
goto UnwindUp3;
case 4u: /*0x10281bec*/
goto UnwindUp4;
case 5u: /*0x10281bec*/
goto UnwindUp5;
case 6u: /*0x10281bec*/
goto UnwindUp6;
case 7u: /*0x10281bec*/
*((_DWORD *)a1 + v5 - 7) = *((_DWORD *)Src + v5 - 7); /*0x10281c94*/
UnwindUp6:
*((_DWORD *)a1 + v5 - 6) = *((_DWORD *)Src + v5 - 6); /*0x10281c98*/
UnwindUp5:
*((_DWORD *)a1 + v5 - 5) = *((_DWORD *)Src + v5 - 5); /*0x10281ca0*/
UnwindUp4:
*((_DWORD *)a1 + v5 - 4) = *((_DWORD *)Src + v5 - 4); /*0x10281ca8*/
UnwindUp3:
*((_DWORD *)a1 + v5 - 3) = *((_DWORD *)Src + v5 - 3); /*0x10281cb0*/
UnwindUp2:
*((_DWORD *)a1 + v5 - 2) = *((_DWORD *)Src + v5 - 2); /*0x10281cb8*/
UnwindUp1:
*((_DWORD *)a1 + v5 - 1) = *((_DWORD *)Src + v5 - 1); /*0x10281cc0*/
v3 = (char *)Src + 4 * v5; /*0x10281ccf*/
v4 = (char *)a1 + 4 * v5; /*0x10281cd1*/
break; /*0x10281cd3*/
default:
qmemcpy(a1, Src, 4 * v5); /*0x10281bc3*/
v3 = (char *)Src + 4 * v5; /*0x10281bc3*/
v4 = (char *)a1 + 4 * v5; /*0x10281bc3*/
break; /*0x10281bc3*/
}
switch ( Size & 3 ) /*0x10281bc5*/
{
case 0u: /*0x10281bc5*/
result = a1; /*0x10281cec*/
break; /*0x10281cf2*/
case 1u: /*0x10281bc5*/
*v4 = *v3; /*0x10281cf6*/
result = a1; /*0x10281cf8*/
break; /*0x10281cfe*/
case 2u: /*0x10281bc5*/
*v4 = *v3; /*0x10281d02*/
v4[1] = v3[1]; /*0x10281d07*/
result = a1; /*0x10281d0a*/
break; /*0x10281d10*/
case 3u: /*0x10281bc5*/
*v4 = *v3; /*0x10281d16*/
v4[1] = v3[1]; /*0x10281d1b*/
v4[2] = v3[2]; /*0x10281d21*/
result = a1; /*0x10281d24*/
break; /*0x10281d2a*/
}
}
return result; /*0x10281cef*/
}
