/*
 * FUN_1002ba20 at 1002ba20
 * undefined4 __fastcall FUN_1002ba20(int param_1)
 * Address ranges: 1002ba20-1002ba41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1002ba20(int param_1)

{
  DWORD in_EAX;
  
  if (*(char *)(param_1 + 0x168) != '\0') {
    in_EAX = GetCurrentThreadId();
    if (*(DWORD *)(param_1 + 0x15c) != in_EAX) {
      return in_EAX & 0xffffff00;
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

