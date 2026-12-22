/*
 * FUN_100ba150 at 100ba150
 * undefined FUN_100ba150(void)
 * Address ranges: 100ba150-100ba21b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100ba150(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
    if (*(int *)(param_1 + 0xc4) != 0) {
      iVar1 = *(int *)(param_1 + 0xc4) + iVar2 * 0x1c + 0xc;
      (*(code *)PTR_FUN_1019129c)(iVar1,iVar1,*(int *)(param_1 + 0x80) + iVar2 * 0x1c + 0xc);
    }
    uVar3 = FUN_100b9d70(param_1,*(undefined4 *)(param_1 + 0x54),*(int *)(param_1 + 0x74),param_2,
                         param_3,*(int *)(param_1 + 0x80) + iVar2 * 0x1c + 0xc);
  }
  return uVar3;
}

