/*
 * FUN_1800fe99c at 1800fe99c
 * undefined FUN_1800fe99c(void)
 * Address ranges: 1800fe99c-1800fe9ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fe99c(longlong param_1)

{
  int in_stack_00000010;
  
  do {
    (*__imp_USER32_dll_PeekMessageA)(&stack0x00000018,0,0,0,0x400000);
    (**(code **)(param_1 + 0x98))(param_1 + 0x40,&stack0x00000010,4,5);
    in_stack_00000010 = *(int *)(param_1 + 0x40);
  } while (0 < in_stack_00000010);
  return;
}

