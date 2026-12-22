/*
 * FUN_10101ce0 at 10101ce0
 * undefined FUN_10101ce0(void)
 * Address ranges: 10101ce0-10101e7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10101ce0(int param_1,undefined8 *param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *extraout_w8;
  undefined8 uVar8;
  code *extraout_w11;
  
  if (*(char *)(param_1 + 0x28) == '\0') {
    uVar5 = 0x88760868;
    if (*(char *)(*(int *)(param_1 + 0x10) + 0x669d) == '\0') {
      if (((*(uint *)(*(int *)(param_1 + 0x10) + 0xdd0) >> 2 & 1) == 0) &&
         (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
        bVar3 = false;
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
      }
      else {
        bVar3 = true;
        iVar6 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
        if (iVar6 == 0) {
          FUN_10007af0(0);
        }
      }
      puVar7 = (undefined4 *)(param_1 + 0x14);
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar5 = (*extraout_w11)(uVar5,*extraout_w8,*puVar7,param_2,param_3,param_4);
      if (bVar3) {
        (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
      }
      else {
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
      }
    }
  }
  else {
    uVar4 = FUN_10101b10(param_1);
    if (param_3 != 0) {
      if (param_3 < uVar4) {
        return 0x80004005;
      }
      puVar1 = (undefined8 *)(param_1 + 0x20);
      for (uVar2 = uVar4 >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        uVar8 = *puVar1;
        puVar1 = puVar1 + 1;
        *param_2 = uVar8;
        param_2 = param_2 + 1;
      }
      if ((uVar4 >> 2 & 1) != 0) {
        *(undefined4 *)param_2 = *(undefined4 *)puVar1;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

