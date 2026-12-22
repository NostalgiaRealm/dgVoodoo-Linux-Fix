/*
 * FUN_10008250 at 10008250
 * undefined FUN_10008250(void)
 * Address ranges: 10008250-100083d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10008250(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar5;
  undefined1 auStack_50 [16];
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_1017bef0(auStack_50);
    *(undefined1 *)(param_1 + 0x2a4) = 0;
    pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    puVar1 = (uint *)(param_1 + 0xe50);
    if (*puVar1 != 0) {
      uVar5 = 0;
      if (*puVar1 == 0) {
        puVar4 = (undefined4 *)&DAT_00000004;
        goto LAB_100082f0;
      }
      do {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0xe4c) + (uVar5 << 4 | 0xc));
LAB_100082f0:
        FUN_10156200(*puVar4,0x408);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
    FUN_10156270(*(undefined4 *)(param_1 + 0xe48));
    *(undefined8 *)(param_1 + 0xe48) = 0;
    *(undefined4 *)(param_1 + 0xe54) = 0;
    *puVar1 = 0;
    FUN_10007ed0(param_1,0);
    uVar3 = (*pcVar2)();
    (*extraout_w11_00)(uVar3);
    uVar3 = (*pcVar2)();
    (*extraout_w11_01)(uVar3);
    *(int *)(param_1 + 0x14) = 0;
    FUN_101563e0(*(undefined4 *)(*(int *)(param_1 + 0xd80) + -4));
    *(int *)(param_1 + 0xd80) = 0;
    FUN_1000bc20(param_1);
    FUN_1017be40(auStack_50);
    if ((*(uint *)(param_1 + 0xdd0) >> 1 & 1) == 0) {
      FUN_1017bfa0();
    }
  }
  return;
}

