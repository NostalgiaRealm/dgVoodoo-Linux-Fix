/*
 * FUN_10016c20 at 10016c20
 * undefined FUN_10016c20(void)
 * Address ranges: 10016c20-10016c8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10016c20(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_10014828(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_10012448(param_1,0);
    iVar1 = param_1 + 0x48;
  }
  else {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_10014cb8(param_1);
    }
    iVar1 = param_1 + 0xe8;
    if (*(int *)(param_1 + 0xf4) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

