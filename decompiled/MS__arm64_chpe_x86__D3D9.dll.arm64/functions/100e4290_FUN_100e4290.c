/*
 * FUN_100e4290 at 100e4290
 * undefined FUN_100e4290(void)
 * Address ranges: 100e4290-100e43d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e4290(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [16];
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar2 == 0) {
      FUN_10007280(0);
    }
  }
  uVar3 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    FUN_10158000(auStack_40);
    uVar3 = 0;
    *param_2 = *(undefined4 *)(param_1 + -0x6688);
    param_2[1] = *(undefined4 *)(param_1 + -0x6684);
    param_2[2] = *(undefined4 *)(param_1 + -0x6680);
    param_2[3] = *(undefined4 *)(param_1 + -0x667c);
    param_2[4] = *(undefined4 *)(param_1 + -0x6678);
    param_2[5] = *(undefined4 *)(param_1 + -0x6674);
    FUN_10157f50(auStack_40);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return uVar3;
}

