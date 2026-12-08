/*
 * FUN_1802221a0 at 1802221a0
 * undefined FUN_1802221a0(void)
 * Address ranges: 1802221a0-1802221bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802221a0(longlong param_1)

{
  undefined *puVar1;
  code *extraout_x11;
  int local_70 [2];
  undefined1 auStack_68 [56];
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  local_70[0] = *(int *)(param_1 + 0x40);
  if (0 < local_70[0]) {
    do {
      thunk_FUN_180223eec(auStack_68,0,0,0,0x400000);
      (*(code *)puVar1)();
      (*extraout_x11)((int *)(param_1 + 0x40),local_70,4,5);
      local_70[0] = *(int *)(param_1 + 0x40);
    } while (0 < local_70[0]);
  }
  return;
}

