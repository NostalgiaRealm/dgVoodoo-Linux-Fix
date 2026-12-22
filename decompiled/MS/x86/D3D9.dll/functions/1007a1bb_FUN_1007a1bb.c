/*
 * FUN_1007a1bb at 1007a1bb
 * float10 __fastcall FUN_1007a1bb(int param_1)
 * Address ranges: 1007a1bb-1007a1e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1007a1bb(int param_1)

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

