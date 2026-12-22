/*
 * FUN_1800bfe68 at 1800bfe68
 * ulonglong __fastcall FUN_1800bfe68(longlong param_1, longlong * param_2, undefined8 * param_3, uint * param_4)
 * Address ranges: 1800bfe68-1800bff0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800bfe68(longlong param_1,longlong *param_2,undefined8 *param_3,uint *param_4)

{
  bool bVar1;
  BOOL BVar2;
  ulonglong uVar3;
  
  if (((*(byte *)(*(longlong *)(param_1 + -0x58) + 0xe78) & 4) == 0) &&
     (DAT_1801101a8[1].LockCount == 0)) {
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
  uVar3 = FUN_180014024((longlong *)(param_1 + -0x68),param_2,param_3,param_4);
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar3 & 0xffffffff;
}

