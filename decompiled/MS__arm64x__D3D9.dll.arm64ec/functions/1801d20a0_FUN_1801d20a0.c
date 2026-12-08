/*
 * FUN_1801d20a0 at 1801d20a0
 * undefined FUN_1801d20a0(void)
 * Address ranges: 1801d20a0-1801d21c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d20a0(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_x11;
  
  iVar4 = 0;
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
  switch(uVar3) {
  case 1:
  case 4:
    iVar4 = -0x7789f78c;
    break;
  case 2:
    iVar4 = -0x7789f790;
  }
  if (bVar1) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  if (-1 < iVar4) {
    iVar4 = FUN_18010b798(param_1 + -0x6838,param_2,0);
    if (iVar4 < 0) {
      iVar4 = -0x7789f798;
    }
  }
  return iVar4;
}

