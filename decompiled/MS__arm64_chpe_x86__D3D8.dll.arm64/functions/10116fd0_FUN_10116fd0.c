/*
 * FUN_10116fd0 at 10116fd0
 * undefined FUN_10116fd0(void)
 * Address ranges: 10116fd0-10117127
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10116fd0(int param_1)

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
      goto LAB_10117034;
    }
    do {
      piVar5 = (int *)(*(int *)(param_1 + 0x38) + uVar4 * 0x18 + 0x10);
LAB_10117034:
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
        FUN_1011e2b0(*puVar3);
        FUN_1011e240(puVar3,0xc);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  FUN_1011e2b0(*(undefined4 *)(param_1 + 0x34));
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *puVar1 = 0;
  FUN_1011e2b0(*(undefined4 *)(param_1 + 0x44));
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  (*(code *)PTR_FUN_1015406c)(param_1 + 0x18);
  return;
}

