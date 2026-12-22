/*
 * FUN_100278f8 at 100278f8
 * undefined FUN_100278f8(void)
 * Address ranges: 100278f8-10027b6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100278f8(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  longlong local_a0;
  undefined1 auStack_98 [56];
  longlong lStack_60;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0x2bcb) != '\0') {
    piVar1 = (int *)(param_1 + 0x2a38);
    iVar4 = *piVar1;
    if (iVar4 == 0x20) {
      do {
        uVar3 = (*pcVar2)();
        iVar4 = (*extraout_w11)(uVar3,*(undefined4 *)(param_1 + 0x31b8),auStack_98,0x58,0);
      } while (iVar4 == 1);
      do {
        uVar3 = (*pcVar2)();
        iVar4 = (*extraout_w11_00)(uVar3,*(undefined4 *)(param_1 + 0x31bc),&local_a0,8,0);
      } while (iVar4 == 1);
      *(int *)(param_1 + 0x2b78) = *(int *)(param_1 + 0x2b78) + (int)lStack_60;
      *(int *)(param_1 + 0x2b7c) = *(int *)(param_1 + 0x2b7c) + (int)lStack_60;
      *(longlong *)(param_1 + 0x2b70) = (*(longlong *)(param_1 + 0x2b70) - local_a0) + lStack_60;
      *(int *)(param_1 + 0x2b80) = *(int *)(param_1 + 0x2b80) + (int)auStack_98._8_8_;
      *(int *)(param_1 + 0x2b60) = *(int *)(param_1 + 0x2b60) + (int)auStack_98._48_8_;
      uVar7 = *(undefined8 *)(param_1 + 0x31b8);
      uVar6 = 1;
      do {
        iVar4 = param_1 + uVar6 * 8;
        uVar6 = uVar6 + 1;
        *(undefined8 *)(iVar4 + 0x31b0) = *(undefined8 *)(iVar4 + 0x31b8);
      } while (uVar6 < 0x20);
      *(undefined8 *)(param_1 + 0x32b0) = uVar7;
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
    }
    puVar5 = (undefined4 *)(param_1 + iVar4 * 8 + 0x31b8);
    uVar3 = (*pcVar2)();
    (*extraout_w11_01)(uVar3,*puVar5);
    puVar5 = (undefined4 *)(param_1 + *piVar1 * 8 + 0x31bc);
    uVar3 = (*pcVar2)();
    (*extraout_w11_02)(uVar3,*puVar5);
  }
  return;
}

