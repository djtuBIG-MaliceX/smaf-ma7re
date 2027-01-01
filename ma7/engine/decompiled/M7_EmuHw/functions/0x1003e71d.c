// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __XcptFilter
// address: 0x1003e71d
// end: 0x1003e881
// pseudocode: provider-specific Hex-Rays C (not original source)

LONG __cdecl _XcptFilter(int a1, struct _EXCEPTION_POINTERS *ExceptionInfo)
{
DWORD *v2; // esi
int *v3; // edx
int *v4; // ecx
void (__cdecl *v5)(int); // ebx
int v7; // eax
int v8; // edx
int v9; // eax
int v10; // ecx
DWORD v11; // edi
DWORD v12; // [esp+Ch] [ebp-4h]

v2 = _getptd(); /*0x1003e72c*/
v3 = (int *)v2[21]; /*0x1003e72e*/
v4 = v3; /*0x1003e736*/
do /*0x1003e747*/
{
if ( *v4 == a1 ) /*0x1003e73a*/
break; /*0x1003e73a*/
v4 += 3; /*0x1003e73f*/
}
while ( v4 < &v3[3 * dword_1021F314] ); /*0x1003e747*/
if ( v4 >= &v3[3 * dword_1021F314] || *v4 != a1 ) /*0x1003e755*/
v4 = nullptr; /*0x1003e757*/
if ( v4 == nullptr ) /*0x1003e75b*/
return UnhandledExceptionFilter(ExceptionInfo); /*0x1003e75b*/
v5 = (void (__cdecl *)(int))v4[2]; /*0x1003e761*/
if ( v5 == nullptr ) /*0x1003e769*/
return UnhandledExceptionFilter(ExceptionInfo); /*0x1003e876*/
if ( v5 == (void (__cdecl *)(int))5 ) /*0x1003e772*/
{
v4[2] = 0; /*0x1003e774*/
return 1; /*0x1003e77a*/
}
else
{
if ( v5 != (void (__cdecl *)(int))1 ) /*0x1003e783*/
{
v12 = v2[22]; /*0x1003e78c*/
v2[22] = (DWORD)ExceptionInfo; /*0x1003e792*/
v7 = v4[1]; /*0x1003e795*/
if ( v7 == 8 ) /*0x1003e79b*/
{
v8 = dword_1021F308; /*0x1003e7a1*/
if ( dword_1021F308 < dword_1021F308 + dword_1021F30C ) /*0x1003e7b0*/
{
v9 = 12 * dword_1021F308; /*0x1003e7b5*/
do /*0x1003e7d4*/
{
*(_DWORD *)(v9 + v2[21] + 8) = 0; /*0x1003e7bb*/
++v8; /*0x1003e7cc*/
v9 += 12; /*0x1003e7cf*/
}
while ( v8 < dword_1021F308 + dword_1021F30C ); /*0x1003e7d4*/
}
v10 = *v4; /*0x1003e7d9*/
v11 = v2[23]; /*0x1003e7e1*/
switch ( v10 ) /*0x1003e7e4*/
{
case -1073741682: /*0x1003e7e4*/
v2[23] = 131; /*0x1003e7e6*/
break;
case -1073741680: /*0x1003e7e4*/
v2[23] = 129; /*0x1003e7f7*/
break;
case -1073741679: /*0x1003e7e4*/
v2[23] = 132; /*0x1003e808*/
break;
case -1073741677: /*0x1003e7e4*/
v2[23] = 133; /*0x1003e819*/
break;
case -1073741683: /*0x1003e7e4*/
v2[23] = 130; /*0x1003e82a*/
break;
case -1073741681: /*0x1003e7e4*/
v2[23] = 134; /*0x1003e83b*/
break;
case -1073741678: /*0x1003e7e4*/
v2[23] = 138; /*0x1003e84c*/
break;
default:
break; /*0x1003e7e4*/
}
v5(a1: 8); /*0x1003e858*/
v2[23] = v11; /*0x1003e85b*/
}
else
{
v4[2] = 0; /*0x1003e860*/
v5(a1: v7); /*0x1003e865*/
}
v2[22] = v12; /*0x1003e86b*/
}
return -1; /*0x1003e86e*/
}
}
