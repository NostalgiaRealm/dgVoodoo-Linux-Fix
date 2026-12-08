/*
 * FUN_1801a9388 at 1801a9388
 * undefined FUN_1801a9388(void)
 * Address ranges: 1801a9388-1801a93e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a9388(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (param_2 & 0xffffffff) * 0x20;
  uVar3 = uVar2 | 0x10;
  thunk_FUN_180223f50(*(longlong *)(param_1 + 0x84) + uVar3,*(longlong *)(param_1 + 0x84) + uVar3);
  if (*(longlong *)(param_1 + 0x164) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x164) + uVar2;
    thunk_FUN_180223f50(lVar1 + 0x10,lVar1 + 0x10,param_3);
  }
  return;
}

