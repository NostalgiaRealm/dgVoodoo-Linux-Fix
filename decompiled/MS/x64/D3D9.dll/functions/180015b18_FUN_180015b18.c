/*
 * FUN_180015b18 at 180015b18
 * undefined __fastcall FUN_180015b18(longlong param_1)
 * Address ranges: 180015b18-180015bb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015b18(longlong param_1)

{
  bool bVar1;
  longlong lVar2;
  BOOL BVar3;
  
  lVar2 = DAT_18010fd20;
  *(undefined1 *)(param_1 + 0x131) = 0;
  if (*(char *)(lVar2 + 0x882) != '\0') {
    if (((*(byte *)(*(longlong *)(param_1 + 0x50) + 0xe78) & 4) == 0) &&
       (DAT_1801101a8[1].LockCount == 0)) {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      BVar3 = TryEnterCriticalSection(DAT_1801101a8);
      if (BVar3 == 0) {
        FUN_1800045fc(0);
      }
    }
    FUN_1800085d8(*(longlong *)(param_1 + 0x50));
    if (bVar1) {
      LeaveCriticalSection(DAT_1801101a8);
    }
    else {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
    }
  }
  return;
}

