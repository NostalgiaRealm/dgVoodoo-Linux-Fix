/*
 * FUN_18008dee4 at 18008dee4
 * longlong __fastcall FUN_18008dee4(longlong * param_1)
 * Address ranges: 18008dee4-18008df3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18008dee4(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_18008e388((longlong)param_1,'\0');
  for (uVar2 = 0; uVar2 < *(uint *)((longlong)param_1 + 0x34); uVar2 = uVar2 + 1) {
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 6); uVar1 = uVar1 + 1) {
      (**(code **)(*param_1 + 8))(param_1,uVar1,uVar2,1);
    }
  }
  return param_1[0x11];
}

