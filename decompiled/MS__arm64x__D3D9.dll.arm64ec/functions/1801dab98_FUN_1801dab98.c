/*
 * FUN_1801dab98 at 1801dab98
 * undefined FUN_1801dab98(void)
 * Address ranges: 1801dab98-1801dad63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801dab98(longlong param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 *local_60;
  longlong lStack_58;
  longlong local_50;
  
  uVar10 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    if (((*(uint *)(*(longlong *)(param_1 + 0x58) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar4 == 0) {
        FUN_180105a30();
      }
    }
    puVar2 = __hybrid_os_arm64x_dispatch_icall;
    uVar9 = (&DAT_180247820)[(ulonglong)*(uint *)(param_1 + 0xf0) * 0x4c];
    local_60 = &DAT_180247820;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar5 = (*extraout_x11)(uVar9);
    if ((uVar5 < 5) && ((0x12U >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
      uVar10 = 0x88760874;
    }
    else if (uVar5 == 2) {
      uVar10 = 0x88760870;
    }
    else if (uVar5 == 3) {
      uVar10 = 0x88760868;
    }
    else if (uVar5 == 0) {
      param_2[1] = 0;
      *param_2 = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      if ((*(char *)(param_1 + 0x101) == '\0') &&
         ((*(uint *)(*(longlong *)(param_1 + 0x188) + 0xe78) >> 0xe & 1) != 0)) {
        lVar6 = (ulonglong)*(uint *)(param_1 + 0xf0) * 0x260;
        puVar7 = local_60 + 4;
        (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_00)(uVar9,&lStack_58,*(undefined4 *)((longlong)puVar7 + lVar6));
        thunk_FUN_18021ce3c(&local_60);
        puVar8 = *(undefined8 **)(param_1 + 0x110);
        *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x128);
        puVar7 = local_60;
        if (local_50 < (longlong)puVar8) {
          puVar7 = puVar8;
        }
        if (lStack_58 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801dacfc);
          (*pcVar3)();
        }
        uVar10 = 0;
        if (lStack_58 != 0) {
          uVar10 = (undefined4)((longlong)puVar7 / lStack_58);
        }
        *(undefined4 *)((longlong)param_2 + 4) = uVar10;
        uVar10 = 0;
        if (lStack_58 != 0) {
          uVar10 = (undefined4)(((longlong)local_60 - local_50) / lStack_58);
        }
        *(undefined4 *)(param_2 + 1) = uVar10;
        param_2[2] = *(undefined8 *)(param_1 + 0x110);
      }
      uVar10 = 0;
    }
    if (bVar1) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return uVar10;
}

