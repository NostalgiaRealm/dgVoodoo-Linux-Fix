/*
 * FUN_1014ef90 at 1014ef90
 * undefined FUN_1014ef90(void)
 * Address ranges: 1014ef90-1014f0e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014ef90(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 *extraout_w8;
  undefined4 *puVar3;
  code *extraout_w11;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x3c);
  if (*puVar1 != 0) {
    uVar4 = 0;
    if (*puVar1 == 0) {
      piVar5 = (int *)&DAT_00000008;
      goto LAB_1014eff4;
    }
    do {
      piVar5 = (int *)(*(int *)(param_1 + 0x38) + uVar4 * 0x18 + 0x10);
LAB_1014eff4:
      puVar3 = (undefined4 *)*piVar5;
      if (puVar3[1] != 0) {
        uVar6 = 0;
        do {
          (*pcVar2)();
          (*extraout_w11)(param_1,*extraout_w8);
          puVar3 = (undefined4 *)*piVar5;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)puVar3[1]);
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_10156270(*puVar3);
        FUN_10156200(puVar3,0xc);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  FUN_10156270(*(undefined4 *)(param_1 + 0x34));
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *puVar1 = 0;
  FUN_10156270(*(undefined4 *)(param_1 + 0x44));
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  (*(code *)PTR_FUN_10191070)(param_1 + 0x18);
  return;
}

