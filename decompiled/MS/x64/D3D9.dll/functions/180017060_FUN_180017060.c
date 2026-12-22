/*
 * FUN_180017060 at 180017060
 * uint __fastcall FUN_180017060(longlong param_1, longlong * param_2, longlong * param_3, uint param_4, uint param_5)
 * Address ranges: 180017060-18001712e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180017060(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)(*(longlong *)(param_1 + 0x18) + -0x59c0);
  if (*(longlong *)(param_1 + 0x18) == 0) {
    pbVar4 = &DAT_00000e78;
  }
  if (((*pbVar4 & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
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
  if ((param_5 == 0) || (uVar3 = 0x8876086c, param_5 == 1)) {
    uVar3 = FUN_1800145a8((longlong *)(param_1 + 8),param_2,param_3,param_4,param_5);
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar3;
}

