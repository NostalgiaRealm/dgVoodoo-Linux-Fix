/*
 * FUN_10026b9c at 10026b9c
 * undefined4 __thiscall FUN_10026b9c(void * this, undefined4 * param_1)
 * Address ranges: 10026b9c-10026bfc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10026b9c(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  uStack_c = this;
  FUN_10023f62((int)&uStack_c + 3);
  uVar2 = 0x88760082;
  if ((this != (void *)0x0) && (uVar2 = 0x88760005, *(char *)((int)this + 0x14f) == '\0')) {
    uVar2 = 0x80004005;
    bVar1 = FUN_10001b8b();
    if (bVar1) {
      FUN_100290f6();
      FUN_10002dae();
      uVar2 = FUN_100241b9(this,param_1);
    }
  }
  FUN_10023f90();
  return uVar2;
}

