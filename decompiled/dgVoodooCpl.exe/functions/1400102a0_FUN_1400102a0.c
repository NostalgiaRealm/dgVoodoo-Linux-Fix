/*
 * FUN_1400102a0 at 1400102a0
 * undefined __fastcall FUN_1400102a0(longlong * param_1, uint param_2, undefined8 param_3, ushort * param_4)
 * Address ranges: 1400102a0-140010399
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400102a0(longlong *param_1,uint param_2,undefined8 param_3,ushort *param_4)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int nNumerator;
  longlong lVar4;
  int cx;
  int iVar5;
  HMODULE pHVar6;
  HANDLE h;
  HANDLE pvVar7;
  longlong lVar8;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  
  uVar1 = *(undefined8 *)param_4;
  uVar2 = *param_4;
  lVar8 = (ulonglong)param_2 * 0x20;
  *(undefined8 *)(lVar8 + *param_1) = param_3;
  lVar4 = *param_1;
  uVar3 = *(undefined4 *)(param_4 + 4);
  *(undefined8 *)(lVar8 + 8 + lVar4) = uVar1;
  *(undefined4 *)(lVar8 + 0x10 + lVar4) = uVar3;
  pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
  h = LoadImageW(pHVar6,(LPCWSTR)(ulonglong)uVar2,0,0,0,0x8000);
  pvVar7 = (HANDLE)0x0;
  if (h != (HANDLE)0x0) {
    GetObjectW(h,0x20,local_38);
    iVar5 = *(int *)(param_4 + 2);
    nNumerator = *(int *)(param_4 + 4);
    cx = MulDiv(local_34,nNumerator,iVar5);
    iVar5 = MulDiv(local_30,nNumerator,iVar5);
    pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
    pvVar7 = LoadImageW(pHVar6,(LPCWSTR)(ulonglong)uVar2,0,cx,iVar5,0);
  }
  *(HANDLE *)(lVar8 + 0x18 + *param_1) = pvVar7;
  return;
}

