/*
 * FUN_100267c8 at 100267c8
 * undefined FUN_100267c8(void)
 * Address ranges: 100267c8-10026a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100267c8(int param_1)

{
  int iVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  
  FUN_100341d0(param_1,&local_58);
  iVar1 = param_1 + 0x13c;
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    FUN_100208a8(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                 uStack_54,local_50);
    FUN_100208a8(param_1 + 0x178,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                 uStack_54,local_50);
  }
  else {
    if (*(int *)(param_1 + 0x148) == 0) {
      FUN_100208a8(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                   uStack_54,0);
    }
    if (*(int *)(param_1 + 0x184) == 0) {
      FUN_100208a8(param_1 + 0x178,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_58,
                   uStack_54,0);
    }
  }
  if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x184) == 0)) {
    FUN_10020f18(iVar1,1,1);
    FUN_10020f18(param_1 + 0x178,1,1);
  }
  return *(int *)(param_1 + 0x148) != 0;
}

