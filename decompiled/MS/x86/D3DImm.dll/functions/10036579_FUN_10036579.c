/*
 * FUN_10036579 at 10036579
 * undefined __stdcall FUN_10036579(uint * param_1)
 * Address ranges: 10036579-1003670e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036579(uint *param_1)

{
  uint uVar1;
  int *in_stack_00000024;
  uint in_stack_0000002c;
  
  FUN_10057f87((int *)param_1,in_stack_00000024,0x2d);
  if ((in_stack_0000002c >> 0x12 & 1) != 0) {
    FUN_10057f87((int *)param_1,in_stack_00000024,0x32);
    FUN_10057f87((int *)param_1,in_stack_00000024,0x40);
    FUN_10057f87((int *)param_1,in_stack_00000024,0x1c);
  }
  uVar1 = FUN_100580fb(*param_1);
  if (uVar1 < 0x50) {
    FUN_10057f87((int *)param_1,in_stack_00000024,0x26);
  }
  else {
    FUN_10057f87((int *)param_1,in_stack_00000024,0x29);
  }
  FUN_10057f87((int *)param_1,in_stack_00000024,0x3c);
  FUN_10057f87((int *)param_1,in_stack_00000024,0x3c);
  return;
}

