/*
 * FUN_1800207f0 at 1800207f0
 * undefined __fastcall FUN_1800207f0(longlong param_1)
 * Address ranges: 1800207f0-180020856
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800207f0(longlong param_1)

{
  longlong *plVar1;
  
  FUN_18005ecf0(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3340) + 0x12c0);
  plVar1 = *(longlong **)(param_1 + 0x3038);
  if (plVar1 != (longlong *)0x0) {
    FUN_1800441e0(*(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3330) + 0x1b900),
                  (ulonglong)plVar1,'\x01');
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}

