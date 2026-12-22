/*
 * FUN_101059d0 at 101059d0
 * undefined FUN_101059d0(void)
 * Address ranges: 101059d0-10105c0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101059d0(int param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 uVar9;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  
  uVar9 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    if (((*(uint *)(*(int *)(param_1 + 0x34) + 0xdd0) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar2 = true;
      iVar6 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar6 == 0) {
        FUN_10007af0(0);
        bVar2 = true;
      }
    }
    pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar1 = (&DAT_10196380)[*(int *)(param_1 + 0xac) * 0x8c];
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar5 = (*extraout_w11)(uVar1);
    if ((uVar5 < 5) && ((0x12U >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
      uVar9 = 0x88760874;
    }
    else if (uVar5 == 2) {
      uVar9 = 0x88760870;
    }
    else if (uVar5 == 3) {
      uVar9 = 0x88760868;
    }
    else if (uVar5 == 0) {
      param_2[1] = 0;
      *param_2 = 0;
      param_2[2] = 0;
      *(undefined4 *)(param_2 + 3) = 0;
      if ((*(char *)(param_1 + 0xbd) == '\0') &&
         ((*(uint *)(*(int *)(param_1 + 0x130) + 0xdd0) >> 0xe & 1) != 0)) {
        puVar7 = &DAT_10196394 + *(int *)(param_1 + 0xac) * 0x8c;
        (*pcVar3)();
        (*extraout_w11_00)(uVar1,&lStack_50,*puVar7);
        (*(code *)PTR_FUN_101910e8)(&local_58);
        lVar8 = *(longlong *)(param_1 + 200);
        if (lVar8 <= local_48) {
          lVar8 = local_58;
        }
        *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0xdc);
        if (lStack_50 == 0) {
                    /* WARNING: Does not return */
          uVar4 = SoftwareBreakpoint(0xf004,0x10105b8c);
          (*(code *)uVar4)();
        }
        uVar9 = 0;
        if (lStack_50 != 0) {
          uVar9 = (undefined4)(lVar8 / lStack_50);
        }
        *(undefined4 *)((int)param_2 + 4) = uVar9;
        uVar9 = 0;
        if (lStack_50 != 0) {
          uVar9 = (undefined4)((local_58 - local_48) / lStack_50);
        }
        *(undefined4 *)(param_2 + 1) = uVar9;
        *(longlong *)((int)param_2 + 0xc) = *(longlong *)(param_1 + 200);
      }
      uVar9 = 0;
    }
    if (bVar2) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar9;
}

