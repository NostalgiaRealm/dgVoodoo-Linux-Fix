/*
 * FUN_1801d1be0 at 1801d1be0
 * undefined FUN_1801d1be0(void)
 * Address ranges: 1801d1be0-1801d1ce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801d1be0(longlong param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  code *extraout_x11;
  undefined4 uVar4;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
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
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  uVar3 = (*extraout_x11)();
  if ((uVar3 < 5) && ((0x12U >> (ulonglong)(uVar3 & 0x1f) & 1) != 0)) {
    uVar4 = 0x88760874;
  }
  else if (uVar3 == 2) {
    uVar4 = 0x88760870;
  }
  else {
    uVar4 = 0;
    if (uVar3 == 3) {
      uVar4 = 0x88760868;
    }
  }
  if (bVar1) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return uVar4;
}

