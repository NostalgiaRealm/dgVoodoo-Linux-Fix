/*
 * FUN_140012188 at 140012188
 * undefined __cdecl FUN_140012188(longlong * param_1, ulonglong param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 140012188-14001229f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140012188(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4)

{
  int nNumerator;
  undefined2 uVar1;
  longlong lVar2;
  int cx;
  int iVar3;
  HMODULE pHVar4;
  HANDLE h;
  HANDLE pvVar5;
  longlong lVar6;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  
  lVar2 = (param_2 & 0xffffffff) * 0x20;
  uVar1 = *(undefined2 *)param_4;
  *(undefined8 *)(*param_1 + lVar2) = param_3;
  lVar6 = *param_1;
  *(undefined8 *)(lVar2 + lVar6 + 8) = *param_4;
  *(undefined4 *)(lVar2 + lVar6 + 0x10) = *(undefined4 *)(param_4 + 1);
  pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
  h = LoadImageW(pHVar4,(LPCWSTR)uVar1,0,0,0,0x8000);
  pvVar5 = (HANDLE)0x0;
  if (h != (HANDLE)0x0) {
    GetObjectW(h,0x20,auStack_50);
    iVar3 = *(int *)((longlong)param_4 + 4);
    nNumerator = *(int *)(param_4 + 1);
    cx = MulDiv(local_4c,nNumerator,iVar3);
    iVar3 = MulDiv(local_48,nNumerator,iVar3);
    pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
    pvVar5 = LoadImageW(pHVar4,(LPCWSTR)uVar1,0,cx,iVar3,0);
  }
  *(HANDLE *)(lVar2 + *param_1 + 0x18) = pvVar5;
  return;
}

