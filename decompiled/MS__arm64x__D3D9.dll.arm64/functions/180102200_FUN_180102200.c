/*
 * FUN_180102200 at 180102200
 * undefined FUN_180102200(void)
 * Address ranges: 180102200-18010221b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180102200(longlong param_1)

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

