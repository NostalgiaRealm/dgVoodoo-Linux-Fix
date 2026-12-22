/*
 * FUN_1800bfc80 at 1800bfc80
 * undefined __fastcall FUN_1800bfc80(undefined8 * param_1)
 * Address ranges: 1800bfc80-1800bfd74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bfc80(undefined8 *param_1)

{
  longlong lVar1;
  bool bVar2;
  BOOL BVar3;
  
  if (((*(byte *)(param_1[0x17] + 0xe78) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    bVar2 = false;
  }
  else {
    bVar2 = true;
    BVar3 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar3 == 0) {
      FUN_1800045fc(0);
    }
  }
  if ((param_1[0x1a] == 0) && (param_1[0x19] == 0)) {
    lVar1 = param_1[0x17];
    FUN_1800afa0c(lVar1,(longlong)param_1);
    FUN_180007e1c(lVar1,(longlong)param_1);
  }
  else {
    FUN_1800afa0c(param_1[0x17],(longlong)param_1);
  }
  FUN_180014df0((longlong)param_1);
  if (param_1 != (undefined8 *)0x0) {
    FUN_1800bfadc(param_1);
    FUN_1800f9cf0(param_1);
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return;
}

