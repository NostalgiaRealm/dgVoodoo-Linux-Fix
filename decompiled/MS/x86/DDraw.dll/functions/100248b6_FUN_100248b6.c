/*
 * FUN_100248b6 at 100248b6
 * int __fastcall FUN_100248b6(int param_1)
 * Address ranges: 100248b6-10024914
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100248b6(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_10031ca6(param_1,0);
  if ((*(byte *)(param_1 + 0x68) & 8) != 0) {
    if ((*(uint *)(param_1 + 0x68) & 0x200) == 0) {
      if ((*(uint *)(param_1 + 0x68) & 0x1000) != 0) {
        for (uVar3 = 1; uVar3 < *(uint *)(param_1 + 0x18); uVar3 = uVar3 + 1) {
          iVar2 = FUN_10031ca6(param_1,(byte)uVar3);
          iVar1 = iVar1 + iVar2;
        }
        iVar1 = iVar1 * ((-(uint)((*(uint *)(param_1 + 0x6c) & 0x200) != 0) & 5) + 1);
      }
    }
    else {
      iVar1 = iVar1 + *(int *)(param_1 + 0x14) * iVar1;
    }
  }
  return iVar1;
}

