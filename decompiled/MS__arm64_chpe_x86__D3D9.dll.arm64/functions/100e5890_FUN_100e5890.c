/*
 * FUN_100e5890 at 100e5890
 * undefined FUN_100e5890(void)
 * Address ranges: 100e5890-100e598f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e5890(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if ((param_3 != 0) && (param_2 < *(uint *)(param_1 + -0x591c))) {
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
    uVar3 = FUN_1000dea0(param_1 + -0x66b4,
                         *(undefined4 *)(*(int *)(param_1 + -0x5920) + param_2 * 4),param_3 + -0x5c)
    ;
    if (bVar1) {
      (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
    }
    else {
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
    }
  }
  return uVar3;
}

