/*
 * FUN_1004d3f6 at 1004d3f6
 * undefined __stdcall FUN_1004d3f6(int param_1, uint * param_2)
 * Address ranges: 1004d3f6-1004d415
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d3f6(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (uint *)0x0) {
    uVar1 = param_2[1];
  }
  FUN_1003fbf2(*(void **)(param_1 + 4),param_2,uVar1);
  return;
}

