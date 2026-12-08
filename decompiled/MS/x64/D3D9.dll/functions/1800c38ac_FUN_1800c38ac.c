/*
 * FUN_1800c38ac at 1800c38ac
 * undefined __fastcall FUN_1800c38ac(undefined8 * param_1)
 * Address ranges: 1800c38ac-1800c3969
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c38ac(undefined8 *param_1)

{
  bool bVar1;
  BOOL BVar2;
  
  if (((*(byte *)(param_1[0x10] + 0xe78) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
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
  FUN_180031fe4((longlong)param_1,0,0);
  FUN_1800fc3d0((LPVOID)param_1[0x12]);
  param_1[0x12] = 0;
  FUN_1800c3880(param_1);
  FUN_1800fc3d0(param_1);
  if (bVar1) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return;
}

