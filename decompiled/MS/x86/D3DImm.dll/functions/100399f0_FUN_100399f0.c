/*
 * FUN_100399f0 at 100399f0
 * undefined __stdcall FUN_100399f0(int param_1)
 * Address ranges: 100399f0-10039a23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100399f0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x164);
  if (((uVar1 & 0x3f00) == 0) && (uVar1 != *(uint *)(param_1 + 0x16c))) {
    FUN_100572ce(param_1 + 0x10,uVar1);
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  return;
}

