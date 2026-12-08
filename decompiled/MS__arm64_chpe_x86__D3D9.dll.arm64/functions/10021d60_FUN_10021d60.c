/*
 * FUN_10021d60 at 10021d60
 * undefined FUN_10021d60(void)
 * Address ranges: 10021d60-10021e6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021d60(int param_1)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  code *extraout_w11;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  puVar1 = (uint *)&DAT_00000dd0;
  if (iVar4 != 0) {
    puVar1 = (uint *)(iVar4 + -0x58e4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar4 == 0) {
      FUN_10007280(0);
    }
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = iVar2 + -0x66b4;
  }
  FUN_1000d590(iVar4,param_1);
  FUN_10021e70(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,1);
  if (bVar3) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return;
}

