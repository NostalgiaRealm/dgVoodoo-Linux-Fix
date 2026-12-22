/*
 * FUN_180012d38 at 180012d38
 * undefined __fastcall FUN_180012d38(longlong param_1)
 * Address ranges: 180012d38-180012d96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180012d38(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_180012534(param_1,param_1);
  FUN_180051198(*(longlong **)(*(longlong *)(param_1 + 8) + 0x29f0),
                *(longlong *)(*(longlong *)(param_1 + 8) + 0xa0),0);
  uVar1 = FUN_1800512e4(*(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0),
                        *(longlong *)(param_1 + 0x10));
  if (((char)uVar1 == '\0') &&
     (*(char *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) == '\0')) {
    FUN_18001331c(param_1);
  }
  return;
}

