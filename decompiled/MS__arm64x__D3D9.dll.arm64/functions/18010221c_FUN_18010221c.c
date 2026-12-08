/*
 * FUN_18010221c at 18010221c
 * undefined FUN_18010221c(void)
 * Address ranges: 18010221c-18010226f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18010221c(longlong param_1)

{
  int in_stack_00000010;
  
  do {
    (*__imp_USER32_dll_PeekMessageA)(&stack0x00000018,0,0,0,0x400000);
    (**(code **)(param_1 + 0x98))(param_1 + 0x40,&stack0x00000010,4,5);
    in_stack_00000010 = *(int *)(param_1 + 0x40);
  } while (0 < in_stack_00000010);
  return;
}

