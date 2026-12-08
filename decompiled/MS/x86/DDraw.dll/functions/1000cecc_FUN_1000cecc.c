/*
 * FUN_1000cecc at 1000cecc
 * float10 __fastcall FUN_1000cecc(int param_1)
 * Address ranges: 1000cecc-1000cef3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1000cecc(int param_1)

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

