/*
 * grDisableAllEffects at 10001acb
 * undefined __stdcall grDisableAllEffects(void)
 * Address ranges: 10001acb-10001b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: __stdcall grDisableAllEffects,0
 */

/* __stdcall grDisableAllEffects,0 */

void grDisableAllEffects(void)

{
  int *piVar1;
  undefined *this;
  
                    /* 0x1acb  29  _grDisableAllEffects@0 */
  this = FUN_10012dc2();
  if (this[0x3c] != '\0') {
    piVar1 = (int *)(this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_10013fd1(this,4,0,4,0);
    FUN_1001407a(this,7);
    FUN_100140c3(this,0);
    FUN_10013f4a(this,0);
    FUN_100144e6(this,0);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

