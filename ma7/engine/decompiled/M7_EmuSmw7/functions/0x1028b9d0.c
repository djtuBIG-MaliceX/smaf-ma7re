// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetSize@CByteArray@@QAEXHH@Z
// address: 0x1028b9d0
// end: 0x1028bad5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CByteArray::SetSize(CByteArray *this, int Size, int a3)
{
char *v4; // ebx
int v6; // ecx
void *v7; // eax
signed int v8; // ebx
signed int v9; // eax
int v10; // eax
signed int Sizea; // [esp+14h] [ebp+8h]

v4 = nullptr; /*0x1028b9d9*/
if ( Size < 0 ) /*0x1028b9df*/
goto LABEL_21; /*0x1028b9df*/
if ( a3 >= 0 ) /*0x1028b9ea*/
*((_DWORD *)this + 4) = a3; /*0x1028b9ec*/
if ( Size != 0 ) /*0x1028b9f1*/
{
v6 = *((_DWORD *)this + 1); /*0x1028ba07*/
if ( v6 == 0 ) /*0x1028ba0c*/
{
v7 = operator new(Size); /*0x1028ba0f*/
*((_DWORD *)this + 1) = v7; /*0x1028ba17*/
memset(a1: v7, Val: 0, Size); /*0x1028ba1a*/
*((_DWORD *)this + 3) = Size; /*0x1028ba22*/
LABEL_8:
*((_DWORD *)this + 2) = Size; /*0x1028ba25*/
return; /*0x1028ba28*/
}
v8 = *((_DWORD *)this + 3); /*0x1028ba2d*/
if ( Size <= v8 ) /*0x1028ba32*/
{
v9 = *((_DWORD *)this + 2); /*0x1028ba34*/
if ( Size > v9 ) /*0x1028ba39*/
memset(a1: (void *)(v6 + v9), Val: 0, Size: Size - v9); /*0x1028ba45*/
goto LABEL_8; /*0x1028ba4d*/
}
v10 = *((_DWORD *)this + 4); /*0x1028ba4f*/
if ( v10 == 0 ) /*0x1028ba54*/
{
v10 = *((_DWORD *)this + 2) / 8; /*0x1028ba5d*/
if ( v10 < 4 ) /*0x1028ba62*/
{
v10 = 4; /*0x1028ba78*/
}
else if ( v10 > 1024 ) /*0x1028ba6b*/
{
v10 = 1024; /*0x1028ba6d*/
}
}
Sizea = v8 + v10; /*0x1028ba7d*/
if ( Size >= v8 + v10 ) /*0x1028ba80*/
Sizea = Size; /*0x1028ba82*/
if ( Sizea >= v8 ) /*0x1028ba88*/
{
v4 = (char *)operator new(Size: Sizea); /*0x1028ba9a*/
memcpy(a1: v4, Src: *((const void **)this + 1), Size: *((_DWORD *)this + 2)); /*0x1028baa0*/
memset(a1: &v4[*((_DWORD *)this + 2)], Val: 0, Size: Size - *((_DWORD *)this + 2)); /*0x1028bab2*/
j__free(Block: *((void **)this + 1)); /*0x1028baba*/
*((_DWORD *)this + 2) = Size; /*0x1028bac5*/
*((_DWORD *)this + 3) = Sizea; /*0x1028bac8*/
goto LABEL_23; /*0x1028bac8*/
}
LABEL_21:
AfxThrowInvalidArgException(); /*0x1028ba8a*/
}
j__free(Block: *((void **)this + 1)); /*0x1028b9f6*/
*((_DWORD *)this + 3) = 0; /*0x1028b9fc*/
*((_DWORD *)this + 2) = 0; /*0x1028b9ff*/
LABEL_23:
*((_DWORD *)this + 1) = v4; /*0x1028bacb*/
}
