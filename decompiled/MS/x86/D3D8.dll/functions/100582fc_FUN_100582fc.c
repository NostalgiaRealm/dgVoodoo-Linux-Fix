/*
 * FUN_100582fc at 100582fc
 * undefined __stdcall FUN_100582fc(int param_1)
 * Address ranges: 100582fc-1005832f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100582fc(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x180);
  if (((uVar1 & 0x3f00) == 0) && (uVar1 != *(uint *)(param_1 + 0x188))) {
    FUN_100a08d7(param_1 + 0x18,uVar1);
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  return;
}

