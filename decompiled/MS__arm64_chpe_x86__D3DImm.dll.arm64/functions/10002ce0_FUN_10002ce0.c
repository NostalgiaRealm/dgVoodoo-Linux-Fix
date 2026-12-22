/*
 * FUN_10002ce0 at 10002ce0
 * undefined FUN_10002ce0(void)
 * Address ranges: 10002ce0-10002e7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002ce0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar4;
  uint uVar5;
  undefined4 local_50 [4];
  
  FUN_100895e0(*(undefined4 *)(param_1 + 0x14c));
  *(undefined8 *)(param_1 + 0x14c) = 0;
  *(undefined8 *)(param_1 + 0x154) = 0;
  FUN_100895e0(*(undefined4 *)(param_1 + 0x15c));
  *(undefined8 *)(param_1 + 0x15c) = 0;
  *(undefined8 *)(param_1 + 0x164) = 0;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x178);
  if (*(uint *)(param_1 + 0x17c) < 9) {
    uVar5 = 0;
    do {
      if (*(int *)(*piVar1 + uVar5 * 4) != -1) {
        uVar3 = (*pcVar2)();
        (*extraout_w11_00)(uVar3,uVar5,0);
        *(undefined4 *)(*piVar1 + uVar5 * 4) = 0xffffffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
  }
  else {
    uVar5 = 0;
    do {
      if (*(int *)(*piVar1 + uVar5 * 4) != -1) {
        uVar3 = (*pcVar2)();
        (*extraout_w11)(uVar3,uVar5,0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
    FUN_100895e0(*piVar1);
    *(uint *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0;
    iVar4 = 8;
    *piVar1 = 0;
    do {
      local_50[0] = 0xffffffff;
      FUN_10005970(piVar1,local_50);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

