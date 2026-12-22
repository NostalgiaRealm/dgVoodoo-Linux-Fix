/*
 * FUN_1800aea60 at 1800aea60
 * undefined __fastcall FUN_1800aea60(longlong * param_1)
 * Address ranges: 1800aea60-1800aeb36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aea60(longlong *param_1)

{
  bool bVar1;
  BOOL BVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1[3] + -0x59c0);
  if (param_1[3] == 0) {
    pbVar3 = &DAT_00000e78;
  }
  if (((*pbVar3 & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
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
  FUN_180007c94(-(ulonglong)(param_1[3] != 0) & param_1[3] - 0x6838U,(longlong)param_1);
  FUN_180017e54((longlong)param_1);
  FUN_18001762c(param_1);
  if (param_1 != (longlong *)0x0) {
    FUN_1800ae8d4(param_1);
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

