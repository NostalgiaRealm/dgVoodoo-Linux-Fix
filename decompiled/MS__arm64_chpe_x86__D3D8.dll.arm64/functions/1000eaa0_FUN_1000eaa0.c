/*
 * FUN_1000eaa0 at 1000eaa0
 * undefined FUN_1000eaa0(void)
 * Address ranges: 1000eaa0-1000ebaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000eaa0(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 < 8 && param_3 != 0) && param_3 < 0x1d) {
    if (*(char *)(*(int *)(param_1 + 8) + param_3 * 0xc) == '\0') {
      uVar3 = 0x8876086c;
    }
    else {
      if (((*(uint *)(param_1 + 0xb0c) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
        bVar1 = false;
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
      }
      else {
        bVar1 = true;
        iVar2 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
        if (iVar2 == 0) {
          FUN_10006d80(0);
        }
      }
      FUN_10022040(param_1,param_2,param_3,param_4);
      if (bVar1) {
        (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
      }
      else {
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
      }
    }
  }
  return uVar3;
}

