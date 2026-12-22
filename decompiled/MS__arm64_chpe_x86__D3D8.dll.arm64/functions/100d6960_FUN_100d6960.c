/*
 * FUN_100d6960 at 100d6960
 * undefined FUN_100d6960(void)
 * Address ranges: 100d6960-100d6a6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d6960(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(*(int *)(param_1 + 0xfc) + 0xb0c) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1015d114 + 0x20) == 0)) {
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
  uVar2 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x90) && param_4 != 0) && param_3 == 0) {
    uVar2 = FUN_100d4fc0(*(int *)(param_1 + param_2 * 4 + 0x3c) + 0x5c,&DAT_10148180,param_4);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar2;
}

