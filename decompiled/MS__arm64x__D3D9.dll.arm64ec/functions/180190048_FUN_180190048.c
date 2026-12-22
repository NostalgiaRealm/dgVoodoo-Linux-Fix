/*
 * FUN_180190048 at 180190048
 * undefined FUN_180190048(void)
 * Address ranges: 180190048-1801900c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180190048(undefined8 *param_1)

{
  undefined *puVar1;
  code *extraout_x11;
  uint uVar2;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  uVar2 = 0;
  if (*(int *)((longlong)param_1 + 0xc) != 0) {
    do {
      (*(code *)puVar1)();
      (*extraout_x11)();
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((longlong)param_1 + 0xc));
  }
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  FUN_18021c0c0(*param_1);
  return;
}

