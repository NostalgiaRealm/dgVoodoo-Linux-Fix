/*
 * FUN_18019b9f8 at 18019b9f8
 * undefined FUN_18019b9f8(void)
 * Address ranges: 18019b9f8-18019bfbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18019b9f8(longlong param_1,byte param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 extraout_x1;
  longlong lVar11;
  longlong extraout_x8;
  uint uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint *puVar13;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  undefined4 local_f0;
  undefined8 local_ec;
  undefined4 local_e4;
  undefined8 local_e0;
  uint *local_d8;
  uint *local_d0;
  int *local_c8;
  int local_c0;
  uint uStack_bc;
  undefined8 local_b8;
  longlong lStack_b0;
  int local_a8;
  undefined8 local_a4;
  uint local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined1 auStack_78 [8];
  uint local_70;
  uint local_6c;
  
  iVar8 = *(int *)(param_1 + 0x44);
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    lVar17 = FUN_1801982e8(param_1,param_2);
    cVar6 = *(char *)(param_1 + 0x16a);
  }
  else {
    uVar18 = 0;
    uVar16 = 0;
    uVar15 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      do {
        uVar15 = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          uVar12 = 1 << (ulonglong)(uVar16 & 0x1f);
          do {
            if (*(longlong *)(param_1 + 0x90) != 0) {
              iVar7 = thunk_FUN_18021d404(*(longlong *)(param_1 + 0x90) +
                                          (ulonglong)(*(int *)(param_1 + 0x3c) * uVar16) * 0x28 +
                                          0x18);
              uVar1 = 0;
              if (iVar7 == 0) {
                uVar1 = uVar12;
              }
              uVar18 = uVar18 | uVar1;
            }
            cVar6 = FUN_18019c3c8(param_1,uVar15,uVar16,1);
            uVar15 = uVar15 + 1;
            uVar1 = 0;
            if (cVar6 != '\0') {
              uVar1 = uVar12;
            }
            uVar18 = uVar18 | uVar1;
          } while (uVar15 < *(uint *)(param_1 + 0x30));
        }
        uVar15 = *(uint *)(param_1 + 0x34);
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar15);
    }
    if (iVar8 - 3U < 3) {
      if ((*(longlong *)(param_1 + 0x130) == 0) &&
         ((*(int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0 +
                   0x6cc) != 0xa000 || (*(int *)(param_1 + 0x178) == 1)))) {
        uVar10 = (ulonglong)*(uint *)(param_1 + 0x2c);
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x110) + 0x1cf54);
        if (*(uint *)(&DAT_1802270b0 + uVar10 * 4) < uVar16) {
          if (uVar16 == 0x10) {
            uVar10 = 0x22;
          }
          else if (uVar16 == 0x18) {
            uVar10 = 0x23;
          }
          else if (uVar16 == 0x20) {
            uVar10 = 0x26;
          }
        }
        FUN_1801ba810(&local_f0,uVar10);
        puVar5 = __hybrid_os_arm64x_dispatch_icall;
        lVar17 = *(longlong *)(param_1 + 0x78);
        if (lVar17 != 0) {
          (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11_00)(lVar17,auStack_78);
          uStack_bc = 5;
          if (uVar15 != 1) {
            uStack_bc = 9;
          }
          local_c0 = (int)local_ec;
          lStack_b0 = 0;
          local_b8 = 0;
          if ((0x210U >> (ulonglong)uStack_bc & 1) == 0) {
            if (uVar15 == 1) {
              lStack_b0 = (ulonglong)local_6c << 0x20;
              goto LAB_18019bcd4;
            }
          }
          else {
LAB_18019bcd4:
            local_b8 = 0xffffffff00000000;
          }
          iVar8 = (int)local_e0;
          *(longlong *)(param_1 + 0x130) = lVar17;
          local_98 = 0;
          uStack_90 = 0x500000000;
          local_a4 = 4;
          local_c8 = &local_a8;
          local_88 = 0;
          if ((int)local_e0 == 0) {
            local_c8 = (int *)0x0;
          }
          local_84 = 0;
          piVar2 = &local_c0;
          if ((int)local_ec == 0) {
            piVar2 = (int *)0x0;
          }
          local_a8 = (int)local_e0;
          local_9c = 0;
          uVar9 = **(undefined8 **)(param_1 + 0x128);
          *(undefined8 *)(param_1 + 0x140) = 0;
          cVar6 = FUN_1801973a8(param_1 + 0x118,local_70,local_6c);
          if (cVar6 != '\0') {
            if (piVar2 != (int *)0x0) {
              (*(code *)puVar5)(0x18021e000);
              iVar7 = (*extraout_x11_01)(uVar9,*(undefined8 *)(param_1 + 0x130),piVar2,
                                         param_1 + 0x140);
              if (iVar7 < 0) {
                cVar6 = '\0';
              }
            }
            if (cVar6 != '\0') {
              if ((local_c8 != (int *)0x0) && (uVar16 = 0, local_6c != 0)) {
                puVar14 = &local_9c;
                lVar17 = *(longlong *)(param_1 + 0x138);
                puVar13 = (uint *)&local_98;
                if (iVar8 == 0) {
                  puVar14 = (uint *)&DAT_0000000c;
                  puVar13 = (uint *)&DAT_00000010;
                }
                do {
                  uVar15 = 0;
                  if (local_70 != 0) {
                    do {
                      local_d0 = puVar13;
                      local_d8 = puVar14;
                      if (lVar17 == 0) {
                        puVar3 = (undefined4 *)((longlong)&local_98 + 4);
                        if (iVar8 == 0) {
                          puVar3 = (undefined4 *)&DAT_00000014;
                        }
                        *puVar3 = 1;
                        uVar18 = uVar15;
                        uVar12 = uVar16;
                      }
                      else {
                        uVar18 = uVar16;
                        uVar12 = 1;
                      }
                      *local_d8 = uVar18;
                      *local_d0 = uVar12;
                      uVar4 = 0x138;
                      if (lVar17 == 0) {
                        uVar4 = 0x130;
                      }
                      lVar11 = *(longlong *)(param_1 + 0x148) +
                               (ulonglong)(uVar15 + uVar16 * local_70) * 0x28;
                      (*(code *)puVar5)(uVar4);
                      iVar7 = (*extraout_x11_02)(uVar9,*(undefined8 *)(extraout_x8 + param_1),
                                                 local_c8,lVar11 + 8);
                      puVar13 = local_d0;
                      puVar14 = local_d8;
                      if (iVar7 < 0) {
                        cVar6 = '\0';
                        break;
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < local_70);
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 < local_6c);
                if (cVar6 == '\0') goto LAB_18019bea8;
              }
              (*(code *)puVar5)(0x18021e000);
              (*extraout_x11_05)();
              goto LAB_18019bf50;
            }
          }
LAB_18019bea8:
          uVar16 = 0;
          if (local_6c != 0) {
            do {
              uVar15 = 0;
              if (local_70 != 0) {
                uVar9 = 0x18021e000;
                do {
                  uVar10 = (ulonglong)(uVar15 + uVar16 * local_70);
                  lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x148) + uVar10 * 0x28);
                  if (lVar17 != 0) {
                    (*(code *)puVar5)(lVar17,uVar9);
                    (*extraout_x11_03)();
                    *(undefined8 *)(*(longlong *)(param_1 + 0x148) + uVar10 * 0x28) = 0;
                    uVar9 = extraout_x1;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < local_70);
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < local_6c);
          }
          if (*(longlong *)(param_1 + 0x140) != 0) {
            (*(code *)puVar5)(0x18021e000);
            (*extraout_x11_04)();
            *(undefined8 *)(param_1 + 0x140) = 0;
          }
          *(undefined8 *)(param_1 + 0x130) = 0;
        }
      }
LAB_18019bf50:
      if (*(char *)(param_1 + 0x16a) == '\0') {
        return *(longlong *)(param_1 + 0x140);
      }
      goto LAB_18019bf98;
    }
    if (*(longlong *)(param_1 + 0x140) == 0) {
      iVar8 = FUN_1801ba810(&local_f0,*(undefined4 *)(param_1 + 0x2c));
      if (*(char *)(param_1 + 0x248) == '\0') {
        local_f0 = (int)local_ec;
      }
      else {
        lVar17 = 0x80;
        if (iVar8 == 0x15) {
          lVar17 = 0x90;
        }
        local_f0 = *(undefined4 *)(lVar17 + *(longlong *)(param_1 + 8));
      }
      local_e0 = 0;
      if (uVar15 == 1) {
        local_ec = 5;
        local_e0 = 0x100000000;
      }
      else {
        local_ec = 9;
      }
      local_e4 = 0xffffffff;
      uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar9,*(undefined8 *)(param_1 + 0x78),&local_f0,param_1 + 0x140);
    }
    lVar17 = *(longlong *)(param_1 + 0x140);
    if (((param_2 & 1) != 0) && (lVar17 != 0)) {
      FUN_180197e88(param_1 + 0x118,*(undefined8 *)(param_1 + 0x78));
      lVar17 = *(longlong *)(param_1 + 0x150);
    }
    if (uVar18 != 0) {
      FUN_180199840(param_1,param_1 + 0x60,param_1 + 0x118,uVar18,*(undefined4 *)(param_1 + 0x3c));
    }
    cVar6 = *(char *)(param_1 + 0x16a);
  }
  if (cVar6 == '\0') {
    return lVar17;
  }
LAB_18019bf98:
  lVar17 = FUN_18019ce88(param_1,param_2);
  return lVar17;
}

