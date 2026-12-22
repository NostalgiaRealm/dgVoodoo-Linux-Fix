/*
 * FUN_1801d7540 at 1801d7540
 * undefined FUN_1801d7540(void)
 * Address ranges: 1801d7540-1801d761f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801d7540(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x38) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x38) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar3 == 0) {
      FUN_180105a30();
    }
  }
  uVar4 = FUN_180115c48(param_1 + -0x48,param_2,param_3,param_4,param_5);
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar4;
}

