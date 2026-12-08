/*
 * FUN_1801dfe80 at 1801dfe80
 * undefined FUN_1801dfe80(void)
 * Address ranges: 1801dfe80-1801dff4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801dfe80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(*(longlong *)(param_1 + -0x58) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar2 == 0) {
      FUN_180108540();
    }
  }
  uVar3 = FUN_180115f90(param_1 + -0x68,param_2,param_3,param_4,param_5);
  if (bVar1) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return uVar3;
}

