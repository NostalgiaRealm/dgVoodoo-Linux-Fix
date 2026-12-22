/*
 * FUN_10105650 at 10105650
 * undefined FUN_10105650(void)
 * Address ranges: 10105650-10105767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10105650(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(*(int *)(param_1 + 0x130) + 0xdd0) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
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
  *param_4 = 0;
  uVar2 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x90)) && (param_3 == 0)) {
    uVar2 = FUN_10103260(*(int *)(param_1 + param_2 * 4 + 0x3c) + 0x5c,&DAT_101834f0,param_4);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

