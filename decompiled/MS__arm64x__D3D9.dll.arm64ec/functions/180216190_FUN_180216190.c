/*
 * FUN_180216190 at 180216190
 * undefined FUN_180216190(void)
 * Address ranges: 180216190-180216243;180216254-180216347;180216358-1802163bf;18021647c-1802165f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180216190(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  bool bVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar13;
  longlong *plVar14;
  undefined8 uVar15;
  longlong local_70;
  longlong local_68;
  undefined8 *local_60;
  undefined8 local_50;
  uint uStack_48;
  undefined4 uStack_44;
  
  thunk_FUN_18021cdd8(param_1 + 0x18);
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  uVar13 = *(uint *)(param_1 + 0x74);
  bVar6 = false;
  if (uVar13 == 0xffffffff) {
LAB_1802161fc:
    uVar13 = *(uint *)(param_1 + 0x68);
    uVar9 = *(uint *)(param_1 + 0x6c);
    if (uVar13 == uVar9) {
      uVar13 = uVar9 << 1;
      if (uVar9 == 0) {
        uVar13 = 0x10;
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar13);
      lVar11 = CONCAT44(0,uVar13) << 4;
      if (SUB168(auVar3 * ZEXT816(0x10),8) != 0) {
        lVar11 = -1;
      }
      lVar11 = FUN_18021c090(lVar11);
      if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar11,*(undefined8 *)(param_1 + 0x60),
                            (ulonglong)*(uint *)(param_1 + 0x6c) << 4);
      }
      goto LAB_1802165a8;
    }
    puVar8 = (undefined8 *)
             (*(longlong *)(param_1 + 0x60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x10);
    *puVar8 = param_2;
    puVar8[1] = 0xffffffffffffffff;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    if (*(uint *)(param_1 + 0x74) != 0xffffffff) {
      *(uint *)(*(longlong *)(param_1 + 0x60) + (ulonglong)*(uint *)(param_1 + 0x74) * 0x10 + 0xc) =
           uVar13;
      *(undefined4 *)(*(longlong *)(param_1 + 0x60) + (ulonglong)uVar13 * 0x10 + 8) =
           *(undefined4 *)(param_1 + 0x74);
    }
    *(uint *)(param_1 + 0x74) = uVar13;
    if (*(int *)(param_1 + 0x70) == -1) {
      *(uint *)(param_1 + 0x70) = uVar13;
    }
    if (uVar13 == 0xffffffff) goto LAB_1802165a8;
  }
  else {
    plVar14 = (longlong *)(*(longlong *)(param_1 + 0x60) + (ulonglong)uVar13 * 0x10);
    if ((*plVar14 != 0) && (uVar13 = *(uint *)((longlong)plVar14 + 0xc), uVar13 == 0xffffffff))
    goto LAB_1802161fc;
    *(undefined8 *)(*(longlong *)(param_1 + 0x60) + (ulonglong)uVar13 * 0x10) = param_2;
    *(uint *)(param_1 + 0x74) = uVar13;
  }
  local_70 = 0;
  local_68 = 0;
  (*(code *)puVar7)(0x18021e000);
  (*extraout_x11)(param_1,param_2,&local_68,&local_70);
  local_50 = param_2;
  uStack_48 = uVar13;
  puVar8 = (undefined8 *)FUN_180209068(param_1 + 0x48,&local_70);
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)FUN_18021c090(0x10);
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = 0;
      puVar8[1] = 0;
      local_60 = puVar8;
      lVar11 = FUN_18021c090(0x100);
      if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar11,*puVar8,(ulonglong)*(uint *)((longlong)puVar8 + 0xc) << 4);
      }
      FUN_18021c0c0(*puVar8);
      FUN_18021c0c0(puVar8,0x10);
    }
  }
  else {
    plVar14 = (longlong *)*puVar8;
    iVar1 = *(int *)((longlong)plVar14 + 0xc);
    if ((int)plVar14[1] == iVar1) {
      uVar13 = iVar1 << 1;
      if (iVar1 == 0) {
        uVar13 = 0x10;
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,uVar13);
      lVar11 = CONCAT44(0,uVar13) << 4;
      if (SUB168(auVar4 * ZEXT816(0x10),8) != 0) {
        lVar11 = -1;
      }
      lVar11 = FUN_18021c090(lVar11);
      if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar11,*plVar14,(ulonglong)*(uint *)((longlong)plVar14 + 0xc) << 4);
      }
    }
    else {
      puVar8 = (undefined8 *)(*plVar14 + (ulonglong)*(uint *)(plVar14 + 1) * 0x10);
      puVar8[1] = CONCAT44(uStack_44,uStack_48);
      *puVar8 = local_50;
      *(int *)(plVar14 + 1) = (int)plVar14[1] + 1;
      *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + local_68;
      bVar6 = true;
    }
  }
LAB_1802165a8:
  if ((*(ulonglong *)(param_1 + 0x10) <= *(ulonglong *)(param_1 + 8)) ||
     (lVar11 = FUN_180215fb0(param_1 + 0x60), lVar11 == 0)) {
    thunk_FUN_18021cdec(param_1 + 0x18);
    if (!bVar6) {
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_02)(param_1,param_2);
    }
    return;
  }
  local_70 = 0;
  local_68 = 0;
  (*(code *)puVar7)(0x18021e000);
  (*extraout_x11_00)(param_1,lVar11,&local_70,&local_68);
  plVar14 = (longlong *)FUN_180209068(param_1 + 0x48,&local_68);
  if (plVar14 != (longlong *)0x0) {
    plVar12 = (longlong *)*plVar14;
    uVar10 = 0;
    uVar13 = *(uint *)(plVar12 + 1);
    if (uVar13 != 0) {
      do {
        lVar2 = uVar10 * 0x10;
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        if (*(longlong *)(*plVar12 + lVar2) == lVar11) goto LAB_180216534;
      } while (uVar9 < uVar13);
    }
  }
  goto LAB_180216588;
LAB_180216534:
  while (uVar9 = (uint)uVar10, uVar9 < uVar13) {
    puVar8 = (undefined8 *)(*plVar12 + uVar10 * 0x10);
    uVar15 = *puVar8;
    puVar5 = (undefined8 *)(*plVar12 + (ulonglong)(uVar9 - 1) * 0x10);
    puVar5[1] = puVar8[1];
    *puVar5 = uVar15;
    uVar13 = *(uint *)(plVar12 + 1);
    uVar10 = (ulonglong)(uVar9 + 1);
  }
  *(int *)(plVar12 + 1) = (int)plVar12[1] + -1;
  puVar8 = (undefined8 *)*plVar14;
  if (*(int *)(puVar8 + 1) == 0) {
    if (puVar8 != (undefined8 *)0x0) {
      FUN_18021c0c0(*puVar8);
      FUN_18021c0c0(puVar8,0x10);
    }
    FUN_180161398(param_1 + 0x48,&local_68);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - local_70;
LAB_180216588:
  (*(code *)puVar7)(0x18021e000);
  (*extraout_x11_01)(param_1,lVar11);
  goto LAB_1802165a8;
}

