/*
 * FUN_18002039c at 18002039c
 * undefined __fastcall FUN_18002039c(longlong param_1)
 * Address ranges: 18002039c-1800203fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002039c(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_18001fbe8(param_1,param_1);
  FUN_180050174(*(longlong **)(*(longlong *)(param_1 + 8) + 0x2978),
                *(longlong *)(*(longlong *)(param_1 + 8) + 0xa0),0);
  uVar1 = FUN_1800502bc(*(longlong *)(*(longlong *)(param_1 + 8) + 0x2978),
                        *(longlong *)(param_1 + 0x10));
  if (((char)uVar1 == '\0') &&
     (*(char *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) == '\0')) {
    FUN_180020994(param_1);
  }
  return;
}

