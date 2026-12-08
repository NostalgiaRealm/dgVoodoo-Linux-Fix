/*
 * FUN_10075060 at 10075060
 * undefined __fastcall FUN_10075060(int * param_1, int param_2)
 * Address ranges: 10075060-100751c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10075060(int *param_1,int param_2)

{
  uint *puVar1;
  int in_stack_00000014;
  
  puVar1 = (uint *)(param_2 + 0xc);
  if (*puVar1 < 0x50) {
    FUN_100a0839((int)puVar1,2,'\0');
    FUN_100a15d8((int *)puVar1,param_1,0x29);
    FUN_100a15d8((int *)puVar1,param_1,0x29);
    FUN_100a15d8((int *)puVar1,param_1,0x29);
    FUN_100a15d8((int *)puVar1,param_1,0x3c);
  }
  else {
    if (in_stack_00000014 == 0) {
      FUN_100a0839((int)puVar1,4,'\0');
    }
    FUN_100a15d8((int *)puVar1,param_1,0x29);
  }
  FUN_100a15d8((int *)puVar1,param_1,0x3c);
  FUN_100a15d8((int *)puVar1,param_1,0x3c);
  return;
}

