/*
 * FUN_1801da350 at 1801da350
 * undefined FUN_1801da350(void)
 * Address ranges: 1801da350-1801da433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801da350(longlong param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  lVar3 = DAT_180258920;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = thunk_FUN_1802239c4(DAT_180258920);
    lVar3 = DAT_180258920;
    if (iVar2 == 0) {
      FUN_180108540();
      lVar3 = DAT_180258920;
    }
  }
  uVar4 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    uVar4 = 0;
    *param_2 = *(undefined4 *)(param_1 + -0x67e0);
    param_2[1] = *(undefined4 *)(param_1 + -0x67dc);
    param_2[2] = *(undefined4 *)(param_1 + -0x67d8);
    param_2[3] = *(undefined4 *)(param_1 + -0x67d4);
    param_2[4] = *(undefined4 *)(param_1 + -0x67d0);
    param_2[5] = *(undefined4 *)(param_1 + -0x67cc);
  }
  if (bVar1) {
    thunk_FUN_1802239ec();
  }
  else {
    *(undefined4 *)(lVar3 + 0x2c) = 0;
  }
  return uVar4;
}

