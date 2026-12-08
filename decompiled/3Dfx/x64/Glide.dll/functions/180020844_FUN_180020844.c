/*
 * FUN_180020844 at 180020844
 * undefined __fastcall FUN_180020844(longlong param_1)
 * Address ranges: 180020844-1800208a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020844(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_180020090(param_1,param_1);
  FUN_18005061c(*(longlong **)(*(longlong *)(param_1 + 8) + 0x2978),
                *(longlong *)(*(longlong *)(param_1 + 8) + 0xa0),0);
  uVar1 = FUN_180050764(*(longlong *)(*(longlong *)(param_1 + 8) + 0x2978),
                        *(longlong *)(param_1 + 0x10));
  if (((char)uVar1 == '\0') &&
     (*(char *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) == '\0')) {
    FUN_180020e3c(param_1);
  }
  return;
}

