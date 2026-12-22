/*
 * FUN_18015e408 at 18015e408
 * undefined FUN_18015e408(void)
 * Address ranges: 18015e408-18015e7c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18015e408(longlong param_1,longlong *param_2,int param_3,longlong *param_4,int param_5,
             uint param_6)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  longlong lVar11;
  code *extraout_x11;
  longlong *plVar12;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar13;
  code *local_60;
  longlong *local_58;
  longlong *local_50;
  longlong lStack_48;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if (((param_6 & 1) != 0) && (iVar5 = FUN_180101210(param_2 + 10,3,2), iVar5 == 2)) {
    lVar11 = *(longlong *)(param_1 + 0xf6e0);
    local_60 = FUN_18015e7d0;
    lVar13 = lVar11 + 0x12c0;
    FUN_18021af30(lVar13);
    if (*(char *)(lVar11 + 0x1500) == '\0') {
LAB_18015e52c:
      plVar12 = *(longlong **)(lVar11 + 0x14e0);
      *plVar12 = param_1;
      plVar12[1] = (longlong)param_2;
      (*(code *)puVar4)(0x18021e000);
      (*extraout_x11)();
    }
    else {
      local_58 = (longlong *)FUN_18021af80(lVar13,0x10);
      if (local_58 == (longlong *)0x0) {
        FUN_18021b280(lVar13);
        thunk_FUN_18021cea0(100);
        FUN_18021af30(lVar13);
        goto LAB_18015e52c;
      }
      FUN_1801012e0(lVar11 + 0x1300);
      local_58[1] = 0x10;
      local_58[2] = param_1;
      puVar9 = (undefined8 *)((longlong)local_58 + 0x27U & 0xfffffffffffffff8);
      local_58[3] = (longlong)param_2;
      DataMemoryBarrier(2,3);
      *puVar9 = 0;
      *local_58 = (longlong)local_60;
      *(undefined8 **)(lVar11 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28 + 0x1390) = puVar9;
      if (*(char *)(lVar11 + 0x1501) != '\0') {
        FUN_18021b280(lVar13);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar11 + 0x1380));
        goto LAB_18015e554;
      }
    }
    FUN_18021b280(lVar13);
  }
LAB_18015e554:
  if ((int)param_2[10] == 3) {
    plVar12 = (longlong *)param_2[7];
    uVar8 = 0;
    if (plVar12 != (longlong *)0x0) {
      if ((*(uint *)(*plVar12 + (ulonglong)*(uint *)(plVar12 + 1) * 0x20 + 0x14) & 1) != 0) {
        uVar8 = 0;
        lVar13 = param_2[8];
        local_58 = (longlong *)
                   (((ulonglong)(uint)((int)param_2[9] + (int)plVar12[5] * 2) & 0x3fffffff) * 4);
        lStack_48 = (longlong)local_58 + 4;
        local_60 = (code *)0x0;
        local_50 = local_58;
        (*(code *)puVar4)(0x18021e000);
        iVar5 = (*extraout_x11_00)(lVar13,0,&local_50,&local_60);
        if (-1 < iVar5) {
          uVar8 = *(uint *)((longlong)local_58 + (longlong)local_60);
          local_50 = (longlong *)0x0;
          lStack_48 = 0;
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11_01)(lVar13,0,&local_50);
        }
      }
      uVar8 = (uint)(uVar8 == 1);
    }
    if (uVar8 != 0) {
      local_58 = param_2;
      uVar6 = thunk_FUN_18021cdd8(param_1 + 0xf888);
      if ((int)param_2[10] != 0) {
        uVar2 = *(uint *)(param_1 + 0xf880);
        uVar8 = 0;
        if (uVar2 != 0) {
          uVar10 = uVar2;
          do {
            uVar3 = uVar10 + uVar8 >> 1;
            uVar7 = (ulonglong)uVar3;
            plVar12 = *(longlong **)(*(longlong *)(param_1 + 0xf878) + uVar7 * 0x18);
            if (plVar12 <= param_2) {
              if (param_2 <= plVar12) break;
              uVar8 = uVar3 + 1;
              uVar7 = (ulonglong)uVar8;
              uVar3 = uVar10;
            }
            uVar10 = uVar3;
          } while (uVar10 != uVar8);
          if ((((uint)uVar7 != uVar2) &&
              (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0xf878) + uVar7 * 0x18),
              (longlong *)*puVar1 == param_2)) && (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0))
          {
            FUN_180160738(uVar6,*(longlong *)(param_1 + 0xf848) + (ulonglong)(uint)*puVar1 * 0x40);
            *(undefined1 *)
             (*(longlong *)(param_1 + 0xf848) + (ulonglong)(uint)*puVar1 * 0x40 + 0x3d) = 1;
            FUN_180161398(param_1 + 0xf870,&local_58);
          }
        }
      }
      thunk_FUN_18021cdec(param_1 + 0xf888);
    }
  }
  if ((param_3 == 8) || (param_3 == 9)) {
    if (param_5 - 1U < 3) {
      return 0x80004005;
    }
    if ((int)param_2[10] != 0) {
LAB_18015e7a4:
      *(undefined1 *)(param_2 + 0xb) = 1;
      return 1;
    }
LAB_18015e75c:
    if (param_5 != 0) {
      *(int *)param_4 = (int)param_2[5];
    }
  }
  else {
    if (param_3 == 10) {
      if (param_5 - 1U < 7) {
        return 0x80004005;
      }
      if ((int)param_2[10] != 0) goto LAB_18015e7a4;
    }
    else {
      if (param_3 == 0xb) {
        if (param_5 - 1U < 3) {
          return 0x80004005;
        }
        if ((int)param_2[10] != 0) {
          return 1;
        }
        goto LAB_18015e75c;
      }
      if (param_3 != 0xc) {
        return 0x80004005;
      }
      if (param_5 - 1U < 7) {
        return 0x80004005;
      }
      if ((int)param_2[10] != 0) {
        return 1;
      }
    }
    if (param_5 != 0) {
      *param_4 = param_2[5];
    }
  }
  return 0;
}

