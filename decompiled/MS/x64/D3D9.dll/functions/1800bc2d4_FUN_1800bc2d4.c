/*
 * FUN_1800bc2d4 at 1800bc2d4
 * ulonglong __fastcall FUN_1800bc2d4(longlong param_1, uint param_2, undefined8 * param_3)
 * Address ranges: 1800bc2d4-1800bc39d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bc2d4(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  bool bVar2;
  BOOL BVar3;
  ulonglong uVar4;
  
  uVar4 = 0x8876086c;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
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
  if (param_2 < *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf0)) {
    lVar1 = *(longlong *)(param_1 + -0x6808 + (ulonglong)param_2 * 8);
    if (lVar1 == 0) {
      *param_3 = 0;
      uVar4 = 0x88760866;
    }
    else {
      uVar4 = FUN_1800bfb68(lVar1 + 0x80,(longlong *)&DAT_1800fb6d0,param_3);
      uVar4 = uVar4 & 0xffffffff;
    }
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar4;
}

