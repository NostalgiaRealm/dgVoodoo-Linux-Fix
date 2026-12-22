/*
 * FUN_18021bde0 at 18021bde0
 * undefined FUN_18021bde0(void)
 * Address ranges: 18021bde0-18021be1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18021bde0(undefined8 param_1,int param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  int in_stack_00000010;
  
  iVar1 = thunk_FUN_18021d1d4(param_1,param_3,param_2,&stack0x00000010,0);
  if (iVar1 != 1) {
    return true;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = in_stack_00000010;
    return false;
  }
  return in_stack_00000010 != param_2;
}

