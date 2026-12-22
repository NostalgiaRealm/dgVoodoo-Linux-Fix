/*
 * FUN_1005a24a at 1005a24a
 * undefined __stdcall FUN_1005a24a(int * param_1, undefined8 * param_2, undefined8 * param_3)
 * Address ranges: 1005a24a-1005a292
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a24a(int *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_5c [8];
  int aiStack_54 [5];
  undefined1 local_40 [60];
  
  (**(code **)(*param_1 + 0x28))(param_1,local_40);
  (**(code **)(*param_1 + 0x38))(param_1,auStack_5c,&stack0xffffffa0);
  uVar1 = FUN_10059ff6(aiStack_54);
  *param_2 = uVar1;
  *param_3 = uVar1;
  return;
}

