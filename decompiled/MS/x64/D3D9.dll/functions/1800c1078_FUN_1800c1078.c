/*
 * FUN_1800c1078 at 1800c1078
 * undefined __fastcall FUN_1800c1078(longlong * param_1)
 * Address ranges: 1800c1078-1800c114e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c1078(longlong *param_1)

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
  FUN_180007bdc(-(ulonglong)(param_1[3] != 0) & param_1[3] - 0x6838U,(longlong)param_1);
  FUN_180017e54((longlong)param_1);
  FUN_18001762c(param_1);
  if (param_1 != (longlong *)0x0) {
    FUN_1800c1028(param_1);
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

