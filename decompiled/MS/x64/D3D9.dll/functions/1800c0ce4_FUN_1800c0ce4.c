/*
 * FUN_1800c0ce4 at 1800c0ce4
 * undefined __fastcall FUN_1800c0ce4(undefined8 * param_1)
 * Address ranges: 1800c0ce4-1800c0d9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c0ce4(undefined8 *param_1)

{
  bool bVar1;
  BOOL BVar2;
  
  if (((*(byte *)(param_1[3] + 0xe78) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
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
  FUN_1800b0bb8(param_1[3],(longlong)param_1);
  (**(code **)(*(longlong *)param_1[6] + 8))();
  param_1[6] = 0;
  *param_1 = &PTR_FUN_1801058b8;
  FUN_1800fc3d0(param_1);
  if (bVar1) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return;
}

