/*
 * FUN_1008590b at 1008590b
 * float10 __fastcall FUN_1008590b(int param_1)
 * Address ranges: 1008590b-10085932
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1008590b(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x1b8);
  }
  return (float10)local_8;
}

