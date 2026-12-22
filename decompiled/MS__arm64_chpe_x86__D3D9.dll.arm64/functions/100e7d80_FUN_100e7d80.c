/*
 * FUN_100e7d80 at 100e7d80
 * undefined FUN_100e7d80(void)
 * Address ranges: 100e7d80-100e7f27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e7d80(int param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  code *extraout_w11;
  uint local_50 [8];
  
  uVar4 = 0x8876086c;
  if ((param_2 < 8) && ((0xcfU >> (ulonglong)(param_2 & 0x1f) & 1) != 0 && param_2 != 0)) {
    uVar4 = 0;
    if (param_2 != *(uint *)(param_1 + 0x1f0)) {
      local_50[0] = 0;
      local_50[1] = 0x100;
      local_50[2] = 0x200;
      local_50[3] = 0x400;
      local_50[4] = 0x800;
      local_50[5] = 0x1000;
      iVar5 = *(int *)(param_1 + -100);
      uVar4 = 0x8876086c;
      piVar1 = (int *)&DAT_00006704;
      if (iVar5 != 0) {
        piVar1 = (int *)(iVar5 + 0x50);
      }
      if ((local_50[param_2] & *(uint *)(*piVar1 + 0x44)) != 0) {
        puVar2 = (uint *)&DAT_00000dd0;
        if (iVar5 != 0) {
          puVar2 = (uint *)(iVar5 + -0x58e4);
        }
        if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
          bVar3 = false;
          *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
        }
        else {
          bVar3 = true;
          iVar5 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
          if (iVar5 == 0) {
            FUN_10007af0(0);
          }
        }
        if (1 < *(int *)(DAT_10195ad0 + 0x7e0) - 2U) {
          uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                            (*(undefined4 *)(param_1 + -0x34),param_2 != 1);
          (*extraout_w11)(uVar4);
        }
        *(uint *)(param_1 + 0x1f0) = param_2;
        uVar4 = 0;
        if (bVar3) {
          (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
        }
        else {
          *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
        }
      }
    }
  }
  return uVar4;
}

