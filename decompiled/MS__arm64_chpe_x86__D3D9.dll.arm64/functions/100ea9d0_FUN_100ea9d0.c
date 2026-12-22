/*
 * FUN_100ea9d0 at 100ea9d0
 * undefined FUN_100ea9d0(void)
 * Address ranges: 100ea9d0-100eaa8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ea9d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = -0x7789f795;
  if (*(char *)(param_1 + -0x6410) != '\0') {
    iVar2 = 0;
    uVar3 = 0;
    do {
      if (*(uint *)(param_1 + -0x591c) <= uVar3) {
        return iVar2;
      }
      iVar1 = *(int *)(*(int *)(param_1 + -0x5920) + uVar3 * 4);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1 + -8;
      }
      iVar2 = FUN_10104e50(iVar2,param_2,param_3,param_4,param_5,0);
      uVar3 = uVar3 + 1;
    } while (-1 < iVar2);
  }
  return iVar2;
}

