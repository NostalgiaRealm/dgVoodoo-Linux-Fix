/*
 * FUN_100074e0 at 100074e0
 * undefined FUN_100074e0(void)
 * Address ranges: 100074e0-10007667
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100074e0(int param_1)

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
    FUN_101409f0(auStack_50);
    *(undefined1 *)(param_1 + 0x100) = 0;
    pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    puVar1 = (uint *)(param_1 + 0xb8c);
    if (*puVar1 != 0) {
      uVar5 = 0;
      if (*puVar1 == 0) {
        puVar4 = (undefined4 *)&DAT_00000004;
        goto LAB_10007580;
      }
      do {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0xb88) + (uVar5 << 4 | 0xc));
LAB_10007580:
        FUN_1011e240(*puVar4,0x408);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0xb84));
    *(undefined8 *)(param_1 + 0xb84) = 0;
    *(undefined4 *)(param_1 + 0xb90) = 0;
    *puVar1 = 0;
    FUN_10007160(param_1,0);
    uVar3 = (*pcVar2)();
    (*extraout_w11_00)(uVar3);
    uVar3 = (*pcVar2)();
    (*extraout_w11_01)(uVar3);
    *(int *)(param_1 + 0x14) = 0;
    FUN_1011e2d0(*(undefined4 *)(*(int *)(param_1 + 0xabc) + -4));
    *(int *)(param_1 + 0xabc) = 0;
    FUN_1000b140(param_1);
    FUN_10140940(auStack_50);
    if ((*(uint *)(param_1 + 0xb0c) >> 1 & 1) == 0) {
      FUN_10140aa0();
    }
  }
  return;
}

