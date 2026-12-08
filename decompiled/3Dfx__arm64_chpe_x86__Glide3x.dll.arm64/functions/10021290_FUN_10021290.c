/*
 * FUN_10021290 at 10021290
 * undefined FUN_10021290(void)
 * Address ranges: 10021290-1002130b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021290(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x988);
  if (iVar1 != 0) {
    FUN_1005bda0(iVar1);
    FUN_1007de00(iVar1,0x78);
  }
  FUN_1001ec58(param_1);
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x1f8 + uVar2 * 0x120) != 0) {
      FUN_1002ff30(param_1 + uVar2 * 0x120 + 0x140);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  return;
}

