/*
 * grDisableAllEffects at 1000195e
 * undefined __stdcall grDisableAllEffects(void)
 * Address ranges: 1000195e-100019aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: __stdcall grDisableAllEffects,0
 */

/* __stdcall grDisableAllEffects,0 */

void grDisableAllEffects(void)

{
  int *piVar1;
  undefined *this;
  
                    /* 0x195e  26  _grDisableAllEffects@0 */
  this = FUN_100050b6();
  if (this[0x3c] != '\0') {
    piVar1 = (int *)(this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_100063ca(this,4,0,4,0);
    FUN_10006473(this,7);
    FUN_100064bc(this,0);
    FUN_10006343(this,0);
    FUN_1000684c(this,0);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

