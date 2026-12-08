/*
 * FUN_1800181e0 at 1800181e0
 * undefined __fastcall FUN_1800181e0(longlong * param_1)
 * Address ranges: 1800181e0-1800182a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800181e0(longlong *param_1)

{
  bool bVar1;
  BOOL BVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1[8] + -0x59c0);
  if (param_1[8] == 0) {
    pbVar3 = &DAT_00000e78;
  }
  if (((*pbVar3 & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    bVar1 = false;
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar1 = true;
    BVar2 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar2 == 0) {
      FUN_180004670(0);
    }
  }
  FUN_180007f88(-(ulonglong)(param_1[8] != 0) & param_1[8] - 0x6838U,(longlong)param_1);
  FUN_180018348((longlong)param_1);
  (**(code **)(*param_1 + 8))(param_1,1);
  if (bVar1) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return;
}

