// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __XcptFilter
// address: 0x10286f26
// end: 0x1028708a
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

v2 = _getptd(); /*0x10286f35*/
v3 = (int *)v2[21]; /*0x10286f37*/
v4 = v3; /*0x10286f3f*/
do /*0x10286f50*/
{
if ( *v4 == a1 ) /*0x10286f43*/
break; /*0x10286f43*/
v4 += 3; /*0x10286f48*/
}
while ( v4 < &v3[3 * dword_10798E84] ); /*0x10286f50*/
if ( v4 >= &v3[3 * dword_10798E84] || *v4 != a1 ) /*0x10286f5e*/
v4 = nullptr; /*0x10286f60*/
if ( v4 == nullptr ) /*0x10286f64*/
return UnhandledExceptionFilter(ExceptionInfo); /*0x10286f64*/
v5 = (void (__cdecl *)(int))v4[2]; /*0x10286f6a*/
if ( v5 == nullptr ) /*0x10286f72*/
return UnhandledExceptionFilter(ExceptionInfo); /*0x1028707f*/
if ( v5 == (void (__cdecl *)(int))5 ) /*0x10286f7b*/
{
v4[2] = 0; /*0x10286f7d*/
return 1; /*0x10286f83*/
}
else
{
if ( v5 != (void (__cdecl *)(int))1 ) /*0x10286f8c*/
{
v12 = v2[22]; /*0x10286f95*/
v2[22] = (DWORD)ExceptionInfo; /*0x10286f9b*/
v7 = v4[1]; /*0x10286f9e*/
if ( v7 == 8 ) /*0x10286fa4*/
{
v8 = dword_10798E78; /*0x10286faa*/
if ( dword_10798E78 < dword_10798E78 + dword_10798E7C ) /*0x10286fb9*/
{
v9 = 12 * dword_10798E78; /*0x10286fbe*/
do /*0x10286fdd*/
{
*(_DWORD *)(v9 + v2[21] + 8) = 0; /*0x10286fc4*/
++v8; /*0x10286fd5*/
v9 += 12; /*0x10286fd8*/
}
while ( v8 < dword_10798E78 + dword_10798E7C ); /*0x10286fdd*/
}
v10 = *v4; /*0x10286fe2*/
v11 = v2[23]; /*0x10286fea*/
switch ( v10 ) /*0x10286fed*/
{
case -1073741682: /*0x10286fed*/
v2[23] = 131; /*0x10286fef*/
break;
case -1073741680: /*0x10286fed*/
v2[23] = 129; /*0x10287000*/
break;
case -1073741679: /*0x10286fed*/
v2[23] = 132; /*0x10287011*/
break;
case -1073741677: /*0x10286fed*/
v2[23] = 133; /*0x10287022*/
break;
case -1073741683: /*0x10286fed*/
v2[23] = 130; /*0x10287033*/
break;
case -1073741681: /*0x10286fed*/
v2[23] = 134; /*0x10287044*/
break;
case -1073741678: /*0x10286fed*/
v2[23] = 138; /*0x10287055*/
break;
default:
break; /*0x10286fed*/
}
v5(a1: 8); /*0x10287061*/
v2[23] = v11; /*0x10287064*/
}
else
{
v4[2] = 0; /*0x10287069*/
v5(a1: v7); /*0x1028706e*/
}
v2[22] = v12; /*0x10287074*/
}
return -1; /*0x10287077*/
}
}
