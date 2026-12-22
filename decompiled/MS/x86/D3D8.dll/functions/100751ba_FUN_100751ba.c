/*
 * FUN_100751ba at 100751ba
 * undefined __fastcall FUN_100751ba(int * param_1, int param_2)
 * Address ranges: 100751ba-1007531c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100751ba(int *param_1,int param_2)

{
  uint *puVar1;
  int in_stack_00000014;
  
  puVar1 = (uint *)(param_2 + 0xc);
  if (*puVar1 < 0x50) {
    FUN_100a1397((int)puVar1,2,'\0');
    FUN_100a213e((int *)puVar1,param_1,0x29);
    FUN_100a213e((int *)puVar1,param_1,0x29);
    FUN_100a213e((int *)puVar1,param_1,0x29);
    FUN_100a213e((int *)puVar1,param_1,0x3c);
  }
  else {
    if (in_stack_00000014 == 0) {
      FUN_100a1397((int)puVar1,4,'\0');
    }
    FUN_100a213e((int *)puVar1,param_1,0x29);
  }
  FUN_100a213e((int *)puVar1,param_1,0x3c);
  FUN_100a213e((int *)puVar1,param_1,0x3c);
  return;
}

