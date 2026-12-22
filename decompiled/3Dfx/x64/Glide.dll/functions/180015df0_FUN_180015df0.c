/*
 * FUN_180015df0 at 180015df0
 * undefined __fastcall FUN_180015df0(longlong param_1, undefined8 * param_2, char param_3)
 * Address ranges: 180015df0-180015e80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015df0(longlong param_1,undefined8 *param_2,char param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if (param_2 != (undefined8 *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x1b8))();
      FUN_18005e240((undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xf0),param_2,0x135);
      for (iVar1 = 0; iVar1 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833); iVar1 = iVar1 + 1) {
        FUN_180017730(param_1,iVar1,'\x01');
      }
      FUN_180015ca8(param_1);
      if (param_3 == '\0') {
        (**(code **)(**(longlong **)(param_1 + 0x18) + 0x1c8))
                  (*(longlong **)(param_1 + 0x18),(longlong)param_2 + 0x135);
      }
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

