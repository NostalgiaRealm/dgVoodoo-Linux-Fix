/*
 * FUN_1800b83c0 at 1800b83c0
 * uint __fastcall FUN_1800b83c0(longlong param_1, longlong param_2)
 * Address ranges: 1800b83c0-1800b84a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800b83c0(longlong param_1,longlong param_2)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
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
      uVar5 = 0x88760870;
      goto LAB_1800b844e;
    }
    if (iVar3 != 4) goto LAB_1800b844e;
  }
  uVar5 = 0x88760874;
LAB_1800b844e:
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  if (-1 < (int)uVar5) {
    uVar4 = FUN_180008c60((longlong *)(param_1 + -0x6838),param_2,'\0');
    uVar5 = 0x88760868;
    if (-1 < (int)uVar4) {
      uVar5 = uVar4;
    }
  }
  return uVar5;
}

