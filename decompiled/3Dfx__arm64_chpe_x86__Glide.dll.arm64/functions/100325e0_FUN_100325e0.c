/*
 * FUN_100325e0 at 100325e0
 * undefined FUN_100325e0(void)
 * Address ranges: 100325e0-1003265b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100325e0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x508);
  if (iVar1 != 0) {
    FUN_10058580(iVar1);
    FUN_1007a550(iVar1,0x78);
  }
  FUN_10030028(param_1);
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x1f8 + uVar2 * 0x120) != 0) {
      FUN_10040a00(param_1 + uVar2 * 0x120 + 0x140);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return;
}

