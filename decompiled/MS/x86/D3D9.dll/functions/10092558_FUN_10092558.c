/*
 * FUN_10092558 at 10092558
 * int __stdcall FUN_10092558(int param_1)
 * Address ranges: 10092558-10092594
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10092558(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_10091361((void *)(param_1 + 4),&local_8);
  if ((char)uVar1 != '\0') {
    FUN_10092385((int *)(param_1 + -0x66b4));
    FUN_100922e6((undefined4 *)(param_1 + -0x66b4));
  }
  return local_8;
}

