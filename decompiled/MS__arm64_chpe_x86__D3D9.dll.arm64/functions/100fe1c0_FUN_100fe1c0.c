/*
 * FUN_100fe1c0 at 100fe1c0
 * undefined FUN_100fe1c0(void)
 * Address ranges: 100fe1c0-100fe2cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fe1c0(int param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar2 == 0) {
      FUN_10007af0(0);
      bVar1 = true;
    }
  }
  uVar3 = 0x8876086c;
  if ((param_2 < 0xd2 && param_2 != 0) && param_3 != (undefined4 *)0x0) {
    if (*(char *)(*(int *)(param_1 + -0x66b0) + param_2 * 8) == '\0') {
      *param_3 = 0;
    }
    else {
      uVar3 = 0;
      *param_3 = *(undefined4 *)(param_1 + param_2 * 4 + -0x6284);
    }
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar3;
}

