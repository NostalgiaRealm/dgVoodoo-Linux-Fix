/*
 * FUN_10014e94 at 10014e94
 * bool __fastcall FUN_10014e94(uint param_1, int param_2)
 * Address ranges: 10014e94-10014eb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10014e94(uint param_1,int param_2)

{
  uint uVar1;
  int extraout_EDX;
  
  if (param_2 != 3) {
    uVar1 = FUN_10014e84(param_1);
    return (uVar1 & 1) == (uint)(extraout_EDX != 1);
  }
  return true;
}

