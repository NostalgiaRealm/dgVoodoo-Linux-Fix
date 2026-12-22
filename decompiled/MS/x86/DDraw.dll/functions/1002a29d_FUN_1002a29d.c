/*
 * FUN_1002a29d at 1002a29d
 * bool __fastcall FUN_1002a29d(int param_1)
 * Address ranges: 1002a29d-1002a2b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1002a29d(int param_1)

{
  bool bVar1;
  
  bVar1 = *(char *)(param_1 + 8) == '\0';
  if (!bVar1) {
    FUN_10032cd5(param_1);
    bVar1 = *(char *)(param_1 + 8) == '\0';
  }
  return bVar1;
}

