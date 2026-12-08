/*
 * FUN_100314fd at 100314fd
 * undefined4 __fastcall FUN_100314fd(int param_1)
 * Address ranges: 100314fd-10031545
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100314fd(int param_1)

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

