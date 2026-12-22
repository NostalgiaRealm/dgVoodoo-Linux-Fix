/*
 * FUN_18021c1b0 at 18021c1b0
 * undefined FUN_18021c1b0(void)
 * Address ranges: 18021c1b0-18021c207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021c1b0(longlong *param_1,longlong *param_2)

{
  undefined *puVar1;
  longlong lVar2;
  code *extraout_x11;
  longlong *plVar3;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  while (param_1 < param_2) {
    plVar3 = param_1 + 1;
    lVar2 = *param_1;
    param_1 = plVar3;
    if (lVar2 != 0) {
      (*(code *)puVar1)();
      (*extraout_x11)();
    }
  }
  return;
}

