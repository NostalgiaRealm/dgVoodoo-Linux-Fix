/*
 * FUN_10070a9f at 10070a9f
 * undefined __stdcall FUN_10070a9f(int param_1)
 * Address ranges: 10070a9f-10070acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070a9f(int param_1)

{
  uint uVar1;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x40) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100c3a43(param_1 + 0x18,4,'\x01');
  }
  *(uint *)(param_1 + 0x224) = uVar1;
  return;
}

