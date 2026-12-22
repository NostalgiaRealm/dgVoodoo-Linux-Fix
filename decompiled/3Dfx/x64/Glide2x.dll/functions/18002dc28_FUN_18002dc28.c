/*
 * FUN_18002dc28 at 18002dc28
 * undefined __fastcall FUN_18002dc28(longlong param_1)
 * Address ranges: 18002dc28-18002dc8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002dc28(longlong param_1)

{
  longlong *plVar1;
  
  FUN_18005d400(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31c0) + 0x12c0);
  plVar1 = *(longlong **)(param_1 + 0x3038);
  if (plVar1 != (longlong *)0x0) {
    FUN_180041e20(*(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x31b0) + 0x1b900),
                  (ulonglong)plVar1,'\x01');
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}

