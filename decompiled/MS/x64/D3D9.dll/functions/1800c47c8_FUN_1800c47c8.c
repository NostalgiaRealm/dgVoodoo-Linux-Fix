/*
 * FUN_1800c47c8 at 1800c47c8
 * uint __fastcall FUN_1800c47c8(longlong param_1, int * param_2)
 * Address ranges: 1800c47c8-1800c487c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800c47c8(longlong param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  BOOL BVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  byte *pbVar4;
  
  lpCriticalSection = DAT_1801133a8;
  pbVar4 = (byte *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  if (*(longlong *)(param_1 + -0x100) == 0) {
    pbVar4 = &DAT_00000e78;
  }
  if (((*pbVar4 & 4) == 0) && (DAT_1801133a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801133a8[1].DebugInfo + 4) = 1;
    bVar1 = false;
  }
  else {
    bVar1 = true;
    BVar3 = TryEnterCriticalSection(DAT_1801133a8);
    lpCriticalSection = DAT_1801133a8;
    if (BVar3 == 0) {
      FUN_180004670(0);
      lpCriticalSection = DAT_1801133a8;
    }
  }
  cVar2 = FUN_180019160(param_1 + -0x118,0,param_2);
  if (bVar1) {
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    *(undefined4 *)((longlong)&lpCriticalSection[1].DebugInfo + 4) = 0;
  }
  return ~-(uint)(cVar2 != '\0') & 0x8876086c;
}

