/*
 * FUN_100ff0f0 at 100ff0f0
 * undefined FUN_100ff0f0(void)
 * Address ranges: 100ff0f0-100ff1f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ff0f0(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x8876086c;
  if ((param_3 != 0) && (param_2 < *(uint *)(param_1 + -0x591c))) {
    if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar3 == 0) {
        FUN_10007af0(0);
      }
    }
    uVar2 = FUN_1000e4e0(param_1 + -0x66b4,
                         *(undefined4 *)(*(int *)(param_1 + -0x5920) + param_2 * 4),param_3 + -0x5c)
    ;
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar2;
}

