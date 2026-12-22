/*
 * FUN_1800bff10 at 1800bff10
 * ulonglong __fastcall FUN_1800bff10(longlong param_1, longlong * param_2)
 * Address ranges: 1800bff10-1800bffb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bff10(longlong param_1,longlong *param_2)

{
  bool bVar1;
  BOOL BVar2;
  ulonglong uVar3;
  
  if (((*(byte *)(*(longlong *)(param_1 + -0x58) + 0xe78) & 4) == 0) &&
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
  uVar3 = FUN_1800140ec((longlong *)(param_1 + -0x68),param_2);
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar3 & 0xffffffff;
}

