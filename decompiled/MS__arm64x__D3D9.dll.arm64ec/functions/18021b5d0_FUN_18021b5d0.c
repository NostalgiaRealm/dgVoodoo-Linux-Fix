/*
 * FUN_18021b5d0 at 18021b5d0
 * undefined FUN_18021b5d0(void)
 * Address ranges: 18021b5d0-18021b63b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021b5d0(undefined8 param_1,int *param_2)

{
  undefined *puVar1;
  code *extraout_x11;
  int in_stack_00000010;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  do {
    thunk_FUN_18021d2ec(&stack0x00000018,0,0,0,0x400000);
    (*(code *)puVar1)();
    (*extraout_x11)(param_2,&stack0x00000010,4,5);
    in_stack_00000010 = *param_2;
  } while (0 < in_stack_00000010);
  return;
}

