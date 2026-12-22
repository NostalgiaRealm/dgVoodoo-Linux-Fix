/*
 * FUN_180133168 at 180133168
 * undefined FUN_180133168(void)
 * Address ranges: 180133168-180133497
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180133168(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 *param_4,
                 undefined4 *param_5,ulonglong param_6)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_50 [16];
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  iVar6 = 0;
  if (*(longlong *)(param_1 + 0x30) == 0) {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      auVar13 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      iVar6 = (*extraout_x11_01)(auVar13._0_8_,*(undefined4 *)(param_1 + 0x94),
                                 *(undefined4 *)(param_1 + 0x98),auVar13._8_8_ & 0xffffffff,
                                 param_3 & 0xffffffff,param_4,param_5);
      return iVar6;
    }
    FUN_180131e58();
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    cVar4 = (*extraout_x11)(uVar7,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98));
    if (cVar4 != '\0') {
      uVar5 = FUN_180132170(param_1,*(undefined1 *)(param_1 + 0x60));
      iVar6 = (uVar5 & 0xff ^ 1) << 1;
      uVar7 = (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_00)(uVar7,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),0);
      *(undefined1 *)(param_1 + 0xee) = 0;
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
  }
  else {
    uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    cVar4 = (*extraout_x11_02)(uVar7,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98)
                              );
    if (cVar4 != '\0') {
      uVar7 = (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_03)(uVar7,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),0);
      if (*(longlong *)(param_1 + 0x30) != 0) {
        uVar8 = (ulonglong)(*(uint *)(param_1 + 0x40) >> 2);
        puVar9 = *(undefined4 **)(param_1 + 0x38);
        if (3 < *(uint *)(param_1 + 0x40)) {
          do {
            uVar8 = uVar8 - 1;
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          } while (uVar8 != 0);
        }
        uVar5 = *(uint *)(param_1 + 0x40);
        uVar8 = (ulonglong)uVar5 & 3;
        puVar10 = (undefined1 *)(*(longlong *)(param_1 + 0x38) + (ulonglong)(uVar5 >> 2) * 4);
        if ((uVar5 & 3) != 0) {
          do {
            uVar8 = uVar8 - 1;
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          } while (uVar8 != 0);
        }
      }
      *(undefined1 *)(param_1 + 0xee) = 0;
    }
    *param_4 = *(undefined8 *)(param_1 + 0x28);
    *param_5 = *(undefined4 *)(param_1 + 0x18);
    if ((param_6 & 1) != 0) {
      uVar11 = 0x80808080;
      uVar5 = 0;
      uVar12 = 0;
      uVar1 = (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c) + 0xfff >> 0xc;
      if (uVar1 != 0) {
        bVar2 = false;
        uVar8 = 0;
        do {
          if ((*(byte *)(*(longlong *)(param_1 + 0x38) + uVar8) & uVar11) != 0) {
            if (uVar5 != uVar12) {
              if (!bVar2) {
                FUN_180131e58(param_1);
                bVar2 = true;
              }
              FUN_1801322a8(param_1,auStack_50,uVar5,uVar12);
              (*(code *)puVar3)();
              (*extraout_x11_04)(param_1,auStack_50);
              uVar5 = uVar12;
            }
            uVar5 = uVar5 + 1;
          }
          uVar12 = uVar12 + 1;
          *(byte *)(*(longlong *)(param_1 + 0x38) + uVar8) =
               *(byte *)(*(longlong *)(param_1 + 0x38) + uVar8) | (byte)uVar11;
          *(byte *)(*(longlong *)(param_1 + 0x30) + uVar8) =
               *(byte *)(*(longlong *)(param_1 + 0x30) + uVar8) | (byte)uVar11;
          uVar8 = (ulonglong)((uVar11 & 1) + (int)uVar8);
          uVar11 = uVar11 >> 1 | uVar11 << 0x1f;
        } while (uVar12 < uVar1);
        if (uVar5 != uVar12) {
          if (!bVar2) {
            FUN_180131e58(param_1);
          }
          FUN_1801322a8(param_1,auStack_50,uVar5,uVar12);
          (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_05)(param_1,auStack_50);
        }
      }
      iVar6 = 0;
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 1;
    }
  }
  *param_4 = *(undefined8 *)(param_1 + 0x28);
  *param_5 = *(undefined4 *)(param_1 + 0x18);
  return iVar6;
}

