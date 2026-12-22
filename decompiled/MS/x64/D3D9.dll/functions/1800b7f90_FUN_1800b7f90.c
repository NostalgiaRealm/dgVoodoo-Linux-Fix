/*
 * FUN_1800b7f90 at 1800b7f90
 * undefined4 __fastcall FUN_1800b7f90(longlong param_1)
 * Address ranges: 1800b7f90-1800b805e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b7f90(longlong param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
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
  iVar3 = (**(code **)(*(longlong *)(&DAT_1801106e0)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4c]
                      + 0x130))();
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      uVar4 = 0x88760870;
      goto LAB_1800b8025;
    }
    if (iVar3 == 3) {
      uVar4 = 0x88760868;
      goto LAB_1800b8025;
    }
    if (iVar3 != 4) goto LAB_1800b8025;
  }
  uVar4 = 0x88760874;
LAB_1800b8025:
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar4;
}

