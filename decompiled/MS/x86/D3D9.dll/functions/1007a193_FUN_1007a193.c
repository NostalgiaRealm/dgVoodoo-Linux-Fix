/*
 * FUN_1007a193 at 1007a193
 * float10 __fastcall FUN_1007a193(int param_1)
 * Address ranges: 1007a193-1007a1ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1007a193(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x151) == '\0') {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x148);
  }
  return (float10)local_8;
}

