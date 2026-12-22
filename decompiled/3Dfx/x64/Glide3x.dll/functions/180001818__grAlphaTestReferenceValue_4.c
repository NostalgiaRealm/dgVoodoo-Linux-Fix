/*
 * _grAlphaTestReferenceValue@4 at 180001818
 * undefined __fastcall _grAlphaTestReferenceValue@4(char param_1)
 * Address ranges: 180001818-18000186a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grAlphaTestReferenceValue_4(char param_1)

{
  longlong *plVar1;
  undefined *puVar2;
  
                    /* 0x1818  6  _grAlphaTestReferenceValue@4
                       0x1818  106  grAlphaTestReferenceValue */
  puVar2 = FUN_1800067fc();
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    plVar1 = *(longlong **)(puVar2 + 0x18);
    if (param_1 != *(char *)((longlong)plVar1 + 0x115)) {
      (**(code **)(*plVar1 + 0x160))(plVar1,param_1);
      *(char *)(*(longlong *)(puVar2 + 0x18) + 0x115) = param_1;
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

