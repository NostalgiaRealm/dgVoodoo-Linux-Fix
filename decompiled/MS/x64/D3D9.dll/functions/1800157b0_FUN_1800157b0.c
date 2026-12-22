/*
 * FUN_1800157b0 at 1800157b0
 * uint __fastcall FUN_1800157b0(longlong param_1, uint * param_2, RECT * param_3, uint param_4, char param_5)
 * Address ranges: 1800157b0-180015860
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800157b0(longlong param_1,uint *param_2,RECT *param_3,uint param_4,char param_5)

{
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  
  if (((*(byte *)(*(longlong *)(param_1 + 0x28) + 0xe78) & 4) == 0) &&
     (DAT_1801101a8[1].LockCount == 0)) {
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
  uVar3 = FUN_1800152d4(param_1,param_2,param_3,param_4,'\x01',param_5);
  if (bVar1) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar3;
}

