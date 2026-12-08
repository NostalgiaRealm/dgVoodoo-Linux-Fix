/*
 * FUN_1002a726 at 1002a726
 * bool __fastcall FUN_1002a726(int param_1)
 * Address ranges: 1002a726-1002a73d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1002a726(int param_1)

{
  bool bVar1;
  
  bVar1 = *(char *)(param_1 + 8) == '\0';
  if (!bVar1) {
    FUN_100331bb(param_1);
    bVar1 = *(char *)(param_1 + 8) == '\0';
  }
  return bVar1;
}

