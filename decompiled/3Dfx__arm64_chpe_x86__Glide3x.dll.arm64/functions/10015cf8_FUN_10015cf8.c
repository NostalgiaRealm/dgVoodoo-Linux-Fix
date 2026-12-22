/*
 * FUN_10015cf8 at 10015cf8
 * undefined FUN_10015cf8(void)
 * Address ranges: 10015cf8-10015f6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015cf8(int param_1)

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
  if (*(char *)(param_1 + 0x2c6b) != '\0') {
    piVar1 = (int *)(param_1 + 0x2ad8);
    iVar4 = *piVar1;
    if (iVar4 == 0x20) {
      do {
        uVar3 = (*pcVar2)();
        iVar4 = (*extraout_w11)(uVar3,*(undefined4 *)(param_1 + 0x3338),auStack_98,0x58,0);
      } while (iVar4 == 1);
      do {
        uVar3 = (*pcVar2)();
        iVar4 = (*extraout_w11_00)(uVar3,*(undefined4 *)(param_1 + 0x333c),&local_a0,8,0);
      } while (iVar4 == 1);
      *(int *)(param_1 + 0x2c18) = *(int *)(param_1 + 0x2c18) + (int)lStack_60;
      *(int *)(param_1 + 0x2c1c) = *(int *)(param_1 + 0x2c1c) + (int)lStack_60;
      *(longlong *)(param_1 + 0x2c10) = (*(longlong *)(param_1 + 0x2c10) - local_a0) + lStack_60;
      *(int *)(param_1 + 0x2c20) = *(int *)(param_1 + 0x2c20) + (int)auStack_98._8_8_;
      *(int *)(param_1 + 0x2c00) = *(int *)(param_1 + 0x2c00) + (int)auStack_98._48_8_;
      uVar7 = *(undefined8 *)(param_1 + 0x3338);
      uVar6 = 1;
      do {
        iVar4 = param_1 + uVar6 * 8;
        uVar6 = uVar6 + 1;
        *(undefined8 *)(iVar4 + 0x3330) = *(undefined8 *)(iVar4 + 0x3338);
      } while (uVar6 < 0x20);
      *(undefined8 *)(param_1 + 0x3430) = uVar7;
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
    }
    puVar5 = (undefined4 *)(param_1 + iVar4 * 8 + 0x3338);
    uVar3 = (*pcVar2)();
    (*extraout_w11_01)(uVar3,*puVar5);
    puVar5 = (undefined4 *)(param_1 + *piVar1 * 8 + 0x333c);
    uVar3 = (*pcVar2)();
    (*extraout_w11_02)(uVar3,*puVar5);
  }
  return;
}

