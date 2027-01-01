// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CallCatchBlock@@YAPAXPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAU_CONTEXT@@PBU_s_FuncInfo@@PAXHK@Z
// address: 0x1003ac18
// end: 0x1003addc
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl CallCatchBlock(
EHExceptionRecord *a1,
EHRegistrationNode *a2,
_CONTEXT *a3,
const _s_FuncInfo *a4,
void *a5,
unsigned int a6)
{
void *v6; // ecx
void *v7; // ebx
unsigned int magicNumber; // eax
_BYTE v10[8]; // [esp+Ch] [ebp-50h] BYREF
int v11; // [esp+14h] [ebp-48h]
int v12; // [esp+18h] [ebp-44h]
int v13; // [esp+1Ch] [ebp-40h]
struct FrameInfo *FrameInfo; // [esp+20h] [ebp-3Ch]
__ehstate_t state; // [esp+24h] [ebp-38h]
void *v16; // [esp+3Ch] [ebp-20h]
CPPEH_RECORD ms_exc; // [esp+44h] [ebp-18h]

v7 = v6; /*0x1003ac24*/
v16 = v6; /*0x1003ac2c*/
v11 = 0; /*0x1003ac2f*/
state = a2[-1].state; /*0x1003ac36*/
FrameInfo = _CreateFrameInfo(a1: (struct FrameInfo *)v10, a2: a1->params.pExceptionObject); /*0x1003ac47*/
v13 = *(_DWORD *)(_getptd() + 124); /*0x1003ac52*/
v12 = *(_DWORD *)(_getptd() + 128); /*0x1003ac60*/
*(_DWORD *)(_getptd() + 124) = a1; /*0x1003ac68*/
*(_DWORD *)(_getptd() + 128) = a3; /*0x1003ac73*/
ms_exc.registration.TryLevel = 1; /*0x1003ac7d*/
v16 = _CallCatchBlock2(a1: a2, a2: a4, a3: v7, a4: (int)a5, a5: a6); /*0x1003ac97*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x1003ad52*/
a2[-1].state = state; /*0x1003ad70*/
_FindAndUnlinkFrame(a1: FrameInfo); /*0x1003ad76*/
*(_DWORD *)(_getptd() + 124) = v13; /*0x1003ad84*/
*(_DWORD *)(_getptd() + 128) = v12; /*0x1003ad8f*/
if ( a1->ExceptionCode == -529697949 && a1->NumberParameters == 3 ) /*0x1003ada1*/
{
magicNumber = a1->params.magicNumber; /*0x1003ada3*/
if ( (magicNumber == 429065504 || magicNumber == 429065505) /*0x1003adcb*/
&& v11 == 0
&& v16 != nullptr
&& IsExceptionObjectToBeDestroyed(a1: a1->params.pExceptionObject) != 0 )
{
_abnormal_termination(); /*0x1003adcd*/
__DestructExceptionObject((int)a1); /*0x1003add4*/
}
}
return v16; /*0x1003ad5e*/
}
