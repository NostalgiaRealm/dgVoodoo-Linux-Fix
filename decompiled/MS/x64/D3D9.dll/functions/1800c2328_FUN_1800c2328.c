/*
 * FUN_1800c2328 at 1800c2328
 * ulonglong __fastcall FUN_1800c2328(longlong param_1)
 * Address ranges: 1800c2328-1800c23ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800c2328(longlong param_1)

{
  bool bVar1;
  BOOL BVar2;
  ulonglong uVar3;
  
  uVar3 = 0x8876086c;
  if (*(char *)(param_1 + -2) != '\0') {
    if (((*(byte *)(*(longlong *)(param_1 + -0x40) + 0xe78) & 4) == 0) &&
       (DAT_1801101a8[1].LockCount == 0)) {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      BVar2 = TryEnterCriticalSection(DAT_1801101a8);
      if (BVar2 == 0) {
        FUN_1800045fc(0);
      }
    }
    uVar3 = FUN_180018acc(param_1 + -0xc0);
    uVar3 = uVar3 & 0xffffffff;
    if (bVar1) {
      LeaveCriticalSection(DAT_1801101a8);
    }
    else {
      *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
    }
  }
  return uVar3;
}

