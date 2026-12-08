/*
 * FUN_10079cbc at 10079cbc
 * float10 __fastcall FUN_10079cbc(int param_1)
 * Address ranges: 10079cbc-10079ce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_10079cbc(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x151) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x14c);
  }
  return (float10)local_8;
}

