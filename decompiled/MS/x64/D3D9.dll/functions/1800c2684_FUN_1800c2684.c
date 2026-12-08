/*
 * FUN_1800c2684 at 1800c2684
 * undefined4 __fastcall FUN_1800c2684(longlong param_1, longlong param_2)
 * Address ranges: 1800c2684-1800c2736
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c2684(longlong param_1,longlong param_2)

{
  bool bVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (param_2 != 0) {
    if (((*(byte *)(*(longlong *)(param_1 + 0x178) + 0xe78) & 4) == 0) &&
       (DAT_1801133a8[1].LockCount == 0)) {
      *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      BVar2 = TryEnterCriticalSection(DAT_1801133a8);
      if (BVar2 == 0) {
        FUN_180004670(0);
      }
    }
    uVar3 = FUN_1800082c0(*(longlong *)(param_1 + 0x178),-(ulonglong)(param_1 != 0) & param_1 + 8U,
                          (longlong *)(param_2 + -0x80));
    if (bVar1) {
      LeaveCriticalSection(DAT_1801133a8);
    }
    else {
      *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
    }
  }
  return uVar3;
}

