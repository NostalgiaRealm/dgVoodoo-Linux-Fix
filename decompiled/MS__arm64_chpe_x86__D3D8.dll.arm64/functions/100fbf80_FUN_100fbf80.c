/*
 * FUN_100fbf80 at 100fbf80
 * undefined FUN_100fbf80(void)
 * Address ranges: 100fbf80-100fc07f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_100fbf80(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined4 uVar4;
  longlong lVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 local_50;
  longlong local_48;
  undefined4 local_40;
  longlong local_38;
  undefined4 local_30;
  
  if (*(uint *)(param_1 + 0x910) == 0xffffffff) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x908) + 1;
    *(longlong *)(param_1 + 0x908) = lVar5;
    FUN_100fa4e0(param_1);
    FUN_100fa5c8(param_1);
    pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar1 = *(uint *)(param_1 + 0x910);
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_38 = (*extraout_w11)(uVar4);
    uVar2 = ((ulonglong)uVar1 & 0x1fffffff) * 8;
    local_30 = (undefined4)lVar5;
    local_48 = local_38 + (uVar2 | 4);
    local_40 = (undefined4)((ulonglong)lVar5 >> 0x20);
    local_38 = local_38 + uVar2;
    local_50 = 0x200000002;
    uVar4 = (*pcVar3)();
    (*extraout_w11_00)(uVar4,2,&local_48,&local_50);
  }
  return lVar5;
}

