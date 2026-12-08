/*
 * FUN_1800216d0 at 1800216d0
 * undefined __fastcall FUN_1800216d0(longlong param_1)
 * Address ranges: 1800216d0-180021736
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800216d0(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1800603f0(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3340) + 0x12c0);
  plVar1 = *(longlong **)(param_1 + 0x3038);
  if (plVar1 != (longlong *)0x0) {
    FUN_180045714(*(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3330) + 0x1b900),
                  (ulonglong)plVar1,'\x01');
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}

