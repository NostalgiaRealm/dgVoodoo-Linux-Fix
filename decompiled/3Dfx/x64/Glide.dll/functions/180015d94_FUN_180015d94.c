/*
 * FUN_180015d94 at 180015d94
 * undefined __fastcall FUN_180015d94(longlong param_1, undefined8 * param_2)
 * Address ranges: 180015d94-180015dee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015d94(longlong param_1,undefined8 *param_2)

{
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if (param_2 != (undefined8 *)0x0) {
      FUN_18005e240(param_2,(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xf0),0x135);
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x1c0))
                (*(longlong **)(param_1 + 0x18),(longlong)param_2 + 0x135);
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

