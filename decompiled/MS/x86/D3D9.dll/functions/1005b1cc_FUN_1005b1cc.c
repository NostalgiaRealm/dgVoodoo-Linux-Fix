/*
 * FUN_1005b1cc at 1005b1cc
 * undefined __stdcall FUN_1005b1cc(uint * param_1, int param_2)
 * Address ranges: 1005b1cc-1005b226
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b1cc(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x210);
  if (uVar1 == 0) {
    uVar1 = FUN_100c3a43(param_2,4,'\x01');
    *(uint *)(param_2 + 0x210) = uVar1;
  }
  *(undefined1 *)(param_1 + 1) = 0xe4;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *param_1 = uVar1;
  return;
}

