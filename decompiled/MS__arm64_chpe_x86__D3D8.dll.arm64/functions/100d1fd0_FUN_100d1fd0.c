/*
 * FUN_100d1fd0 at 100d1fd0
 * undefined FUN_100d1fd0(void)
 * Address ranges: 100d1fd0-100d20bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d1fd0(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x8876086c;
  if (param_2 != 0) {
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar3 == 0) {
        FUN_10006d80(0);
      }
    }
    uVar2 = FUN_1000d590(param_1 + -0x58e0,**(undefined4 **)(param_1 + -0x4e10),param_2 + -0x5c);
    if (bVar1) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar2;
}

