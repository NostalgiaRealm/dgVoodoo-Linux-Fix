/*
 * FUN_100d21e0 at 100d21e0
 * undefined FUN_100d21e0(void)
 * Address ranges: 100d21e0-100d22d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d21e0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar2 == 0) {
        FUN_10006d80(0);
        bVar1 = true;
      }
    }
    if (*(int *)(param_1 + -0x58b8) == 0) {
      *param_2 = 0;
      uVar3 = 0x88760866;
    }
    else {
      FUN_100d4fc0(*(int *)(param_1 + -0x58b8) + 0x5c,&DAT_10148180,param_2);
      uVar3 = 0;
    }
    if (bVar1) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar3;
}

