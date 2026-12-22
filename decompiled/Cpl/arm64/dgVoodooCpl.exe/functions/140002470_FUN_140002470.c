/*
 * FUN_140002470 at 140002470
 * undefined __cdecl FUN_140002470(longlong param_1, int param_2)
 * Address ranges: 140002470-1400024e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140002470(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  LRESULT LVar3;
  ulonglong uVar4;
  
  LVar3 = FUN_140010758(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10));
  uVar4 = 0;
  if ((uint)LVar3 != 0) {
    do {
      iVar2 = FUN_140010798(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),uVar4);
      if (iVar2 == param_2) {
        FUN_1400109d8(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),(int)uVar4);
        return;
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < (uint)LVar3);
  }
  return;
}

