/*
 * FUN_180015c54 at 180015c54
 * undefined __fastcall FUN_180015c54(longlong param_1)
 * Address ranges: 180015c54-180015cf5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015c54(longlong param_1)

{
  bool bVar1;
  longlong lVar2;
  BOOL BVar3;
  
  lVar2 = DAT_180112f20;
  *(undefined1 *)(param_1 + 0x121) = 0;
  if (*(char *)(lVar2 + 0x882) != '\0') {
    if (((*(byte *)(*(longlong *)(param_1 + 0x50) + 0xe78) & 4) == 0) &&
       (DAT_1801133a8[1].LockCount == 0)) {
      *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      BVar3 = TryEnterCriticalSection(DAT_1801133a8);
      if (BVar3 == 0) {
        FUN_180004670(0);
      }
    }
    FUN_180008654(*(longlong *)(param_1 + 0x50));
    if (bVar1) {
      LeaveCriticalSection(DAT_1801133a8);
    }
    else {
      *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
    }
  }
  return;
}

