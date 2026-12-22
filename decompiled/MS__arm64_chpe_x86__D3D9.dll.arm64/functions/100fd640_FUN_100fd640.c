/*
 * FUN_100fd640 at 100fd640
 * undefined FUN_100fd640(void)
 * Address ranges: 100fd640-100fd753
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fd640(int param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x8876086c;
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
  if (param_2 < *(uint *)(*(int *)(param_1 + 0x50) + 0xf0)) {
    iVar3 = *(int *)(param_1 + param_2 * 4 + -0x669c);
    if (iVar3 == 0) {
      *param_3 = 0;
      uVar2 = 0x88760866;
    }
    else {
      uVar2 = FUN_10103260(iVar3 + 0x5c,&DAT_101834f0,param_3);
    }
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

