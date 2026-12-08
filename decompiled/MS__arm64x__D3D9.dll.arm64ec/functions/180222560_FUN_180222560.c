/*
 * FUN_180222560 at 180222560
 * undefined FUN_180222560(void)
 * Address ranges: 180222560-18022268b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180222560(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 uVar3;
  longlong *plVar4;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  uVar3 = 1;
  plVar4 = *(longlong **)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28);
  if (*plVar4 == 0) {
    if (*(int *)(param_1 + 0x238) == *(int *)(param_1 + 0x23c)) {
      uVar3 = 0;
    }
    else {
      thunk_FUN_180223b54(*(undefined8 *)
                           (param_1 + (ulonglong)*(uint *)(param_1 + 0x238) * 0x28 + 0xe8));
      *(uint *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + 1U & 7;
      *(undefined8 *)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28) =
           *(undefined8 *)(param_1 + (ulonglong)*(uint *)(param_1 + 0x238) * 0x28 + 0xd8);
    }
  }
  else {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(plVar4 + 2);
    *(longlong *)(param_1 + ((ulonglong)*(uint *)(param_1 + 0x238) + 5) * 0x28) =
         (longlong)plVar4 + plVar4[1] + 0x10;
    iVar2 = FUN_1801042d0(param_1 + 0x40);
    if (iVar2 == 0) {
      (*(code *)puVar1)(0x180225000);
      (*extraout_x11_00)(param_1 + 0x40);
    }
  }
  return uVar3;
}

