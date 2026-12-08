/*
 * FUN_10009060 at 10009060
 * undefined4 __fastcall FUN_10009060(int param_1)
 * Address ranges: 10009060-1000907e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10009060(int param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xd4);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (((iVar1 != 5) && (iVar1 != 8)) && (iVar1 != 0xb)) {
    return CONCAT31(uVar2,iVar1 == 0xe);
  }
  return CONCAT31(uVar2,1);
}

