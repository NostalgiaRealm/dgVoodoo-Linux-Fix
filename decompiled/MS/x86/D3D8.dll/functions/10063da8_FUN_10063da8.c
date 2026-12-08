/*
 * FUN_10063da8 at 10063da8
 * float10 __fastcall FUN_10063da8(int param_1)
 * Address ranges: 10063da8-10063dcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_10063da8(int param_1)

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

