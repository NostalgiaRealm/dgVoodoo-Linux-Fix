/*
 * FUN_1006be5f at 1006be5f
 * undefined __thiscall FUN_1006be5f(void * this, int param_1, int param_2)
 * Address ranges: 1006be5f-1006bf3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006be5f(void *this,int param_1,int param_2)

{
  int *piVar1;
  
  if (*(char *)((int)this + 0x38) == '\0') {
    FUN_1006b7ba(this,*(void **)(*(int *)((int)this + 8) + 0x1618),*(uint *)((int)this + 0x18),
                 (*(int *)((int)this + 0x30) != 0) + 1);
    FUN_1006b7ba(this,*(void **)(*(int *)((int)this + 8) + 0x161c),*(uint *)((int)this + 0x1c),
                 param_1 * param_2);
    FUN_1006b7ba(this,*(void **)(*(int *)((int)this + 8) + 0x1620),*(uint *)((int)this + 0x20),
                 param_1 * param_2);
  }
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  piVar1 = *(int **)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)this + 0x38) == '\0') {
      FUN_1006b68e(this,piVar1);
    }
    else {
      (**(code **)(*piVar1 + 8))();
    }
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)this + 0x38) == '\0') {
      FUN_1006b68e(this,piVar1);
    }
    else {
      (**(code **)(*piVar1 + 8))();
    }
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  thunk_FUN_100ad7ec(*(LPVOID *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x14) = 0;
  return;
}

