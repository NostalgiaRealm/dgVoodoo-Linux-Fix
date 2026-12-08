/*
 * FUN_100d57c0 at 100d57c0
 * undefined FUN_100d57c0(void)
 * Address ranges: 100d57c0-100d586f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d57c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = -0x7789f795;
  if (*(char *)(param_1 + 0x2a4) != '\0') {
    iVar2 = 0;
    uVar3 = 0;
    do {
      if (*(uint *)(param_1 + 0xd98) <= uVar3) {
        return iVar2;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xd94) + uVar3 * 4);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1 + -8;
      }
      iVar2 = FUN_100ea0a0(iVar2,param_2,param_3,param_4,param_5,0);
      uVar3 = uVar3 + 1;
    } while (-1 < iVar2);
  }
  return iVar2;
}

