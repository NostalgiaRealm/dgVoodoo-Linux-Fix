/*
 * FUN_1801d3838 at 1801d3838
 * undefined FUN_1801d3838(void)
 * Address ranges: 1801d3838-1801d39a7;1801d39bc-1801d3b1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d3838(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  undefined8 uVar11;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar5 == 0) {
      FUN_180105a30();
    }
  }
  if ((0x12 < param_2) || ((0x7ff70U >> (ulonglong)(param_2 & 0x1f) & 1) == 0)) {
    iVar5 = -0x7789f794;
    goto LAB_1801d3ae8;
  }
  if (4 < param_2 - 8) {
    iVar5 = -0x7789f796;
    goto LAB_1801d3ae8;
  }
  if (param_3 == 0) {
    iVar5 = 0;
    goto LAB_1801d3ae8;
  }
  uVar11 = *(undefined8 *)(param_1 + -0x5998);
  puVar6 = (undefined8 *)FUN_18021c090(0x48);
  if (puVar6 == (undefined8 *)0x0) {
    iVar5 = -0x7ff8fff2;
    goto LAB_1801d3ae8;
  }
  *puVar6 = &PTR_FUN_180227d98;
  puVar6[1] = 0;
  *(uint *)(puVar6 + 4) = param_2;
  puVar6[5] = uVar11;
  puVar6[6] = 0;
  puVar6[2] = puVar6;
  puVar6[3] = param_1 + -0x6838;
  *(undefined2 *)(puVar6 + 8) = 1;
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  puVar6[7] = 0;
  uVar11 = (*(code *)puVar4)(0x18021e000);
  lVar7 = (*extraout_x11)(uVar11,*(undefined4 *)(puVar6 + 4));
  puVar6[6] = lVar7;
  if (lVar7 == 0) {
    iVar5 = -0x7ff8fff2;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x154);
    if (*(int *)(param_1 + 0x150) == iVar5) {
      uVar1 = iVar5 << 1;
      if (iVar5 == 0) {
        uVar1 = 0x10;
      }
      lVar7 = CONCAT44(0,uVar1) << 3;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = CONCAT44(0,uVar1);
      if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
        lVar7 = -1;
      }
      lVar7 = FUN_18021c090(lVar7);
      if (lVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar7,*(undefined8 *)(param_1 + 0x148),
                            (ulonglong)*(uint *)(param_1 + 0x154) << 3);
      }
      iVar5 = -0x7ff8fff2;
LAB_1801d3a8c:
      (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_01)();
      puVar6[6] = 0;
    }
    else {
      *(undefined8 **)(*(longlong *)(param_1 + 0x148) + (ulonglong)*(uint *)(param_1 + 0x150) * 8) =
           puVar6;
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
      iVar5 = FUN_1801d8068(puVar6,&DAT_1802222e8,param_3);
      if (iVar5 < 0) {
        uVar11 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_00)(uVar11,puVar6[6]);
        uVar1 = *(uint *)(param_1 + 0x150);
        uVar10 = 0;
        if (uVar1 != 0) {
          do {
            iVar8 = (int)uVar10;
            if (*(undefined8 **)(*(longlong *)(param_1 + 0x148) + uVar10 * 8) == puVar6) {
              if (iVar8 != -1) {
                uVar9 = iVar8 + 1;
                if (uVar9 < uVar1) {
                  do {
                    uVar1 = uVar9 - 1;
                    uVar10 = (ulonglong)uVar9;
                    uVar9 = uVar9 + 1;
                    *(undefined8 *)(*(longlong *)(param_1 + 0x148) + (ulonglong)uVar1 * 8) =
                         *(undefined8 *)(*(longlong *)(param_1 + 0x148) + uVar10 * 8);
                  } while (uVar9 < *(uint *)(param_1 + 0x150));
                }
                *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
              }
              break;
            }
            uVar10 = (ulonglong)(iVar8 + 1U);
          } while (iVar8 + 1U < uVar1);
        }
        goto LAB_1801d3a8c;
      }
    }
    if (-1 < iVar5) goto LAB_1801d3ae8;
  }
  *puVar6 = &PTR_FUN_180227d98;
  FUN_18021c0c0(puVar6,0x48);
LAB_1801d3ae8:
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar5;
}

