/*
 * FUN_100703f3 at 100703f3
 * undefined __stdcall FUN_100703f3(int param_1)
 * Address ranges: 100703f3-1007041f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100703f3(int param_1)

{
  uint uVar1;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x40) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100c3164(param_1 + 0x18,4,'\x01');
  }
  *(uint *)(param_1 + 0x224) = uVar1;
  return;
}

