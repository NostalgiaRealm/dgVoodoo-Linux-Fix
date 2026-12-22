/*
 * FUN_1006f650 at 1006f650
 * undefined FUN_1006f650(void)
 * Address ranges: 1006f650-1006f7e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f650(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  code *extraout_w11;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x2d8) != '\0') {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(1);
  }
  iVar4 = *(int *)(param_1 + 0x2c8);
  if (iVar4 != 0) {
    (*(code *)PTR_FUN_100a7044)(iVar4);
    *(int *)(param_1 + 0x2c8) = 0;
  }
  piVar1 = (int *)(param_1 + 0x2a4);
  if (*piVar1 != 0) {
    uVar5 = 0;
    do {
      iVar4 = param_1 + uVar5 * 0x38;
      piVar2 = (int *)(iVar4 + 0x2dc);
      if (*piVar2 != 0) {
        (*(code *)PTR_FUN_100a70d0)(*piVar2,1);
        *(undefined1 *)(iVar4 + 0x311) = 1;
        puVar3 = (undefined4 *)(iVar4 + 0x2ec);
        (*(code *)PTR_FUN_100a70d4)(*puVar3,*piVar2,0xffffffff,0);
        (*(code *)PTR_FUN_100a700c)(*puVar3);
        *puVar3 = 0;
        (*(code *)PTR_FUN_100a7034)(iVar4 + 0x2f0);
        (*(code *)PTR_FUN_100a700c)(*piVar2);
        *piVar2 = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    (*(code *)PTR_FUN_100a7044)(*piVar1);
    *piVar1 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x2b8);
  if (iVar4 != 0) {
    (*(code *)PTR_FUN_100a7044)(iVar4);
    *(int *)(param_1 + 0x2b8) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x29c);
  if (iVar4 != 0) {
    (*(code *)PTR_FUN_100a7044)(iVar4);
    *(int *)(param_1 + 0x29c) = 0;
  }
  return;
}

