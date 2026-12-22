/*
 * FUN_1003101c at 1003101c
 * undefined4 __fastcall FUN_1003101c(int param_1)
 * Address ranges: 1003101c-10031064
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1003101c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0x31545844) {
    return 8;
  }
  if (iVar1 == 0x32545844) {
    return 0x10;
  }
  if (iVar1 != 0x32595559) {
    if (iVar1 == 0x33545844) {
      return 0x10;
    }
    if (iVar1 == 0x34545844) {
      return 0x10;
    }
    if (iVar1 == 0x35545844) {
      return 0x10;
    }
    if (iVar1 != 0x59565955) {
      return 0;
    }
  }
  return 4;
}

