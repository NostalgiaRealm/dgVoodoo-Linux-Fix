/*
 * FUN_1800880f8 at 1800880f8
 * undefined FUN_1800880f8(void)
 * Address ranges: 1800880f8-180088607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800880f8(longlong param_1,byte param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong *plVar18;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined4 local_dc;
  undefined8 local_d8;
  uint local_d0;
  int local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  longlong lStack_b8;
  int local_b0;
  undefined8 local_ac;
  uint local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined1 auStack_80 [8];
  uint local_78;
  uint local_74;
  
  iVar10 = *(int *)(param_1 + 0x44);
  if ((*(char *)(param_1 + 0x249) == '\0') || (*(char *)(param_1 + 0x24a) == '\0')) {
    lVar16 = FUN_180084ea8(param_1,param_2);
    cVar8 = *(char *)(param_1 + 0x16a);
  }
  else {
    uVar15 = 0;
    uVar17 = 0;
    uVar11 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      do {
        uVar11 = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          uVar14 = 1 << (ulonglong)(uVar17 & 0x1f);
          do {
            if (*(longlong *)(param_1 + 0x90) != 0) {
              iVar9 = (*__imp_USER32_dll_IsRectEmpty)
                                (*(longlong *)(param_1 + 0x90) +
                                 (ulonglong)(*(int *)(param_1 + 0x3c) * uVar17) * 0x28 + 0x18);
              uVar1 = 0;
              if (iVar9 == 0) {
                uVar1 = uVar14;
              }
              uVar15 = uVar15 | uVar1;
            }
            cVar8 = FUN_180088a10(param_1,uVar11,uVar17,1);
            uVar11 = uVar11 + 1;
            uVar1 = 0;
            if (cVar8 != '\0') {
              uVar1 = uVar14;
            }
            uVar15 = uVar15 | uVar1;
          } while (uVar11 < *(uint *)(param_1 + 0x30));
        }
        uVar11 = *(uint *)(param_1 + 0x34);
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar11);
    }
    if (iVar10 - 3U < 3) {
      if ((*(longlong *)(param_1 + 0x130) == 0) &&
         ((*(int *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0 +
                   0x6cc) != 0xa000 || (*(int *)(param_1 + 0x178) == 1)))) {
        uVar12 = (ulonglong)*(uint *)(param_1 + 0x2c);
        uVar17 = *(uint *)(*(longlong *)(param_1 + 0x110) + 0x1cf54);
        if (*(uint *)(&DAT_18022a270 + uVar12 * 4) < uVar17) {
          if (uVar17 == 0x10) {
            uVar12 = 0x22;
          }
          else if (uVar17 == 0x18) {
            uVar12 = 0x23;
          }
          else if (uVar17 == 0x20) {
            uVar12 = 0x26;
          }
        }
        func_0x0001801ba810(&local_e8,uVar12);
        plVar18 = *(longlong **)(param_1 + 0x78);
        if (plVar18 != (longlong *)0x0) {
          (**(code **)(*plVar18 + 0x50))(plVar18,auStack_80);
          uStack_c4 = 5;
          if (uVar11 != 1) {
            uStack_c4 = 9;
          }
          lStack_b8 = 0;
          local_c0 = 0;
          local_c8 = (int)local_e4;
          if ((0x210U >> (ulonglong)uStack_c4 & 1) == 0) {
            if (uVar11 == 1) {
              lStack_b8 = (ulonglong)local_74 << 0x20;
              goto LAB_180088398;
            }
          }
          else {
LAB_180088398:
            local_c0 = 0xffffffff00000000;
          }
          iVar10 = (int)local_d8;
          local_90 = 0;
          local_a0 = 0;
          uStack_98 = 0x500000000;
          local_ac = 4;
          piVar2 = &local_b0;
          local_8c = 0;
          if ((int)local_d8 == 0) {
            piVar2 = (int *)0x0;
          }
          local_b0 = (int)local_d8;
          piVar3 = &local_c8;
          local_a4 = 0;
          if ((int)local_e4 == 0) {
            piVar3 = (int *)0x0;
          }
          *(longlong **)(param_1 + 0x130) = plVar18;
          plVar18 = (longlong *)**(undefined8 **)(param_1 + 0x128);
          *(undefined8 *)(param_1 + 0x140) = 0;
          uVar11 = FUN_180084298(param_1 + 0x118,local_78,local_74);
          uVar17 = uVar11 & 0xff;
          if ((uVar11 & 0xff) == 0) {
LAB_180088538:
            uVar11 = 0;
            if (local_74 != 0) {
              do {
                uVar15 = 0;
                if (local_78 != 0) {
                  do {
                    uVar12 = (ulonglong)(uVar15 + uVar11 * local_78);
                    plVar18 = *(longlong **)(*(longlong *)(param_1 + 0x148) + uVar12 * 0x28);
                    if (plVar18 != (longlong *)0x0) {
                      (**(code **)(*plVar18 + 0x10))();
                      *(undefined8 *)(*(longlong *)(param_1 + 0x148) + uVar12 * 0x28) = 0;
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < local_78);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < local_74);
            }
            if (*(longlong **)(param_1 + 0x140) == (longlong *)0x0) {
              if (uVar17 != 0) goto LAB_1800885b8;
            }
            else {
              (**(code **)(**(longlong **)(param_1 + 0x140) + 0x10))();
              *(undefined8 *)(param_1 + 0x140) = 0;
            }
            *(undefined8 *)(param_1 + 0x130) = 0;
          }
          else {
            uVar15 = uVar17;
            if ((piVar3 != (int *)0x0) &&
               (iVar9 = (**(code **)(*plVar18 + 0x38))
                                  (plVar18,*(undefined8 *)(param_1 + 0x130),piVar3,param_1 + 0x140),
               uVar15 = uVar11 & 0xff, iVar9 < 0)) {
              uVar15 = 0;
            }
            uVar17 = 0;
            if (uVar15 == 0) goto LAB_180088538;
            if ((piVar2 != (int *)0x0) && (uVar17 = 0, local_74 != 0)) {
              puVar4 = &local_a4;
              lVar16 = *(longlong *)(param_1 + 0x138);
              puVar5 = (uint *)&local_a0;
              if (iVar10 == 0) {
                puVar4 = (uint *)&DAT_0000000c;
                puVar5 = (uint *)&DAT_00000010;
              }
              do {
                uVar11 = 0;
                if (local_78 != 0) {
                  do {
                    local_d0 = uVar15;
                    if (lVar16 == 0) {
                      puVar6 = (undefined4 *)((longlong)&local_a0 + 4);
                      if (iVar10 == 0) {
                        puVar6 = (undefined4 *)&DAT_00000014;
                      }
                      *puVar6 = 1;
                      uVar15 = uVar11;
                      uVar14 = uVar17;
                    }
                    else {
                      uVar15 = uVar17;
                      uVar14 = 1;
                    }
                    *puVar4 = uVar15;
                    *puVar5 = uVar14;
                    lVar7 = 0x138;
                    if (lVar16 == 0) {
                      lVar7 = 0x130;
                    }
                    iVar9 = (**(code **)(*plVar18 + 0x50))
                                      (plVar18,*(undefined8 *)(lVar7 + param_1),piVar2,
                                       *(longlong *)(param_1 + 0x148) +
                                       (ulonglong)(uVar11 + uVar17 * local_78) * 0x28 + 8);
                    if (iVar9 < 0) {
                      uVar15 = 0;
                      break;
                    }
                    uVar11 = uVar11 + 1;
                    uVar15 = local_d0;
                  } while (uVar11 < local_78);
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 < local_74);
              uVar17 = 0;
              if (uVar15 == 0) goto LAB_180088538;
            }
LAB_1800885b8:
            (**(code **)(**(longlong **)(param_1 + 0x130) + 8))();
          }
        }
      }
      if (*(char *)(param_1 + 0x16a) == '\0') {
        return *(longlong *)(param_1 + 0x140);
      }
      goto LAB_1800885e0;
    }
    if (*(longlong *)(param_1 + 0x140) == 0) {
      iVar10 = func_0x0001801ba810(&local_e8,*(undefined4 *)(param_1 + 0x2c));
      if (*(char *)(param_1 + 0x248) == '\0') {
      }
      else {
        lVar16 = 0x80;
        if (iVar10 == 0x15) {
          lVar16 = 0x90;
        }
        local_e4._0_4_ = *(undefined4 *)(lVar16 + *(longlong *)(param_1 + 8));
      }
      local_d8 = 0;
      if (uVar11 == 1) {
        uVar13 = 5;
        local_d8 = 0x100000000;
      }
      else {
        uVar13 = 9;
      }
      local_dc = 0xffffffff;
      local_e8 = (int)local_e4;
      local_e4 = uVar13;
      (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x58) + 0x38))
                ((longlong *)**(undefined8 **)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x78),
                 &local_e8,param_1 + 0x140);
    }
    lVar16 = *(longlong *)(param_1 + 0x140);
    if (((param_2 & 1) != 0) && (lVar16 != 0)) {
      FUN_180084c38(param_1 + 0x118,*(undefined8 *)(param_1 + 0x78));
      lVar16 = *(longlong *)(param_1 + 0x150);
    }
    if (uVar15 != 0) {
      FUN_180086268(param_1,param_1 + 0x60,param_1 + 0x118,uVar15,*(undefined4 *)(param_1 + 0x3c));
    }
    cVar8 = *(char *)(param_1 + 0x16a);
  }
  if (cVar8 == '\0') {
    return lVar16;
  }
LAB_1800885e0:
  lVar16 = FUN_1800894b8(param_1,param_2);
  return lVar16;
}

