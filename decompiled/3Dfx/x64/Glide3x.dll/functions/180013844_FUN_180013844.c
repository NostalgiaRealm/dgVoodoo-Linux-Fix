/*
 * FUN_180013844 at 180013844
 * undefined __fastcall FUN_180013844(longlong param_1)
 * Address ranges: 180013844-1800138a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180013844(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_180013030(param_1,param_1);
  FUN_180052780(*(longlong **)(*(longlong *)(param_1 + 8) + 0x29f0),
                *(longlong *)(*(longlong *)(param_1 + 8) + 0xa0),0);
  uVar1 = FUN_1800528c8(*(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0),
                        *(longlong *)(param_1 + 0x10));
  if (((char)uVar1 == '\0') &&
     (*(char *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) == '\0')) {
    FUN_180013e3c(param_1);
  }
  return;
}

