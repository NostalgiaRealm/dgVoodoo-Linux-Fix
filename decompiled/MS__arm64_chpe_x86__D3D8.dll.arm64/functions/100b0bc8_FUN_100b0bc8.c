/*
 * FUN_100b0bc8 at 100b0bc8
 * undefined FUN_100b0bc8(void)
 * Address ranges: 100b0bc8-100b0e1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100b0bc8(int param_1)

{
  int iVar1;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  
  FUN_100c0c30(param_1,&local_60);
  iVar1 = param_1 + 0x13c;
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    FUN_100a96b8(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                 uStack_5c,local_58);
    FUN_100a96b8(param_1 + 0x178,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                 uStack_5c,local_58);
  }
  else {
    if (*(int *)(param_1 + 0x148) == 0) {
      FUN_100a96b8(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                   uStack_5c,0);
    }
    if (*(int *)(param_1 + 0x184) == 0) {
      FUN_100a96b8(param_1 + 0x178,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                   uStack_5c,0);
    }
  }
  if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x184) == 0)) {
    FUN_100a9ff0(iVar1,1,1);
    FUN_100a9ff0(param_1 + 0x178,1,1);
  }
  return *(int *)(param_1 + 0x148) != 0;
}

