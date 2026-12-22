/*
 * FUN_1800fec30 at 1800fec30
 * undefined FUN_1800fec30(void)
 * Address ranges: 1800fec30-1800fec73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800fec30(undefined8 param_1,int param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  int in_stack_00000010;
  
  iVar1 = (*__imp_KERNEL32_dll_WriteFile)(param_1,param_3,param_2,&stack0x00000010,0);
  if (iVar1 != 1) {
    return true;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = in_stack_00000010;
    return false;
  }
  return in_stack_00000010 != param_2;
}

