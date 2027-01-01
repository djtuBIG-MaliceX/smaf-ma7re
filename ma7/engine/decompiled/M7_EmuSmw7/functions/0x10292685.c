// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Remove@CSimpleList@@QAEHPAX@Z
// address: 0x10292685
// end: 0x102926c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CSimpleList::Remove(CSimpleList *this, char *a2)
{
char *v2; // edx
int result; // eax
int v4; // ecx
char *v5; // edi

v2 = *(char **)this; /*0x10292685*/
result = 0; /*0x10292687*/
if ( *(_DWORD *)this != 0 ) /*0x1029268b*/
{
if ( v2 == a2 ) /*0x10292694*/
{
*(_DWORD *)this = *(_DWORD *)&a2[*((_DWORD *)this + 1)]; /*0x1029269c*/
return 1; /*0x102926be*/
}
v4 = *((_DWORD *)this + 1); /*0x102926a0*/
do /*0x102926af*/
{
v5 = *(char **)&v2[v4]; /*0x102926a4*/
if ( v5 == a2 ) /*0x102926a9*/
break; /*0x102926a9*/
v2 = *(char **)&v2[v4]; /*0x102926ab*/
}
while ( v5 != nullptr ); /*0x102926af*/
if ( v2 != nullptr ) /*0x102926b4*/
{
*(_DWORD *)&v2[v4] = *(_DWORD *)&a2[v4]; /*0x102926b9*/
return 1; /*0x102926b9*/
}
}
return result; /*0x102926c0*/
}
