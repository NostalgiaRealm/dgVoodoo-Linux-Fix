/*
 * FUN_10082301 at 10082301
 * undefined __thiscall FUN_10082301(void * this, int param_1, int param_2)
 * Address ranges: 10082301-1008241d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10082301(void *this,int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (uint *)((int)this + 0x18);
  if (*(char *)((int)this + 0x38) == '\0') {
    piVar2 = (int *)((int)this + 8);
    if (*(uint *)((int)this + 0x24) != *puVar1) {
      FUN_10081c51(this,*(void **)(*piVar2 + 0x1618),*(uint *)((int)this + 0x24),1);
    }
    iVar3 = param_1 * param_2;
    if (*(uint *)((int)this + 0x28) != *(uint *)((int)this + 0x1c)) {
      FUN_10081c51(this,*(void **)(*piVar2 + 0x161c),*(uint *)((int)this + 0x28),iVar3);
    }
    *(undefined4 *)((int)this + 0x24) = 0xffffffff;
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    FUN_10081c51(this,*(void **)(*piVar2 + 0x1618),*puVar1,(*(int *)((int)this + 0x30) != 0) + 1);
    FUN_10081c51(this,*(void **)(*piVar2 + 0x161c),*(uint *)((int)this + 0x1c),iVar3);
    FUN_10081c51(this,*(void **)(*piVar2 + 0x1620),*(uint *)((int)this + 0x20),iVar3);
  }
  piVar2 = *(int **)((int)this + 0xc);
  *puVar1 = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  if (piVar2 != (int *)0x0) {
    if (*(char *)((int)this + 0x38) == '\0') {
      FUN_10081b21(this,piVar2);
    }
    else {
      (**(code **)(*piVar2 + 8))();
    }
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  piVar2 = *(int **)((int)this + 0x10);
  if (piVar2 != (int *)0x0) {
    if (*(char *)((int)this + 0x38) == '\0') {
      FUN_10081b21(this,piVar2);
    }
    else {
      (**(code **)(*piVar2 + 8))();
    }
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x14) = 0;
  return;
}

