/*
 * FUN_100ed180 at 100ed180
 * undefined FUN_100ed180(void)
 * Address ranges: 100ed180-100ed2e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ed180(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar3 == 0) {
      FUN_10007af0(0);
      bVar1 = true;
    }
  }
  if (*(char *)(param_1 + -0x62f0) == '\0') {
    *(undefined4 *)(param_1 + -0x6688) = *param_2;
    *(undefined4 *)(param_1 + -0x6684) = param_2[1];
    *(undefined4 *)(param_1 + -0x6680) = param_2[2];
    *(undefined4 *)(param_1 + -0x667c) = param_2[3];
    uVar2 = 0;
    *(undefined4 *)(param_1 + -0x6678) = param_2[4];
    *(undefined4 *)(param_1 + -0x6674) = param_2[5];
    *(undefined1 *)(param_1 + 0x5c3b) = 1;
  }
  else {
    uVar2 = FUN_1000f530(param_1 + -0x66b4,param_2);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

