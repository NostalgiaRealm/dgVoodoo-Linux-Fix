/*
 * FUN_1001d5df at 1001d5df
 * undefined __fastcall FUN_1001d5df(int * param_1, int param_2)
 * Address ranges: 1001d5df-1001d741
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001d5df(int *param_1,int param_2)

{
  uint *puVar1;
  int in_stack_00000014;
  
  puVar1 = (uint *)(param_2 + 0xc);
  if (*puVar1 < 0x50) {
    FUN_10056b7d((int)puVar1,2,'\0');
    FUN_10057780((int *)puVar1,param_1,0x29);
    FUN_10057780((int *)puVar1,param_1,0x29);
    FUN_10057780((int *)puVar1,param_1,0x29);
    FUN_10057780((int *)puVar1,param_1,0x3c);
  }
  else {
    if (in_stack_00000014 == 0) {
      FUN_10056b7d((int)puVar1,4,'\0');
    }
    FUN_10057780((int *)puVar1,param_1,0x29);
  }
  FUN_10057780((int *)puVar1,param_1,0x3c);
  FUN_10057780((int *)puVar1,param_1,0x3c);
  return;
}

