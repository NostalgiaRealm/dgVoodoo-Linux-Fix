/*
 * FUN_100263c1 at 100263c1
 * undefined4 __thiscall FUN_100263c1(void * this, undefined4 * param_1)
 * Address ranges: 100263c1-10026421
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100263c1(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  uStack_c = this;
  FUN_10023800((int)&uStack_c + 3);
  uVar2 = 0x88760082;
  if ((this != (void *)0x0) && (uVar2 = 0x88760005, *(char *)((int)this + 0x14f) == '\0')) {
    uVar2 = 0x80004005;
    bVar1 = FUN_10001b24();
    if (bVar1) {
      FUN_10028c54();
      FUN_10002c86();
      uVar2 = FUN_10023a50(this,param_1);
    }
  }
  FUN_1002382e();
  return uVar2;
}

