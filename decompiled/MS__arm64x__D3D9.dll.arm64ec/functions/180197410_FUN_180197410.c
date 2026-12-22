/*
 * FUN_180197410 at 180197410
 * undefined FUN_180197410(void)
 * Address ranges: 180197410-1801976d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180197410(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                       uint param_5,uint param_6,uint param_7)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 extraout_x1;
  uint uVar6;
  longlong extraout_x8;
  longlong extraout_x8_00;
  longlong lVar7;
  uint uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *pcVar9;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 uVar13;
  
  uVar13 = **(undefined8 **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x28) = 0;
  uVar4 = FUN_1801973a8(param_1,param_5,param_6);
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar11 = uVar4 & 0xff;
  uVar10 = (uint)uVar4 & 0xff;
  if ((uVar4 & 0xff) != 0) {
    if (param_2 != 0) {
      lVar5 = *(longlong *)(param_1 + 0x20);
      if ((lVar5 == 0) || ((param_7 & 1) == 0)) {
        lVar5 = *(longlong *)(param_1 + 0x18);
      }
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000,uVar4,lVar5);
      iVar3 = (*extraout_x11)(uVar13,extraout_x1,param_2,param_1 + 0x28);
      uVar10 = (uint)uVar4 & 0xff;
      if (iVar3 < 0) {
        uVar10 = 0;
      }
      uVar11 = (ulonglong)uVar10;
      if (uVar10 == 0) {
        uVar11 = 0;
        goto LAB_180197624;
      }
    }
    if (((param_3 == 0) && (param_4 == 0)) || (lVar5 = *(longlong *)(param_1 + 0x20), param_6 == 0))
    {
      return (ulonglong)uVar10;
    }
    uVar10 = 0;
    do {
      uVar12 = 0;
      if (param_5 != 0) {
        do {
          if (param_3 == 0) {
            uVar8 = 1;
            uVar6 = uVar10;
            if (lVar5 == 0) {
              *(undefined4 *)(param_4 + 0x14) = 1;
              uVar6 = uVar12;
              uVar8 = uVar10;
            }
            *(uint *)(param_4 + 0xc) = uVar6;
            *(uint *)(param_4 + 0x10) = uVar8;
            uVar1 = 0x18;
            if (lVar5 != 0) {
              uVar1 = 0x20;
            }
            (*(code *)puVar2)(uVar1);
            lVar7 = extraout_x8_00;
            pcVar9 = extraout_x11_01;
          }
          else {
            if (lVar5 == 0) {
              *(undefined4 *)(param_3 + 0x10) = 1;
              uVar6 = uVar12;
              uVar8 = uVar10;
            }
            else {
              uVar6 = uVar10;
              uVar8 = 1;
            }
            *(uint *)(param_3 + 8) = uVar6;
            *(uint *)(param_3 + 0xc) = uVar8;
            uVar1 = 0x18;
            if (lVar5 != 0) {
              uVar1 = 0x20;
            }
            (*(code *)puVar2)(uVar1);
            lVar7 = extraout_x8;
            pcVar9 = extraout_x11_00;
          }
          iVar3 = (*pcVar9)(uVar13,*(undefined8 *)(lVar7 + param_1));
          if (iVar3 < 0) {
            uVar11 = 0;
            break;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < param_5);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_6);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
  }
LAB_180197624:
  uVar10 = 0;
  if (param_6 != 0) {
    do {
      uVar12 = 0;
      if (param_5 != 0) {
        do {
          uVar4 = (ulonglong)(uVar12 + uVar10 * param_5);
          if (*(longlong *)(*(longlong *)(param_1 + 0x30) + uVar4 * 0x28) != 0) {
            (*(code *)puVar2)();
            (*extraout_x11_02)();
            *(undefined8 *)(*(longlong *)(param_1 + 0x30) + uVar4 * 0x28) = 0;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < param_5);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_6);
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_03)();
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return uVar11;
}

