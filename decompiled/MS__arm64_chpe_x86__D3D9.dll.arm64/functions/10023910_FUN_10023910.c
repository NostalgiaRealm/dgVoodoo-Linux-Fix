/*
 * FUN_10023910 at 10023910
 * undefined FUN_10023910(void)
 * Address ranges: 10023910-100239af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10023910(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  code *extraout_w11;
  byte bVar3;
  
  bVar1 = 1;
  if (*(char *)(param_1 + 0xb5) == '\0') {
    if ((*(int *)(param_1 + 100) != *(int *)(param_1 + 0x4c)) ||
       (bVar3 = 1, *(int *)(param_1 + 0x68) != *(int *)(param_1 + 0x50))) {
      bVar3 = 0;
    }
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    bVar1 = (*extraout_w11)(uVar2);
    bVar1 = bVar1 & bVar3;
  }
  return bVar1;
}

