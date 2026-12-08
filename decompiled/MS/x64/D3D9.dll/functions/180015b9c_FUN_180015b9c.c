/*
 * FUN_180015b9c at 180015b9c
 * undefined __fastcall FUN_180015b9c(longlong param_1, undefined8 param_2)
 * Address ranges: 180015b9c-180015c51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015b9c(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  longlong lVar2;
  BOOL BVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  
  lVar2 = DAT_180112f20;
  *(undefined1 *)(param_1 + 0x121) = 1;
  lpCriticalSection = DAT_1801133a8;
  if (*(char *)(lVar2 + 0x882) != '\0') {
    if (((*(byte *)(*(longlong *)(param_1 + 0x50) + 0xe78) & 4) == 0) &&
       (DAT_1801133a8[1].LockCount == 0)) {
      bVar1 = false;
      *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
    }
    else {
      bVar1 = true;
      BVar3 = TryEnterCriticalSection(DAT_1801133a8);
      lpCriticalSection = DAT_1801133a8;
      if (BVar3 == 0) {
        FUN_180004670(0);
        lpCriticalSection = DAT_1801133a8;
      }
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x50) + 0x681a) = 1;
    if (bVar1) {
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      *(undefined4 *)((longlong)&lpCriticalSection[1].DebugInfo + 4) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180015c4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ShowWindowAsync(param_2,1);
  return;
}

