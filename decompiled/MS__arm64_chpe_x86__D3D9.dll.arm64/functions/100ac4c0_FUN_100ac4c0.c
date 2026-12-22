/*
 * FUN_100ac4c0 at 100ac4c0
 * undefined FUN_100ac4c0(void)
 * Address ranges: 100ac4c0-100ac523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ac4c0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_10156570(param_1,0,0x254);
  uVar2 = 0;
  do {
    iVar1 = param_1 + uVar2 * 8;
    uVar2 = uVar2 + 1;
    *(undefined1 *)(iVar1 + 0x14) = 0xff;
    *(undefined1 *)(iVar1 + 0x19) = 0xff;
  } while (uVar2 < 0x40);
  *(undefined4 *)(param_1 + 4) = 4;
  return;
}

