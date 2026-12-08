/*
 * FUN_1003637d at 1003637d
 * undefined __stdcall FUN_1003637d(uint * param_1)
 * Address ranges: 1003637d-10036512
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003637d(uint *param_1)

{
  uint uVar1;
  int *in_stack_00000024;
  uint in_stack_0000002c;
  
  FUN_10057dba((int *)param_1,in_stack_00000024,0x2d);
  if ((in_stack_0000002c >> 0x12 & 1) != 0) {
    FUN_10057dba((int *)param_1,in_stack_00000024,0x32);
    FUN_10057dba((int *)param_1,in_stack_00000024,0x40);
    FUN_10057dba((int *)param_1,in_stack_00000024,0x1c);
  }
  uVar1 = FUN_10057f2e(*param_1);
  if (uVar1 < 0x50) {
    FUN_10057dba((int *)param_1,in_stack_00000024,0x26);
  }
  else {
    FUN_10057dba((int *)param_1,in_stack_00000024,0x29);
  }
  FUN_10057dba((int *)param_1,in_stack_00000024,0x3c);
  FUN_10057dba((int *)param_1,in_stack_00000024,0x3c);
  return;
}

