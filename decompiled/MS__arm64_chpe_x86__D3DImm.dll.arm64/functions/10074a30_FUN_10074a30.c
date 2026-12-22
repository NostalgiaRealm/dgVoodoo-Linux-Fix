/*
 * FUN_10074a30 at 10074a30
 * undefined FUN_10074a30(void)
 * Address ranges: 10074a30-10074bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10074a30(int param_1)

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
    (*(code *)PTR_FUN_100a901c)(iVar4);
    *(int *)(param_1 + 0x2c8) = 0;
  }
  piVar1 = (int *)(param_1 + 0x2a4);
  if (*piVar1 != 0) {
    uVar5 = 0;
    do {
      iVar4 = param_1 + uVar5 * 0x38;
      piVar2 = (int *)(iVar4 + 0x2dc);
      if (*piVar2 != 0) {
        (*(code *)PTR_FUN_100a9068)(*piVar2,1);
        *(undefined1 *)(iVar4 + 0x311) = 1;
        puVar3 = (undefined4 *)(iVar4 + 0x2ec);
        (*(code *)PTR_FUN_100a906c)(*puVar3,*piVar2,0xffffffff,0);
        (*(code *)__hybrid_CompilerIAT)(*puVar3);
        *puVar3 = 0;
        (*(code *)PTR_FUN_100a9010)(iVar4 + 0x2f0);
        (*(code *)__hybrid_CompilerIAT)(*piVar2);
        *piVar2 = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    (*(code *)PTR_FUN_100a901c)(*piVar1);
    *piVar1 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x2b8);
  if (iVar4 != 0) {
    (*(code *)PTR_FUN_100a901c)(iVar4);
    *(int *)(param_1 + 0x2b8) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x29c);
  if (iVar4 != 0) {
    (*(code *)PTR_FUN_100a901c)(iVar4);
    *(int *)(param_1 + 0x29c) = 0;
  }
  return;
}

