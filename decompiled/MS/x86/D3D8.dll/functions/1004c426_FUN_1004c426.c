/*
 * FUN_1004c426 at 1004c426
 * undefined __stdcall FUN_1004c426(uint * param_1, int param_2)
 * Address ranges: 1004c426-1004c480
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c426(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x200);
  if (uVar1 == 0) {
    uVar1 = FUN_100a1397(param_2,4,'\x01');
    *(uint *)(param_2 + 0x200) = uVar1;
  }
  *(undefined1 *)(param_1 + 1) = 0xe4;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *param_1 = uVar1;
  return;
}

