// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018BA4
// address: 0x10018ba4
// end: 0x10018c79
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_10018BA4(struct _RTL_CRITICAL_SECTION *this, int a2, int a3, unsigned int a4)
{
struct _RTL_CRITICAL_SECTION *v5; // ebx
int v6; // eax
int v7; // eax

v5 = this + 163896; /*0x10018bb2*/
EnterCriticalSection(lpCriticalSection: this + 163896); /*0x10018bb9*/
switch ( a2 ) /*0x10018bd3*/
{
case 0: /*0x10018bd3*/
v6 = 0x2000; /*0x10018c0a*/
goto LABEL_11; /*0x10018c0a*/
case 1: /*0x10018bd3*/
v6 = 7168; /*0x10018c03*/
goto LABEL_11; /*0x10018c08*/
case 2: /*0x10018bd3*/
v6 = 6144; /*0x10018bfc*/
goto LABEL_11; /*0x10018c01*/
case 3: /*0x10018bd3*/
v6 = 5120; /*0x10018bf5*/
goto LABEL_11; /*0x10018bfa*/
case 4: /*0x10018bd3*/
v6 = 4096; /*0x10018bee*/
goto LABEL_11; /*0x10018bf3*/
case 5: /*0x10018bd3*/
v6 = 3072; /*0x10018be7*/
goto LABEL_11; /*0x10018bec*/
case 6: /*0x10018bd3*/
v6 = 2048; /*0x10018be0*/
goto LABEL_11; /*0x10018be5*/
case 7: /*0x10018bd3*/
v6 = 1024; /*0x10018bd9*/
goto LABEL_11; /*0x10018bde*/
case 8: /*0x10018bd3*/
v6 = 0; /*0x10018bd5*/
LABEL_11:
sub_100113F0(this: (_DWORD *)this + 50, a2: v6); /*0x10018c0f*/
break; /*0x10018c16*/
default:
break;
}
if ( a3 != 0 ) /*0x10018c1d*/
{
switch ( a3 ) /*0x10018c22*/
{
case 1: /*0x10018c22*/
v7 = 2; /*0x10018c3c*/
break;
case 2: /*0x10018c22*/
v7 = 3; /*0x10018c29*/
break;
case 3: /*0x10018c22*/
v7 = 4; /*0x10018c35*/
break;
default:
goto LABEL_20; /*0x10018c33*/
}
}
else
{
v7 = 1; /*0x10018c72*/
}
sub_1001140C(this: (_DWORD *)this + 50, a2: v7); /*0x10018c48*/
LABEL_20:
if ( a4 <= 1 ) /*0x10018c4f*/
sub_1001141C(this: (_DWORD *)this + 50, a2: a4); /*0x10018c5f*/
LeaveCriticalSection(lpCriticalSection: v5); /*0x10018c65*/
}
