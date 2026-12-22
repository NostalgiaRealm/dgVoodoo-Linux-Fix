/*
 * FUN_1801a8580 at 1801a8580
 * undefined FUN_1801a8580(void)
 * Address ranges: 1801a8580-1801a85db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a8580(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = (param_2 & 0xffffffff) << 5 | 0x10;
  thunk_FUN_18021d350(uVar2 + *(longlong *)(param_1 + 0x84),uVar2 + *(longlong *)(param_1 + 0x84));
  lVar1 = *(longlong *)(param_1 + 0x164);
  if (lVar1 != 0) {
    thunk_FUN_18021d350(uVar2 + lVar1,uVar2 + lVar1,param_3);
  }
  return;
}

