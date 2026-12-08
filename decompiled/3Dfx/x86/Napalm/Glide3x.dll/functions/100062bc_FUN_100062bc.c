/*
 * FUN_100062bc at 100062bc
 * undefined __thiscall FUN_100062bc(void * this, undefined4 * param_1, char param_2)
 * Address ranges: 100062bc-1000635b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100062bc(void *this,undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xe0))(param_1);
      puVar2 = param_1;
      puVar3 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xe4);
      for (iVar1 = 0xb9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
      iVar1 = 0;
      if (0 < *(int *)(*(int *)((int)this + 0x1c) + 0x797)) {
        do {
          FUN_10005418(this,iVar1,'\x01');
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(*(int *)((int)this + 0x1c) + 0x797));
      }
      FUN_100061ae((int)this);
      if (param_2 == '\0') {
        puVar2 = (undefined4 *)((int)param_1 + 0x2e6);
        puVar3 = &DAT_1005fa10;
        for (iVar1 = 0x1c; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        (**(code **)(**(int **)((int)this + 0xc) + 0xe8))((int)param_1 + 0x356);
      }
    }
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -1;
    UNLOCK();
  }
  return;
}

