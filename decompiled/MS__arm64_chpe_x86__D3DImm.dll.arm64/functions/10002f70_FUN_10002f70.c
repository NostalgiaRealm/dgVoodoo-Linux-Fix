/*
 * FUN_10002f70 at 10002f70
 * undefined FUN_10002f70(void)
 * Address ranges: 10002f70-100030f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002f70(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar9;
  uint uVar10;
  int local_20 [4];
  
  piVar1 = (int *)(param_1 + 0x178);
  uVar9 = 0;
  while (piVar3 = (int *)(*piVar1 + uVar9 * 4), *piVar3 != param_2) {
    uVar9 = uVar9 + 1;
    if (7 < uVar9) {
      if (uVar9 == 8) {
        puVar2 = (uint *)(param_1 + 0x17c);
        uVar9 = *puVar2;
        if (8 < uVar9) {
          uVar10 = 8;
          do {
            uVar8 = uVar10 + 1;
            if (*(int *)(*piVar1 + uVar10 * 4) == param_2) {
              if (uVar8 < uVar9) {
                do {
                  puVar4 = (undefined4 *)(*piVar1 + uVar8 * 4);
                  uVar8 = uVar8 + 1;
                  puVar4[-1] = *puVar4;
                } while (uVar8 < *puVar2);
              }
              *puVar2 = *puVar2 - 1;
              return;
            }
            uVar10 = uVar8;
          } while (uVar8 < uVar9);
        }
      }
      return;
    }
  }
  uVar10 = *(uint *)(param_1 + 0x17c);
  local_20[0] = param_2;
  if (uVar10 < 9) {
    *piVar3 = -1;
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(uVar5,uVar9,0);
    return;
  }
  uVar10 = uVar10 - 1;
  *(uint *)(param_1 + 0x17c) = uVar10;
  *piVar3 = *(int *)(*piVar1 + uVar10 * 4);
  uVar6 = FUN_10005b40(param_1 + 0x14c,local_20);
  uVar7 = uVar6 & 0xffffffff;
  if ((int)uVar6 == 0) {
    return;
  }
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5,uVar9,uVar7 & 0xffffffff);
  return;
}

