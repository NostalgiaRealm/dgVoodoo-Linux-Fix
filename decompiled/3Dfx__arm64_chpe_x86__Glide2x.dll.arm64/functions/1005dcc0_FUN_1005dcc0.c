/*
 * FUN_1005dcc0 at 1005dcc0
 * undefined FUN_1005dcc0(void)
 * Address ranges: 1005dcc0-1005de4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005dcc0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar6;
  
  *param_1 = &PTR_FUN_1009e048;
  param_1[0xe] = &PTR_FUN_1009e070;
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
    FUN_10079638(param_1[0x10],param_1[10],*(undefined8 *)(param_1 + 0x1a),
                 *(undefined8 *)(param_1 + 0x1c),param_1[4],*(undefined8 *)(param_1 + 6));
  }
  FUN_1005e470(param_1);
  return;
}

