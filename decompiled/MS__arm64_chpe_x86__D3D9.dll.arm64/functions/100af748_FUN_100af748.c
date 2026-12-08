/*
 * FUN_100af748 at 100af748
 * undefined FUN_100af748(void)
 * Address ranges: 100af748-100af9cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100af748(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_4c;
  
  FUN_100cf320(param_1,&local_58);
  puVar1 = (undefined4 *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0xf4);
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    if (iVar2 == 0) {
      FUN_100ab4d8(param_1 + 0xe8,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *puVar1,*(undefined4 *)(param_1 + 0x24),1,local_58,uStack_54,0);
      FUN_100ab4d8(param_1 + 0x108,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *puVar1,*(undefined4 *)(param_1 + 0x24),1,local_58,uStack_54,0);
    }
  }
  else {
    if (iVar2 == 0) {
      FUN_100ab4d8(param_1 + 0xe8,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *puVar1,*(undefined4 *)(param_1 + 0x24),1,local_58,uStack_54,local_4c);
    }
    if (*(int *)(param_1 + 0x114) == 0) {
      FUN_100ab4d8(param_1 + 0x108,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *puVar1,*(undefined4 *)(param_1 + 0x24),1,local_58,uStack_54,local_4c);
    }
  }
  if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
    FUN_100ab8a0(param_1 + 0xe8,*puVar1,*(undefined4 *)(param_1 + 0x24));
    FUN_100ab8a0(param_1 + 0x108,*puVar1,*(undefined4 *)(param_1 + 0x24));
  }
  return *(int *)(param_1 + 0xf4) != 0;
}

