/*
 * _grFlush@0 at 180001598
 * undefined __fastcall _grFlush@0(void)
 * Address ranges: 180001598-1800015c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grFlush_0(void)

{
  undefined *puVar1;
  
                    /* 0x1598  36  _grFlush@0
                       0x1598  136  grFlush */
  puVar1 = FUN_1800067fc();
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    (**(code **)(**(longlong **)(puVar1 + 0x18) + 0x38))();
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

