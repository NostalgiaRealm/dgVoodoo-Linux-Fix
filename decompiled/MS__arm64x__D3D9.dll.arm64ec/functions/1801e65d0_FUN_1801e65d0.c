/*
 * FUN_1801e65d0 at 1801e65d0
 * undefined FUN_1801e65d0(void)
 * Address ranges: 1801e65d0-1801e66af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801e65d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar3 == 0) {
      FUN_180108540();
    }
  }
  uVar4 = FUN_180115f90(param_1 + -0x110,param_2,param_3,param_4,param_5);
  if (bVar2) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return uVar4;
}

