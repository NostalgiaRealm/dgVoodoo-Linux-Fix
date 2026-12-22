/*
 * FUN_10005eb5 at 10005eb5
 * undefined __thiscall FUN_10005eb5(void * this, undefined4 * param_1, char param_2)
 * Address ranges: 10005eb5-10005f42
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10005eb5(void *this,undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xec))(param_1);
      puVar2 = param_1;
      puVar3 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xe0);
      for (iVar1 = 0x6b; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar2 + 2);
      for (iVar1 = 0; iVar1 < *(int *)(*(int *)((int)this + 0x1c) + 0x797); iVar1 = iVar1 + 1) {
        FUN_1000507f(this,iVar1,'\x01');
      }
      FUN_10005da8((int)this);
      if (param_2 == '\0') {
        puVar2 = (undefined4 *)((int)param_1 + 0x1af);
        puVar3 = &DAT_1005b830;
        for (iVar1 = 0x1c; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        (**(code **)(**(int **)((int)this + 0xc) + 0xf4))((int)param_1 + 0x21f);
      }
    }
    LOCK();
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -1;
    UNLOCK();
  }
  return;
}

