/*
 * FUN_10056470 at 10056470
 * undefined FUN_10056470(void)
 * Address ranges: 10056470-10056547
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10056470(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *extraout_w11;
  
  uVar3 = 0;
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) == 0) {
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = 0;
    puVar1 = (uint *)(iVar2 + 0x34);
    if (((*puVar1 >> 5 & 1) != 0) && (*(int *)(iVar2 + 0x24) == 0)) {
      iVar4 = 0;
      if (*(int *)(iVar2 + 0x20) == 0) {
        puVar5 = (undefined4 *)(iVar2 + 0x70);
        puVar6 = (undefined4 *)(iVar2 + 0x6c);
        uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar4 = (*extraout_w11)(uVar3,*puVar6,*puVar5);
      }
      if (*(int *)(iVar2 + 0x20) != 0) {
        *puVar1 = *puVar1 | 1;
      }
    }
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x80004005;
      if (iVar4 == 1) {
        uVar3 = 0x8876021c;
      }
    }
  }
  return uVar3;
}

