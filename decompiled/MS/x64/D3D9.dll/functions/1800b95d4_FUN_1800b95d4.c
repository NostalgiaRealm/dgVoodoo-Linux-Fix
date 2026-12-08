/*
 * FUN_1800b95d4 at 1800b95d4
 * undefined8 __fastcall FUN_1800b95d4(longlong param_1)
 * Address ranges: 1800b95d4-1800b96a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b95d4(longlong param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = 0;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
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
  iVar3 = (**(code **)(*(longlong *)(&DAT_1801138e0)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x4b]
                      + 0x130))();
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      uVar4 = 0x88760870;
      goto LAB_1800b9669;
    }
    if (iVar3 == 3) {
      uVar4 = 0x88760868;
      goto LAB_1800b9669;
    }
    if (iVar3 != 4) goto LAB_1800b9669;
  }
  uVar4 = 0x88760874;
LAB_1800b9669:
  if (bVar1) {
    LeaveCriticalSection(DAT_1801133a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 0;
  }
  return uVar4;
}

