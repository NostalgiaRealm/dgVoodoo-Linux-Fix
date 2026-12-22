/*
 * FUN_100318b0 at 100318b0
 * undefined FUN_100318b0(void)
 * Address ranges: 100318b0-10031923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100318b0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_1003b150(iVar1,iVar2,param_1[2]);
  if (iVar2 == 0x29) {
    puVar3 = (undefined4 *)(iVar1 + 0x1fc8);
    FUN_10022310(iVar1,*puVar3);
    puVar4 = (undefined4 *)(iVar1 + 0x1fec);
    FUN_10022310(iVar1,*puVar4);
    *puVar3 = 0;
    *puVar4 = 0;
  }
  return;
}

