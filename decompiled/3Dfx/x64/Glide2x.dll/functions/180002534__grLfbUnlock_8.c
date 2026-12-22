/*
 * _grLfbUnlock@8 at 180002534
 * bool __fastcall _grLfbUnlock@8(uint param_1)
 * Address ranges: 180002534-1800025ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grLfbUnlock_8(uint param_1)

{
  char cVar1;
  undefined *puVar2;
  ulonglong uVar3;
  bool bVar4;
  
                    /* 0x2534  56  _grLfbUnlock@8
                       0x2534  213  grLfbUnlock */
  uVar3 = (ulonglong)param_1;
  puVar2 = FUN_180014a10();
  bVar4 = false;
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    cVar1 = (**(code **)(**(longlong **)(puVar2 + 0x18) + 0xf0))
                      (*(longlong **)(puVar2 + 0x18),uVar3 & 0xffffffff);
    bVar4 = cVar1 != '\0';
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return bVar4;
}

