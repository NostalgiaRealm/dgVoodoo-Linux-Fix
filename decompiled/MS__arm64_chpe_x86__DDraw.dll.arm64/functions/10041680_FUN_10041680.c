/*
 * FUN_10041680 at 10041680
 * undefined FUN_10041680(void)
 * Address ranges: 10041680-100416db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10041680(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = 0x80070057;
  if (param_2 != (uint *)0x0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xf4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x108);
    }
    uVar1 = 0;
    uVar3 = 0x10;
    if (iVar2 != param_1) {
      uVar3 = 0;
    }
    *param_2 = uVar3 | *(uint *)(param_1 + 0x10);
  }
  return uVar1;
}

