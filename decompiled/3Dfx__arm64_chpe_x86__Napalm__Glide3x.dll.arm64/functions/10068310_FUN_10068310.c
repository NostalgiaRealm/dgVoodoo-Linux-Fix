/*
 * FUN_10068310 at 10068310
 * undefined FUN_10068310(void)
 * Address ranges: 10068310-1006849b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068310(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar6;
  
  *param_1 = &PTR_FUN_100a92a4;
  param_1[0xe] = &PTR_FUN_100a92cc;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_1[0x10] == 0) {
    uVar6 = 0;
    if (param_1[0x13] != 0) {
      do {
        iVar1 = param_1[0x12];
        iVar2 = *(int *)(iVar1 + uVar6 * 0x20 + 0x14);
        while (iVar2 != 0) {
          uVar4 = (*pcVar3)();
          uVar5 = (*extraout_w11)(uVar4);
          if (*(ulonglong *)(iVar1 + uVar6 * 0x20 + 0x18) <= uVar5) break;
          DataMemoryBarrier(2,2);
          Yield();
          iVar1 = param_1[0x12];
          iVar2 = *(int *)(iVar1 + uVar6 * 0x20 + 0x14);
        }
        uVar4 = (*pcVar3)();
        (*extraout_w11_00)(uVar4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)param_1[0x13]);
    }
  }
  else if (param_1[0x19] != 0) {
    FUN_10083918(param_1[0x10],param_1[10],*(undefined8 *)(param_1 + 0x1a),
                 *(undefined8 *)(param_1 + 0x1c),param_1[4],*(undefined8 *)(param_1 + 6));
  }
  FUN_10068ac0(param_1);
  return;
}

