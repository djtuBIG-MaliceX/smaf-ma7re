// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Serialize@CByteArray@@UAEXAAVCArchive@@@Z
// address: 0x1028bafc
// end: 0x1028bb79
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CByteArray::Serialize(CByteArray *this, CArchive *a2)
{
unsigned int v3; // edi
char *j; // esi
unsigned int v5; // ebx
int Count; // eax
unsigned int v7; // edi
char *i; // esi
unsigned int v9; // ebx

if ( (*((_BYTE *)a2 + 24) & 1) != 0 ) /*0x1028bb0f*/
{
Count = CArchive::ReadCount(this: a2); /*0x1028bb3f*/
CByteArray::SetSize(this, Size: Count, a3: -1); /*0x1028bb49*/
v7 = *((_DWORD *)this + 2); /*0x1028bb4e*/
for ( i = *((char **)this + 1); v7 != 0; v7 -= v9 ) /*0x1028bb56*/
{
v9 = 0x7FFFFFFF; /*0x1028bb58*/
if ( v7 < 0x7FFFFFFF ) /*0x1028bb5f*/
v9 = v7; /*0x1028bb61*/
CArchive::Read(this: a2, a2: i, a3: v9); /*0x1028bb67*/
i += v9; /*0x1028bb6c*/
}
}
else
{
CArchive::WriteCount(this: a2, a2: *((_DWORD *)this + 2)); /*0x1028bb14*/
v3 = *((_DWORD *)this + 2); /*0x1028bb19*/
for ( j = *((char **)this + 1); v3 != 0; v3 -= v5 ) /*0x1028bb21*/
{
v5 = 0x7FFFFFFF; /*0x1028bb23*/
if ( v3 < 0x7FFFFFFF ) /*0x1028bb2a*/
v5 = v3; /*0x1028bb2c*/
CArchive::Write(this: a2, Src: j, a3: v5); /*0x1028bb32*/
j += v5; /*0x1028bb37*/
}
}
}
