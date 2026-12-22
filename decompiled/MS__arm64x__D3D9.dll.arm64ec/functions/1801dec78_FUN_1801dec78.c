/*
 * FUN_1801dec78 at 1801dec78
 * undefined FUN_1801dec78(void)
 * Address ranges: 1801dec78-1801ded2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801dec78(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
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
  uVar4 = FUN_180116120(param_1 + -0x110,param_2);
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar4;
}

