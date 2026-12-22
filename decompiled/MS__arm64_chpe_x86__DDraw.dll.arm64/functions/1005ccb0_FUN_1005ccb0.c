/*
 * FUN_1005ccb0 at 1005ccb0
 * undefined FUN_1005ccb0(void)
 * Address ranges: 1005ccb0-1005cd8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005ccb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *extraout_w11;
  int *piVar6;
  
  piVar6 = (int *)0x0;
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar4);
  if (param_2 == 0) {
LAB_1005cd68:
    uVar4 = FUN_100567e8(*(int *)(param_1 + 4),piVar6);
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 4);
    uVar3 = *(uint *)(iVar2 + 0xb8);
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        piVar6 = (int *)(*(int *)(iVar2 + 0xb4) + uVar5 * 0x18);
        if ((*piVar6 == iVar1) && (piVar6[1] == param_2 || piVar6[1] == -1)) {
          piVar6 = piVar6 + 2;
          if (piVar6 != (int *)0x0) goto LAB_1005cd68;
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    uVar4 = 0x88760248;
  }
  return uVar4;
}

