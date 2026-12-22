/*
 * FUN_18001821c at 18001821c
 * undefined __fastcall FUN_18001821c(longlong * param_1)
 * Address ranges: 18001821c-1800182e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001821c(longlong *param_1)

{
  bool bVar1;
  BOOL BVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1[8] + -0x59c0);
  if (param_1[8] == 0) {
    pbVar3 = &DAT_00000e78;
  }
  if (((*pbVar3 & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar1 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar1 = true;
    BVar2 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar2 == 0) {
      FUN_1800045fc(0);
    }
  }
  FUN_180007f10(-(ulonglong)(param_1[8] != 0) & param_1[8] - 0x6838U,(longlong)param_1);
  FUN_18001838c((longlong)param_1);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 8))(param_1,1);
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return;
}

