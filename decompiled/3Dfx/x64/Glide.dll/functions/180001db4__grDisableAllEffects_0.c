/*
 * _grDisableAllEffects@0 at 180001db4
 * undefined __fastcall _grDisableAllEffects@0(void)
 * Address ranges: 180001db4-180001e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisableAllEffects_0(void)

{
  undefined *puVar1;
  
                    /* 0x1db4  31  _grDisableAllEffects@0
                       0x1db4  192  grDisableAllEffects */
  puVar1 = FUN_180014d60();
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    FUN_18001644c((longlong)puVar1,4,0,4,0);
    FUN_180016508((longlong)puVar1,7);
    FUN_180016560((longlong)puVar1,0);
    FUN_1800163b4((longlong)puVar1,0);
    FUN_180016908((longlong)puVar1,0);
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

