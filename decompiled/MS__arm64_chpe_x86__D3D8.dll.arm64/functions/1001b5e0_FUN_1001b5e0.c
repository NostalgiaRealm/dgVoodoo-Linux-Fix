/*
 * FUN_1001b5e0 at 1001b5e0
 * undefined FUN_1001b5e0(void)
 * Address ranges: 1001b5e0-1001b6d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1001b5e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            )

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(*(int *)(param_1 + 0x18) + 0xb0c) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar3 == 0) {
      FUN_10006d80(0);
    }
  }
  uVar2 = FUN_1001a870(param_1,param_2,param_3,param_4,1,param_5);
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar2;
}

