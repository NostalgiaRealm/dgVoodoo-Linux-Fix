/*
 * FUN_100c3140 at 100c3140
 * undefined FUN_100c3140(void)
 * Address ranges: 100c3140-100c33ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c3140(int param_1)

{
  uint *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar12;
  uint uVar13;
  int local_340 [192];
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 100);
  uVar13 = *puVar1;
  iVar2 = param_1 + 0x88;
  if (*(char *)(param_1 + 0x6d) == '\0') {
    uVar11 = 0;
    if (uVar13 != 0) {
      do {
        uVar13 = 0;
        if (*(ushort *)(param_1 + 0x30) != 0) {
          do {
            iVar4 = *(int *)(*(int *)(iVar2 + (uVar13 + uVar11 * 0x10) * 4) + 4);
            FUN_10039408(iVar4);
            iVar7 = *(int *)(iVar4 + 0x60);
            if (iVar7 != -1) {
              puVar10 = (undefined4 *)(*(int *)(iVar4 + 0x54) + iVar7 * 4);
              uVar9 = (*pcVar8)();
              (*extraout_w11_00)(uVar9,*extraout_w8,*puVar10);
              *(int *)(iVar4 + 0x60) = -1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(ushort *)(param_1 + 0x30));
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *puVar1);
    }
  }
  else {
    puVar3 = (ushort *)(param_1 + 0x30);
    uVar6 = *puVar3;
    FUN_1011ec60(local_340,0,0x300);
    uVar11 = 0;
    if (uVar13 != 0) {
      do {
        if (uVar6 != 0) {
          uVar12 = 0;
          do {
            iVar4 = uVar12 + uVar11 * 0x10;
            iVar7 = uVar12 + uVar11 * uVar6;
            uVar12 = uVar12 + 1;
            iVar4 = *(int *)(*(int *)(iVar2 + iVar4 * 4) + 4);
            local_340[iVar7 * 2] = *(int *)(iVar4 + 0x20);
            local_340[iVar7 * 2 + 1] = *(int *)(iVar4 + 0x10);
          } while (uVar12 < uVar6);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar13);
      uVar13 = 0;
      do {
        uVar11 = 0;
        if (*puVar3 != 0) {
          do {
            iVar4 = *(int *)(*(int *)(iVar2 + (uVar11 + uVar13 * 0x10) * 4) + 4);
            FUN_10039408(iVar4);
            FUN_10038a88(iVar4 + 0x4c);
            uVar11 = uVar11 + 1;
          } while (uVar11 < *puVar3);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar1);
    }
    piVar5 = local_340;
    if (local_340[0] == 0) {
      piVar5 = (int *)0x0;
    }
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(undefined4 *)(param_1 + 0x44),piVar5);
    (*extraout_w11)(uVar9);
    *(char *)(param_1 + 0x6d) = '\0';
  }
  *(undefined1 *)(param_1 + 0x32) = 0;
  return;
}

