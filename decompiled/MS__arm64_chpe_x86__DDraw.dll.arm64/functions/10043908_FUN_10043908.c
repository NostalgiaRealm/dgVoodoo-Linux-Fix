/*
 * FUN_10043908 at 10043908
 * undefined FUN_10043908(void)
 * Address ranges: 10043908-10043987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10043908(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(ushort *)(param_1 + 4);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = param_1 + uVar4 * 0x1c + 8;
      iVar3 = FUN_1009efb0(param_2,iVar1,0x10);
      if (iVar3 == 0) {
        return iVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return 0;
}

