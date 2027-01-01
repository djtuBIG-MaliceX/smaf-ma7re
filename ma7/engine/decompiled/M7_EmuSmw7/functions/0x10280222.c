// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AtlIAccessibleInvokeHelper@ATL@@YGJPAUIAccessible@@JABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z
// address: 0x10280222
// end: 0x102807bd
// pseudocode: provider-specific Hex-Rays C (not original source)

HRESULT __stdcall ATL::AtlIAccessibleInvokeHelper(
IAccessible *a1,
int a2,
const _GUID *a3,
unsigned int a4,
int lVal,
tagDISPPARAMS *a6,
tagVARIANT *a7,
tagEXCEPINFO *a8,
unsigned int *a9)
{
int v10; // edx
tagDISPPARAMS *v12; // edi
VARIANTARG *cArgs; // ecx
VARIANTARG *rgvarg; // eax
VARIANTARG *v15; // esi
int v16; // eax
int v17; // ecx
int *v18; // edx
HRESULT v19; // esi
int v20; // ecx
int v21; // eax
VARIANTARG *p_pvarg; // eax
VARIANTARG *v23; // eax
VARIANTARG *v24; // eax
int v25; // edi
VARIANTARG **v26; // esi
VARIANTARG **v27; // eax
VARTYPE vt; // cx
VARIANTARG *v29; // eax
int v30; // eax
VARIANTARG *v31; // eax
int v32; // eax
VARIANTARG *v33; // esi
VARTYPE v34; // ax
LONG p_lVal; // eax
int v36; // eax
VARIANTARG *v37; // eax
bool v38; // zf
VARIANTARG *v39; // eax
int v40; // eax
_BYTE v41[4]; // [esp+8h] [ebp-48h] BYREF
VARIANTARG *pvarSrc; // [esp+Ch] [ebp-44h] BYREF
VARIANTARG *v43; // [esp+10h] [ebp-40h]
_DWORD *v44; // [esp+1Ch] [ebp-34h]
__int16 v45; // [esp+20h] [ebp-30h] BYREF
VARIANTARG v46; // [esp+30h] [ebp-20h]
VARIANTARG pvarg; // [esp+40h] [ebp-10h] BYREF
IAccessible *v48; // [esp+58h] [ebp+8h]

v10 = 0; /*0x1028022c*/
v45 = 0; /*0x10280232*/
if ( a1 == nullptr ) /*0x10280236*/
return -2147024809; /*0x1028023d*/
v12 = a6; /*0x10280242*/
if ( a6 == nullptr ) /*0x10280247*/
return -2147352568; /*0x1028024e*/
cArgs = (VARIANTARG *)a6->cArgs; /*0x10280253*/
if ( (unsigned int)cArgs > 5 ) /*0x10280259*/
return -2147352562; /*0x10280259*/
v48 = nullptr; /*0x10280262*/
if ( a6->cNamedArgs != 0 ) /*0x10280265*/
{
a6 = (tagDISPPARAMS *)a6->rgdispidNamedArgs; /*0x1028026a*/
do /*0x10280270*/
{
rgvarg = a6->rgvarg; /*0x10280270*/
if ( a6->rgvarg >= cArgs ) /*0x10280274*/
return -2147352562; /*0x10280302*/
v15 = v12->rgvarg; /*0x1028027a*/
a6 = (tagDISPPARAMS *)((char *)a6 + 4); /*0x1028027c*/
v48 = (IAccessible *)((char *)v48 + 1); /*0x10280282*/
*(&pvarSrc + (_DWORD)rgvarg) = &v15[v10++]; /*0x10280285*/
}
while ( (unsigned int)v48 < v12->cNamedArgs ); /*0x10280270*/
}
if ( v48 < (IAccessible *)cArgs ) /*0x10280297*/
{
v16 = (int)&v12->rgvarg[(_DWORD)v48]; /*0x102802a4*/
v17 = (char *)cArgs - (char *)v48; /*0x102802a6*/
v18 = (int *)&v41[4 * v17]; /*0x102802a9*/
do /*0x102802b6*/
{
*v18 = v16; /*0x102802ad*/
v16 += 16; /*0x102802af*/
--v18; /*0x102802b2*/
--v17; /*0x102802b5*/
}
while ( v17 != 0 ); /*0x102802b6*/
}
v19 = -2147352573; /*0x102802bc*/
if ( a9 == nullptr ) /*0x102802c1*/
a9 = (unsigned int *)&lVal; /*0x102802c6*/
if ( a7 == nullptr ) /*0x102802cd*/
a7 = (tagVARIANT *)&v45; /*0x102802d2*/
VariantInit(&pvarg); /*0x102802d9*/
LOBYTE(v20) = lVal; /*0x102802f0*/
switch ( a2 ) /*0x102802f6*/
{
case -5018: /*0x102802f6*/
if ( v12->cArgs != 1 ) /*0x1028030b*/
goto LABEL_20; /*0x1028030b*/
v21 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG))a1->lpVtbl->accDoDefaultAction)( /*0x10280326*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi);
goto LABEL_22; /*0x10280326*/
case -5017: /*0x102802f6*/
if ( v12->cArgs != 2 ) /*0x10280334*/
goto LABEL_20; /*0x10280334*/
p_pvarg = pvarSrc; /*0x10280336*/
if ( pvarSrc->vt != 3 ) /*0x10280343*/
{
v19 = VariantChangeType(pvargDest: &pvarg, pvarSrc, wFlags: 0, vt: 3u); /*0x10280350*/
if ( v19 < 0 ) /*0x10280354*/
goto LABEL_26; /*0x10280354*/
p_pvarg = &pvarg; /*0x10280361*/
}
lVal = p_pvarg->lVal; /*0x10280364*/
v23 = v43; /*0x1028036a*/
if ( v43->vt != 3 ) /*0x10280371*/
{
v19 = VariantChangeType(pvargDest: &pvarg, pvarSrc: v43, wFlags: 0, vt: 3u); /*0x1028037e*/
if ( v19 < 0 ) /*0x10280382*/
goto LABEL_30; /*0x10280382*/
v23 = &pvarg; /*0x10280392*/
}
v21 = a1->lpVtbl->accHitTest(This: a1, xLeft: lVal, yTop: v23->lVal, pvarChild: a7); /*0x10280395*/
goto LABEL_22; /*0x102803a5*/
case -5016: /*0x102802f6*/
if ( v12->cArgs != 2 ) /*0x102803ab*/
goto LABEL_20; /*0x102803ab*/
v24 = pvarSrc; /*0x102803b1*/
if ( pvarSrc->vt != 3 ) /*0x102803b8*/
{
v19 = VariantChangeType(pvargDest: &pvarg, pvarSrc, wFlags: 0, vt: 3u); /*0x102803c9*/
if ( v19 < 0 ) /*0x102803cd*/
goto LABEL_26; /*0x102803cd*/
v24 = &pvarg; /*0x102803cf*/
}
v21 = ((int (__stdcall *)(IAccessible *, LONG, _DWORD, ULONG, LONG, LONG, tagVARIANT *))a1->lpVtbl->accNavigate)( /*0x102803d2*/
a1,
a2: v24->lVal,
a3: *(_DWORD *)&v43->vt,
a4: v43->decVal.Hi32,
a5: v43->lVal,
a6: v43->cyVal.Hi,
a7);
goto LABEL_22; /*0x102803eb*/
case -5015: /*0x102802f6*/
if ( v12->cArgs != 5 ) /*0x102803f4*/
goto LABEL_20; /*0x102803f4*/
v25 = 0; /*0x102803fa*/
while ( 1 ) /*0x102803fc*/
{
v26 = &pvarSrc + v25; /*0x102803fc*/
v27 = (VARIANTARG **)*v26; /*0x10280400*/
vt = (*v26)->vt; /*0x10280402*/
if ( (vt & 0x4000) == 0 || (vt & 0xF) == 0 ) /*0x1028040d*/
break; /*0x1028040d*/
if ( (vt & 0xC) != 0 ) /*0x10280412*/
{
VariantClear(pvarg: v27[2]); /*0x10280417*/
v29 = *v26; /*0x1028041d*/
*(*v26)->bstrVal = 3; /*0x10280422*/
v30 = v29->lVal + 8; /*0x1028042a*/
}
else
{
v30 = (int)v27[2]; /*0x1028042f*/
}
*((_DWORD *)&v46.vt + v25++) = v30; /*0x10280432*/
if ( v25 >= 4 ) /*0x1028043a*/
goto LABEL_48; /*0x1028043a*/
}
*a9 = v25; /*0x10280441*/
LABEL_48:
v21 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, _DWORD, _DWORD, _DWORD, _DWORD))a1->lpVtbl->accLocation)( /*0x10280443*/
a1,
a2: *(_DWORD *)&v46.vt,
a3: v46.decVal.Hi32,
a4: v46.lVal,
a5: v46.cyVal.Hi,
a6: *v44,
a7: v44[1],
a8: v44[2],
a9: v44[3]);
goto LABEL_22; /*0x10280461*/
case -5014: /*0x102802f6*/
if ( v12->cArgs != 2 ) /*0x1028046a*/
goto LABEL_20; /*0x1028046a*/
v31 = pvarSrc; /*0x10280470*/
if ( pvarSrc->vt != 3 ) /*0x10280477*/
{
v19 = VariantChangeType(pvargDest: &pvarg, pvarSrc, wFlags: 0, vt: 3u); /*0x10280488*/
if ( v19 < 0 ) /*0x1028048c*/
goto LABEL_26; /*0x1028048c*/
v31 = &pvarg; /*0x10280492*/
}
v21 = ((int (__stdcall *)(IAccessible *, LONG, _DWORD, ULONG, LONG, LONG))a1->lpVtbl->accSelect)( /*0x10280495*/
a1,
a2: v31->lVal,
a3: *(_DWORD *)&v43->vt,
a4: v43->decVal.Hi32,
a5: v43->lVal,
a6: v43->cyVal.Hi);
goto LABEL_22; /*0x102804ab*/
case -5013: /*0x102802f6*/
if ( v12->cArgs != 1 ) /*0x102804b4*/
goto LABEL_20; /*0x102804b4*/
v32 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accDefaultAction)( /*0x102804d0*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: &a7->decVal.Lo32);
goto LABEL_56; /*0x102804d0*/
case -5012: /*0x102802f6*/
v21 = ((int (__fastcall *)(int, int, IAccessible *, tagVARIANT *))a1->lpVtbl->get_accSelection)( /*0x102804f0*/
a1: v20,
a2: 2,
a3: a1,
a4: a7);
goto LABEL_22; /*0x102804f3*/
case -5011: /*0x102802f6*/
v21 = ((int (__fastcall *)(int, int, IAccessible *, tagVARIANT *))a1->lpVtbl->get_accFocus)( /*0x102804fe*/
a1: v20,
a2: 2,
a3: a1,
a4: a7);
goto LABEL_22; /*0x10280501*/
case -5010: /*0x102802f6*/
if ( v12->cArgs != 1 ) /*0x1028050a*/
goto LABEL_20; /*0x1028050a*/
v32 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accKeyboardShortcut)( /*0x10280526*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: &a7->decVal.Lo32);
goto LABEL_56; /*0x10280529*/
case -5009: /*0x102802f6*/
if ( v12->cArgs != 2 ) /*0x1028052f*/
goto LABEL_20; /*0x1028052f*/
v33 = pvarSrc; /*0x10280535*/
v34 = pvarSrc->vt; /*0x10280538*/
if ( (pvarSrc->vt & 0x4000) == 0 || (v34 & 0xC) != 0 ) /*0x10280542*/
{
if ( v34 == 16396 ) /*0x10280552*/
{
VariantClear(pvarg: pvarSrc->pvarVal); /*0x10280557*/
*v33->bstrVal = 8; /*0x10280560*/
p_lVal = v33->lVal + 8; /*0x10280568*/
}
else if ( v34 == 16392 ) /*0x10280571*/
{
p_lVal = pvarSrc->lVal; /*0x10280573*/
}
else
{
VariantClear(pvarg: pvarSrc); /*0x10280579*/
p_lVal = (LONG)&v33->lVal; /*0x1028057f*/
v33->vt = 8; /*0x10280582*/
}
v36 = ((int (__stdcall *)(IAccessible *, LONG, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accHelpTopic)( /*0x1028059e*/
a1,
a2: p_lVal,
a3: *(_DWORD *)&v43->vt,
a4: v43->decVal.Hi32,
a5: v43->lVal,
a6: v43->cyVal.Hi,
a7: &a7->decVal.Lo32);
LABEL_72:
v19 = v36; /*0x102805a1*/
if ( v36 >= 0 ) /*0x102805a5*/
a7->vt = 3; /*0x102805ae*/
}
else
{
v19 = -2147352571; /*0x10280544*/
LABEL_26:
*a9 = 0; /*0x10280356*/
}
goto LABEL_106; /*0x1028035c*/
case -5008: /*0x102802f6*/
if ( v12->cArgs != 1 ) /*0x102805bc*/
goto LABEL_20; /*0x102805bc*/
v32 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accHelp)( /*0x102805d8*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: &a7->decVal.Lo32);
goto LABEL_56; /*0x102805db*/
case -5007: /*0x102802f6*/
if ( v12->cArgs != 1 ) /*0x102805e4*/
goto LABEL_20; /*0x102805e4*/
v21 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, tagVARIANT *))a1->lpVtbl->get_accState)( /*0x102805fc*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: a7);
goto LABEL_22; /*0x102805ff*/
case -5006: /*0x102802f6*/
if ( v12->cArgs != 1 ) /*0x10280608*/
goto LABEL_20; /*0x10280608*/
v21 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, tagVARIANT *))a1->lpVtbl->get_accRole)( /*0x10280620*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: a7);
goto LABEL_22; /*0x10280623*/
case -5005: /*0x102802f6*/
if ( v12->cArgs != 1 ) /*0x1028062c*/
goto LABEL_20; /*0x1028062c*/
v32 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accDescription)( /*0x10280648*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: &a7->decVal.Lo32);
goto LABEL_56; /*0x1028064b*/
case -5004: /*0x102802f6*/
if ( (lVal & 2) != 0 ) /*0x10280652*/
{
if ( v12->cArgs == 1 ) /*0x10280658*/
{
v32 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accValue)( /*0x10280674*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: &a7->decVal.Lo32);
goto LABEL_56; /*0x10280677*/
}
goto LABEL_20; /*0x10280658*/
}
if ( (lVal & 4) == 0 ) /*0x1028067f*/
{
LABEL_91:
if ( (lVal & 2) != 0 ) /*0x102806d6*/
{
if ( v12->cArgs == 1 ) /*0x102806dc*/
{
v32 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accName)( /*0x102806f8*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: &a7->decVal.Lo32);
LABEL_56:
v19 = v32; /*0x102804d3*/
if ( v32 >= 0 ) /*0x102804d7*/
a7->vt = 8; /*0x102804e0*/
goto LABEL_106; /*0x102804e5*/
}
LABEL_20:
v19 = -2147352562; /*0x1028030d*/
goto LABEL_106; /*0x10280312*/
}
if ( (lVal & 4) == 0 ) /*0x10280703*/
{
LABEL_100:
if ( v12->cArgs == 1 ) /*0x1028075c*/
{
v40 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, ULONG *))a1->lpVtbl->get_accChild)( /*0x10280778*/
a1,
a2: *(_DWORD *)&pvarSrc->vt,
a3: pvarSrc->decVal.Hi32,
a4: pvarSrc->lVal,
a5: pvarSrc->cyVal.Hi,
a6: &a7->decVal.Lo32);
LABEL_104:
v19 = v40; /*0x1028079c*/
if ( v40 >= 0 ) /*0x102807a0*/
a7->vt = 9; /*0x102807a5*/
goto LABEL_106; /*0x102807a5*/
}
goto LABEL_20; /*0x1028075c*/
}
if ( v12->cArgs != 2 ) /*0x10280708*/
goto LABEL_20; /*0x10280708*/
v39 = v43; /*0x10280711*/
v38 = v43->vt == 8; /*0x10280714*/
v46 = *pvarSrc; /*0x1028071b*/
if ( !v38 ) /*0x1028071f*/
{
v19 = VariantChangeType(pvargDest: &pvarg, pvarSrc: v43, wFlags: 0, vt: 3u); /*0x10280730*/
if ( v19 < 0 ) /*0x10280734*/
goto LABEL_30; /*0x10280734*/
v39 = &pvarg; /*0x1028073a*/
}
v21 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, LONG))a1->lpVtbl->put_accName)( /*0x10280750*/
a1,
a2: *(_DWORD *)&v46.vt,
a3: v46.decVal.Hi32,
a4: v46.lVal,
a5: v46.cyVal.Hi,
a6: v39->lVal);
goto LABEL_22; /*0x10280753*/
}
if ( v12->cArgs != 2 ) /*0x10280684*/
goto LABEL_20; /*0x10280684*/
v37 = v43; /*0x1028068d*/
v38 = v43->vt == 8; /*0x10280690*/
v46 = *pvarSrc; /*0x10280697*/
if ( v38 ) /*0x1028069b*/
goto LABEL_90; /*0x1028069b*/
v19 = VariantChangeType(pvargDest: &pvarg, pvarSrc: v43, wFlags: 0, vt: 3u); /*0x102806ac*/
if ( v19 >= 0 ) /*0x102806b0*/
{
v37 = &pvarg; /*0x102806b6*/
LABEL_90:
v21 = ((int (__stdcall *)(IAccessible *, _DWORD, ULONG, LONG, LONG, LONG))a1->lpVtbl->put_accValue)( /*0x102806b9*/
a1,
a2: *(_DWORD *)&v46.vt,
a3: v46.decVal.Hi32,
a4: v46.lVal,
a5: v46.cyVal.Hi,
a6: v37->lVal);
LABEL_22:
v19 = v21; /*0x10280329*/
goto LABEL_106; /*0x1028032b*/
}
LABEL_30:
*a9 = 1; /*0x10280384*/
LABEL_106:
VariantClear(&pvarg); /*0x102807aa*/
return v19; /*0x102807b6*/
case -5003: /*0x102802f6*/
goto LABEL_91;
case -5002: /*0x102802f6*/
goto LABEL_100;
case -5001: /*0x102802f6*/
v36 = a1->lpVtbl->get_accChildCount(This: a1, pcountChildren: (int *)&a7->decVal.Lo32); /*0x10280787*/
goto LABEL_72; /*0x1028078a*/
case -5000: /*0x102802f6*/
v40 = a1->lpVtbl->get_accParent(This: a1, ppdispParent: (IDispatch **)&a7->decVal.Lo32); /*0x10280799*/
goto LABEL_104; /*0x10280799*/
default:
goto LABEL_106;
}
}
