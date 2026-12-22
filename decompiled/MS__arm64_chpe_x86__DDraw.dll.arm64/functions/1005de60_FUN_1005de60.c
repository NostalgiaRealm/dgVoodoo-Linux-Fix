/*
 * FUN_1005de60 at 1005de60
 * undefined FUN_1005de60(void)
 * Address ranges: 1005de60-1005dedb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005de60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar2 == 0) {
    FUN_10001be0(0);
  }
  uVar3 = 0x80070057;
  if ((*(uint *)(iVar1 + 0x1bc) >> 4 & 1) != 0) {
    *(undefined4 *)(iVar1 + 0x1e0) = param_2;
    uVar3 = 0;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar3;
}

