/*
 * FUN_100706b0 at 100706b0
 * undefined FUN_100706b0(void)
 * Address ranges: 100706b0-10070837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100706b0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  uVar4 = 0x80070057;
  if (param_3 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 4);
    *param_3 = 0;
    if (param_4 == 1) {
      uVar3 = *(uint *)(iVar2 + 0x90);
      if (uVar3 != 0) {
        uVar5 = 0;
        do {
          uVar1 = uVar5 + 1;
          if (*(int *)(*(int *)(iVar2 + 0x8c) + uVar5 * 8) == param_2) {
            if (uVar3 <= uVar1) {
              return 0x80070057;
            }
            uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11_01)(uVar4);
            puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x8c) + uVar1 * 8);
            goto LAB_1007081c;
          }
          uVar5 = uVar1;
        } while (uVar1 < uVar3);
      }
    }
    else {
      if (param_4 == 2) {
        if (*(int *)(iVar2 + 0x90) == 0) {
          return 0;
        }
        uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(uVar4);
        puVar6 = *(undefined4 **)(iVar2 + 0x8c);
      }
      else {
        if (param_4 != 4) {
          return 0x80070057;
        }
        if (*(int *)(iVar2 + 0x90) == 0) {
          return 0;
        }
        uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar4);
        puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x8c) + *(int *)(iVar2 + 0x90) * 8 + -8);
      }
LAB_1007081c:
      uVar4 = 0;
      *param_3 = *puVar6;
    }
  }
  return uVar4;
}

