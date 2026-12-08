/*
 * FUN_100ccea0 at 100ccea0
 * undefined FUN_100ccea0(void)
 * Address ranges: 100ccea0-100ccf07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ccea0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0xc18 + 0x100a8;
  FUN_10132a10(iVar1,param_1 + 0x1c228,0xc00);
  if (param_3 != 0) {
    FUN_10111330(*(undefined4 *)(param_1 + 0x10),param_3,iVar1,param_1 + 0xc);
  }
  return;
}

