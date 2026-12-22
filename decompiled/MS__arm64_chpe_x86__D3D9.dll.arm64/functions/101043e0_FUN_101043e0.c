/*
 * FUN_101043e0 at 101043e0
 * undefined FUN_101043e0(void)
 * Address ranges: 101043e0-10104523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101043e0(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  code *extraout_w11;
  uint uVar10;
  undefined8 uVar11;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = *(int *)(param_1 + 0x128);
  uVar10 = 0;
  puVar1 = (uint *)(iVar3 + 0xd98);
  if (*puVar1 != 0) {
    do {
      iVar4 = *(int *)(*(int *)(iVar3 + 0xd94) + uVar10 * 4);
      iVar9 = 0;
      if (iVar4 != 0) {
        iVar9 = iVar4 + -8;
      }
      if (iVar9 != param_1 + -8) {
        piVar2 = (int *)&DAT_00000130;
        if (iVar4 != 0) {
          piVar2 = (int *)(iVar4 + 0x128);
        }
        uVar5 = *(uint *)(*piVar2 + 0xd98);
        if (1 < uVar5) {
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = 8;
            if (iVar4 != 0) {
              iVar9 = iVar4;
            }
          }
          uVar8 = 0;
          do {
            if (*(int *)(*(int *)(*piVar2 + 0xd94) + uVar8 * 4) == iVar9) {
              uVar11 = 0;
              if (uVar8 != 0xffffffff) goto LAB_101044b8;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar5);
        }
        uVar11 = 1;
LAB_101044b8:
        uVar7 = (*pcVar6)();
        uVar7 = (*extraout_w11)(uVar7);
        (*(code *)PTR_FUN_10191244)(uVar7,0x400,0x44454745,uVar11);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  return;
}

