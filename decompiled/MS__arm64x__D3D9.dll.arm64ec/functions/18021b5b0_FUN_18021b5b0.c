/*
 * FUN_18021b5b0 at 18021b5b0
 * undefined FUN_18021b5b0(void)
 * Address ranges: 18021b5b0-18021b5cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021b5b0(longlong param_1)

{
  int *piVar1;
  undefined *puVar2;
  code *extraout_x11;
  int local_60 [2];
  undefined1 auStack_58 [56];
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  piVar1 = (int *)(param_1 + 0x40);
  local_60[0] = *piVar1;
  while (0 < local_60[0]) {
    thunk_FUN_18021d2ec(auStack_58,0,0,0,0x400000);
    (*(code *)puVar2)();
    (*extraout_x11)(piVar1,local_60,4,5);
    local_60[0] = *piVar1;
  }
  return;
}

