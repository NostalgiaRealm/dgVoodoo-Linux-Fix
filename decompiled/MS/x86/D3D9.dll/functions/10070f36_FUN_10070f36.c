/*
 * FUN_10070f36 at 10070f36
 * undefined __stdcall FUN_10070f36(int param_1, int param_2)
 * Address ranges: 10070f36-10070f66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070f36(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 300 + param_2 * 4) == 0) {
    uVar1 = FUN_100c3a43(param_1 + 0x18,4,'\x01');
    *(uint *)(param_1 + 300 + param_2 * 4) = uVar1;
  }
  return;
}

