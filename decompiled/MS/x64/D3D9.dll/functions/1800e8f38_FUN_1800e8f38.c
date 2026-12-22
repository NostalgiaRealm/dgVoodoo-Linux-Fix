/*
 * FUN_1800e8f38 at 1800e8f38
 * undefined1 __fastcall FUN_1800e8f38(longlong * param_1, ulonglong param_2, uint param_3)
 * Address ranges: 1800e8f38-1800e8fe6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800e8f38(longlong *param_1,ulonglong param_2,uint param_3)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  uint local_res8 [2];
  ulonglong local_res10;
  uint local_res18 [2];
  
  local_res10 = param_2;
  local_res18[0] = param_3;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  uVar4 = 1;
  lVar1 = FUN_1800e90d4(param_1,&local_res10);
  if (lVar1 != 0) {
    plVar2 = (longlong *)FUN_1800e9160(lVar1 + 8,local_res18);
    if (plVar2 == (longlong *)0x0) {
      local_res8[0] = 0xffffffff;
      plVar2 = (longlong *)FUN_1800e9160(lVar1 + 8,local_res8);
      if (plVar2 == (longlong *)0x0) goto LAB_1800e8fce;
    }
    if ((*(int *)((longlong)plVar2 + 0x14) == 0) || (*(int *)(*plVar2 + 0x30) == 3)) {
      uVar3 = (**(code **)(**(longlong **)(*plVar2 + 0x18) + 0x40))();
      if ((ulonglong)plVar2[3] <= uVar3) goto LAB_1800e8fce;
    }
    uVar4 = 0;
  }
LAB_1800e8fce:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return uVar4;
}

