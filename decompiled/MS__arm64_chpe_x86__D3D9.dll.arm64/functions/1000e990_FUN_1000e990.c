/*
 * FUN_1000e990 at 1000e990
 * undefined FUN_1000e990(void)
 * Address ranges: 1000e990-1000eabb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e990(int param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  
  if ((param_3 < 2 && param_4 != 0) && (*(char *)(param_1 + 0x66a0) == '\0')) {
    if (((*(uint *)(param_1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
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
    puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xd94) + param_2 * 4) + 0xa8);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(0x477fff00,uVar2,*puVar4,param_4);
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return;
}

