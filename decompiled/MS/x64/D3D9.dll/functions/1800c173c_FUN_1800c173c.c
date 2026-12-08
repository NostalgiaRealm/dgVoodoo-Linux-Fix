/*
 * FUN_1800c173c at 1800c173c
 * undefined __fastcall FUN_1800c173c(undefined8 * param_1)
 * Address ranges: 1800c173c-1800c182b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c173c(undefined8 *param_1)

{
  longlong lVar1;
  bool bVar2;
  BOOL BVar3;
  
  if (((*(byte *)(param_1[0x17] + 0xe78) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
    bVar2 = false;
  }
  else {
    bVar2 = true;
    BVar3 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar3 == 0) {
      FUN_180004670(0);
    }
  }
  if ((param_1[0x1a] == 0) && (param_1[0x19] == 0)) {
    lVar1 = param_1[0x17];
    FUN_1800b0ad0(lVar1,(longlong)param_1);
    FUN_180007e94(lVar1,(longlong)param_1);
  }
  else {
    FUN_1800b0ad0(param_1[0x17],(longlong)param_1);
  }
  FUN_180014f24((longlong)param_1);
  FUN_1800c1594(param_1);
  FUN_1800fc3d0(param_1);
  if (bVar2) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return;
}

