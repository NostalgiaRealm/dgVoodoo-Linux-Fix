/*
 * FUN_1009264f at 1009264f
 * int __stdcall FUN_1009264f(int param_1)
 * Address ranges: 1009264f-1009268b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009264f(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_10091472((void *)(param_1 + 4),&local_8);
  if ((char)uVar1 != '\0') {
    FUN_10092487((int *)(param_1 + -0x66b4));
    FUN_100923e8((undefined4 *)(param_1 + -0x66b4));
  }
  return local_8;
}

