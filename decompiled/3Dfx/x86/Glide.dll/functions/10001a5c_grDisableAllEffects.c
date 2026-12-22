/*
 * grDisableAllEffects at 10001a5c
 * undefined __stdcall grDisableAllEffects(void)
 * Address ranges: 10001a5c-10001aa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: __stdcall grDisableAllEffects,0
 */

/* __stdcall grDisableAllEffects,0 */

void grDisableAllEffects(void)

{
  int *piVar1;
  undefined *this;
  
                    /* 0x1a5c  29  _grDisableAllEffects@0 */
  this = FUN_10013102();
  if (this[0x3c] != '\0') {
    piVar1 = (int *)(this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_1001436d(this,4,0,4,0);
    FUN_10014416(this,7);
    FUN_1001445f(this,0);
    FUN_100142e6(this,0);
    FUN_10014882(this,0);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

