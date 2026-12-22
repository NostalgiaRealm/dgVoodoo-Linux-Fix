/*
 * FUN_1006475a at 1006475a
 * float10 __fastcall FUN_1006475a(int param_1)
 * Address ranges: 1006475a-10064781
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float10 __fastcall FUN_1006475a(int param_1)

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

