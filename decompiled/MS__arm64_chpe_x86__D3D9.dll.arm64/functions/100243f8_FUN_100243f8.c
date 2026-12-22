/*
 * FUN_100243f8 at 100243f8
 * undefined FUN_100243f8(void)
 * Address ranges: 100243f8-1002467f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100243f8(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar11;
  uint uVar12;
  int local_340 [192];
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 100);
  uVar12 = *puVar1;
  if (*(char *)(param_1 + 0x6d) == '\0') {
    uVar9 = 0;
    if (uVar12 != 0) {
      do {
        uVar12 = 0;
        while( true ) {
          uVar10 = (uint)*(ushort *)(param_1 + 0x30);
          if ((*(uint *)(param_1 + 0x54) & 0x400) != 0) {
            uVar10 = 1;
          }
          if (uVar10 <= uVar12) break;
          iVar2 = *(int *)(*(int *)(param_2 + (uVar12 + uVar9 * 0x10) * 4) + 4);
          FUN_10042aa8(iVar2);
          iVar4 = *(int *)(iVar2 + 0x60);
          if (iVar4 != -1) {
            puVar8 = (undefined4 *)(iVar2 + 0x50);
            puVar7 = (undefined4 *)(*(int *)(iVar2 + 0x54) + iVar4 * 4);
            uVar6 = (*pcVar5)();
            (*extraout_w11_00)(uVar6,*puVar8,*puVar7);
            *(int *)(iVar2 + 0x60) = -1;
          }
          uVar12 = uVar12 + 1;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *puVar1);
    }
  }
  else {
    uVar9 = (uint)*(ushort *)(param_1 + 0x30);
    if ((*(uint *)(param_1 + 0x54) & 0x400) != 0) {
      uVar9 = 1;
    }
    FUN_10156570(local_340,0,0x300);
    uVar10 = 0;
    if (uVar12 != 0) {
      do {
        if (uVar9 != 0) {
          uVar11 = 0;
          do {
            iVar2 = uVar11 + uVar10 * 0x10;
            iVar4 = uVar11 + uVar10 * uVar9;
            uVar11 = uVar11 + 1;
            iVar2 = *(int *)(*(int *)(param_2 + iVar2 * 4) + 4);
            local_340[iVar4 * 2] = *(int *)(iVar2 + 0x20);
            local_340[iVar4 * 2 + 1] = *(int *)(iVar2 + 0x10);
          } while (uVar11 < uVar9);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar12);
      uVar12 = 0;
      do {
        uVar9 = 0;
        while( true ) {
          uVar10 = (uint)*(ushort *)(param_1 + 0x30);
          if ((*(uint *)(param_1 + 0x54) & 0x400) != 0) {
            uVar10 = 1;
          }
          if (uVar10 <= uVar9) break;
          iVar2 = *(int *)(*(int *)(param_2 + (uVar9 + uVar12 * 0x10) * 4) + 4);
          FUN_10042aa8(iVar2);
          FUN_10042128(iVar2 + 0x4c);
          uVar9 = uVar9 + 1;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *puVar1);
    }
    piVar3 = local_340;
    if (local_340[0] == 0) {
      piVar3 = (int *)0x0;
    }
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(undefined4 *)(param_1 + 0x44),piVar3);
    (*extraout_w11)(uVar6);
    *(char *)(param_1 + 0x6d) = '\0';
  }
  *(undefined1 *)(param_1 + 0x32) = 0;
  return;
}

