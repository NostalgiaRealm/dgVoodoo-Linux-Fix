/*
 * FUN_1801aaac0 at 1801aaac0
 * undefined FUN_1801aaac0(void)
 * Address ranges: 1801aaac0-1801aae6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801aaac0(longlong param_1,byte param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined *puVar9;
  char cVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 uVar15;
  code *extraout_x11;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong in_stack_ffffffffffffff20;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (*(longlong *)(param_1 + 0x154) != 0) goto LAB_1801aabbc;
  uVar4 = 0x1f;
  if ((&DAT_180226cc8)[*(uint *)(param_1 + 0x2c)] == '\0') {
    uVar4 = 0x1c;
  }
  if (iVar3 == 1) {
LAB_1801aab54:
    uVar16 = 0;
  }
  else {
    lVar2 = 0x30;
    if (*(int *)(param_1 + 0x38) != 0) {
      lVar2 = 0x38;
    }
    uVar16 = uVar4;
    if (*(uint *)(lVar2 + param_1) <= *(uint *)(param_1 + 0x30)) goto LAB_1801aab54;
  }
  lVar2 = 0x30;
  if (*(int *)(param_1 + 0x38) != 0) {
    lVar2 = 0x38;
  }
  FUN_1801a6b88(param_1 + 0x140,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                *(undefined4 *)(lVar2 + param_1),iVar3,1,0x1b,uVar4,uVar16,
                *(undefined4 *)(&DAT_180226020 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4),
                *(undefined4 *)(&DAT_180226020 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4),0x1c,
                in_stack_ffffffffffffff20 & 0xffffffff00000000,1,1,iVar3 != 1,0);
  FUN_1801a85e0(param_1);
LAB_1801aabbc:
  if (((param_2 & 1) != 0) || (*(char *)(param_1 + 0x4d) == '\x01')) {
    FUN_1801a75a8(param_1 + 0x140,iVar3 != 1,0);
  }
  puVar9 = __hybrid_os_arm64x_dispatch_icall;
  lVar2 = 0x16c;
  if (param_2 != 0) {
    lVar2 = 0x178;
  }
  uVar4 = *(undefined4 *)(lVar2 + param_1);
  if (*(longlong *)(param_1 + 0x154) != 0) {
    uVar18 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar19 = 0;
      plVar1 = (longlong *)(param_1 + 0x164);
      do {
        uVar17 = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          uVar5 = 1 << (ulonglong)(uVar19 & 0x1f);
          do {
            (*(code *)puVar9)();
            cVar10 = (*extraout_x11)(param_1,uVar17,uVar19,1);
            uVar14 = 0;
            if (cVar10 != '\0') {
              uVar14 = uVar5;
            }
            lVar2 = 0x38;
            if (*(int *)(param_1 + 0x38) == 0) {
              lVar2 = 0x30;
            }
            uVar20 = (ulonglong)(uVar17 + *(int *)(lVar2 + param_1) * uVar19);
            if (*(char *)(param_1 + 0x191) != '\0') {
              uVar6 = *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar17 & 0x1f);
              uVar7 = *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar17 & 0x1f);
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (uVar7 == 0) {
                uVar7 = 1;
              }
              thunk_FUN_18021d300((uVar20 << 5 | 0x10) + *plVar1,0,0,uVar7,uVar6);
            }
            uVar8 = uVar20 * 0x20;
            iVar11 = thunk_FUN_18021d404((uVar8 | 0x10) + *plVar1);
            if (iVar11 == 0) {
              iVar11 = *(int *)(param_1 + 0x3c);
              uVar12 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),
                                     auStack_58,*(undefined4 *)(param_1 + 0x8c),0);
              uVar15 = *(undefined8 *)(param_1 + 0x74);
              uVar16 = *(undefined4 *)(param_1 + 0x188);
              uVar13 = FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),
                                     auStack_50,*(undefined4 *)(param_1 + 0x170),uVar20);
              lVar2 = uVar8 + *plVar1;
              FUN_1801a38c0(*(undefined8 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x2c),uVar17,
                            uVar19,uVar17 + iVar11 * uVar19,uVar20,*(undefined8 *)(param_1 + 0x10),
                            *(undefined4 *)(lVar2 + 0x10),*(undefined4 *)(lVar2 + 0x14),
                            *(undefined4 *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0x1c),
                            *(longlong *)(param_1 + 0x154),uVar13,uVar16,uVar15,uVar12);
              thunk_FUN_18021d2d8((uVar8 | 0x10) + *plVar1);
              uVar14 = uVar5;
            }
            uVar18 = uVar14 | uVar18;
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(uint *)(param_1 + 0x30));
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(uint *)(param_1 + 0x34));
    }
    *(undefined1 *)(param_1 + 0x191) = 0;
    if (*(char *)(param_1 + 0x4d) == '\x01') {
      FUN_1801a73e0(param_1 + 0x60,*(undefined4 *)(param_1 + 0x30));
      *(undefined1 *)(param_1 + 0x4d) = 2;
    }
    if (uVar18 != 0) {
      lVar2 = 0x30;
      if (*(int *)(param_1 + 0x38) != 0) {
        lVar2 = 0x38;
      }
      FUN_1801a9390(param_1,param_1 + 0x140,uVar18,*(undefined4 *)(param_1 + 0x16c),iVar3 != 1,
                    *(undefined4 *)(lVar2 + param_1));
    }
  }
  return uVar4;
}

