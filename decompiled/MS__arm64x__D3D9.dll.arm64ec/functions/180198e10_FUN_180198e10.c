/*
 * FUN_180198e10 at 180198e10
 * undefined FUN_180198e10(void)
 * Address ranges: 180198e10-18019911b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180198e10(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  code *extraout_x11;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  ulonglong in_stack_ffffffffffffff48;
  ulonglong in_stack_ffffffffffffff50;
  ulonglong in_stack_ffffffffffffff60;
  
  if (*(longlong *)(param_1 + 0x130) == 0) {
    iVar9 = *(int *)(param_1 + 0x34);
    uVar10 = 4;
    if (iVar9 == 1) {
      uVar10 = 0;
    }
    uVar11 = 0x1f;
    if ((&DAT_180226cc8)[*(uint *)(param_1 + 0x2c)] == '\0') {
      uVar11 = 0x1c;
    }
    lVar3 = 0x30;
    if (*(int *)(param_1 + 0x38) != 0) {
      lVar3 = 0x38;
    }
    FUN_1801976d8(param_1 + 0x118,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                  *(undefined4 *)(lVar3 + param_1),iVar9,1,0x1b,uVar11,0x1c,
                  in_stack_ffffffffffffff48 & 0xffffffff00000000,
                  in_stack_ffffffffffffff50 & 0xffffffff00000000,0x28,
                  in_stack_ffffffffffffff60 & 0xffffffff00000000,uVar10,0,iVar9 != 1,0);
    FUN_1801989a8(param_1);
  }
  if (((param_2 & 1) != 0) || (*(char *)(param_1 + 0x4d) == '\x01')) {
    FUN_180197e88(param_1 + 0x118,0);
  }
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  uVar18 = *(undefined8 *)(param_1 + (param_2 & 0xff) * 0x10 + 0x140);
  if (*(longlong *)(param_1 + 0x130) != 0) {
    uVar17 = 0;
    uVar15 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      do {
        uVar16 = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          uVar4 = 1 << (ulonglong)(uVar15 & 0x1f);
          do {
            (*(code *)puVar7)();
            cVar8 = (*extraout_x11)(param_1,uVar16,uVar15,1);
            uVar2 = 0;
            if (cVar8 != '\0') {
              uVar2 = uVar4;
            }
            lVar3 = 0x38;
            if (*(int *)(param_1 + 0x38) == 0) {
              lVar3 = 0x30;
            }
            iVar9 = *(int *)(lVar3 + param_1);
            if (*(char *)(param_1 + 0x169) != '\0') {
              uVar5 = *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar16 & 0x1f);
              uVar6 = *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar16 & 0x1f);
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              thunk_FUN_18021d300(*(longlong *)(param_1 + 0x148) +
                                  (ulonglong)(uVar16 + iVar9 * uVar15) * 0x28 + 0x18,0,0,uVar6,uVar5
                                 );
            }
            uVar12 = (ulonglong)(uVar16 + iVar9 * uVar15);
            iVar9 = thunk_FUN_18021d404(*(longlong *)(param_1 + 0x148) + uVar12 * 0x28 + 0x18);
            if (iVar9 == 0) {
              puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x148) + uVar12 * 0x28);
              FUN_180196b68(*(undefined8 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x2c),uVar16,
                            uVar15,*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(puVar1 + 3),
                            *(undefined4 *)((longlong)puVar1 + 0x1c),*(undefined4 *)(puVar1 + 4),
                            *(undefined4 *)((longlong)puVar1 + 0x24),
                            *(undefined8 *)(param_1 + 0x130),*puVar1,*(undefined8 *)(param_1 + 0x78)
                            ,*(undefined8 *)(param_1 + 0x88));
              thunk_FUN_18021d2d8(*(longlong *)(param_1 + 0x148) + uVar12 * 0x28 + 0x18);
              lVar14 = *(longlong *)(param_1 + 0x140);
              lVar3 = *(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0
                      + 0x870;
              lVar13 = 0;
              do {
                if (lVar14 == *(longlong *)(lVar3 + lVar13 * 8)) {
                  *(undefined8 *)(lVar3 + lVar13 * 8) = 0;
                }
                lVar13 = lVar13 + 1;
                uVar2 = uVar4;
              } while (lVar13 != 0x40);
            }
            uVar17 = uVar17 | uVar2;
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(param_1 + 0x30));
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(param_1 + 0x34));
    }
    *(undefined1 *)(param_1 + 0x169) = 0;
    if (*(char *)(param_1 + 0x4d) == '\x01') {
      FUN_180197c30(param_1 + 0x60,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
      *(undefined1 *)(param_1 + 0x4d) = 2;
    }
    if (uVar17 != 0) {
      lVar3 = 0x60;
      if (*(longlong *)(param_1 + 0x140) != 0) {
        lVar3 = 0x118;
      }
      lVar13 = 0x30;
      if (*(int *)(param_1 + 0x38) != 0) {
        lVar13 = 0x38;
      }
      FUN_180199840(param_1,lVar3 + param_1,0,uVar17,*(undefined4 *)(lVar13 + param_1));
    }
  }
  return uVar18;
}

