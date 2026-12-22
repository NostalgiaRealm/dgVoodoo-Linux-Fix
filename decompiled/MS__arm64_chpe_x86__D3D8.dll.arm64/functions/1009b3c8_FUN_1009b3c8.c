/*
 * FUN_1009b3c8 at 1009b3c8
 * undefined FUN_1009b3c8(void)
 * Address ranges: 1009b3c8-1009b63f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1009b3c8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_4c;
  
  FUN_100c0c30(param_1,&local_58);
  iVar1 = param_1 + 0xe8;
  iVar2 = *(int *)(param_1 + 0xf4);
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    if (iVar2 == 0) {
      FUN_10096610(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                   uStack_54,0);
      FUN_10096610(param_1 + 0x108,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                   uStack_54,0);
    }
  }
  else {
    if (iVar2 == 0) {
      FUN_10096610(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                   uStack_54,local_4c);
    }
    if (*(int *)(param_1 + 0x114) == 0) {
      FUN_10096610(param_1 + 0x108,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                   uStack_54,local_4c);
    }
  }
  if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
    FUN_10096c60(iVar1,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    FUN_10096c60(param_1 + 0x108,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  return *(int *)(param_1 + 0xf4) != 0;
}

