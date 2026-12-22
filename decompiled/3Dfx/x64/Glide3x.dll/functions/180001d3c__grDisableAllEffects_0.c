/*
 * _grDisableAllEffects@0 at 180001d3c
 * undefined __fastcall _grDisableAllEffects@0(void)
 * Address ranges: 180001d3c-180001da3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisableAllEffects_0(void)

{
  undefined *puVar1;
  
                    /* 0x1d3c  26  _grDisableAllEffects@0
                       0x1d3c  126  grDisableAllEffects */
  puVar1 = FUN_1800067fc();
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    FUN_180007f1c((longlong)puVar1,4,0,4,0);
    FUN_180007fd8((longlong)puVar1,7);
    FUN_180008030((longlong)puVar1,0);
    FUN_180007e84((longlong)puVar1,0);
    FUN_1800083e4((longlong)puVar1,0);
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

