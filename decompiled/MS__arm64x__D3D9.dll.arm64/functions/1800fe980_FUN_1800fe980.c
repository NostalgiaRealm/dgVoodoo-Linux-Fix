/*
 * FUN_1800fe980 at 1800fe980
 * undefined FUN_1800fe980(void)
 * Address ranges: 1800fe980-1800fe99b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fe980(longlong param_1)

{
  int local_50 [2];
  undefined1 auStack_48 [56];
  
  local_50[0] = *(int *)(param_1 + 0x40);
  while (0 < local_50[0]) {
    (*__imp_USER32_dll_PeekMessageA)(auStack_48,0,0,0,0x400000);
    (**(code **)(param_1 + 0x98))(param_1 + 0x40,local_50,4,5);
    local_50[0] = *(int *)(param_1 + 0x40);
  }
  return;
}

