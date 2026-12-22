/*
 * FUN_1005a140 at 1005a140
 * undefined FUN_1005a140(void)
 * Address ranges: 1005a140-1005a1d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a140(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if ((param_3 != 0) && (param_2 != 0 && param_2 < 0x18)) {
    uVar2 = *(undefined4 *)(&DAT_100a66a0 + param_2 * 4);
    iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
    if (iVar1 == 0) {
      FUN_1004f240(0);
    }
    FUN_10005110(param_1,uVar2,param_3);
    uVar2 = 0;
    (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  }
  return uVar2;
}

