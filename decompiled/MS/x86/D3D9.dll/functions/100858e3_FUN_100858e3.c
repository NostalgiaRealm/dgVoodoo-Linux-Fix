/*
 * FUN_100858e3 at 100858e3
 * float10 __fastcall FUN_100858e3(int param_1)
 * Address ranges: 100858e3-1008590a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_100858e3(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x1b4);
  }
  return (float10)local_8;
}

