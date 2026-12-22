/*
 * FUN_1800bf21c at 1800bf21c
 * undefined __fastcall FUN_1800bf21c(undefined8 * param_1)
 * Address ranges: 1800bf21c-1800bf2d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bf21c(undefined8 *param_1)

{
  bool bVar1;
  BOOL BVar2;
  
  if (((*(byte *)(param_1[3] + 0xe78) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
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
  FUN_1800afaf4(param_1[3],(longlong)param_1);
  (**(code **)(*(longlong *)param_1[6] + 8))();
  param_1[6] = 0;
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = &PTR_FUN_180102d18;
    FUN_1800f9cf0(param_1);
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return;
}

