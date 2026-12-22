/*
 * FUN_1002a5e8 at 1002a5e8
 * undefined FUN_1002a5e8(void)
 * Address ranges: 1002a5e8-1002a83f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1002a5e8(int param_1)

{
  int iVar1;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  
  FUN_10038910(param_1,&local_60);
  iVar1 = param_1 + 0x13c;
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    FUN_100238e8(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                 uStack_5c,local_58);
    FUN_100238e8(param_1 + 0x178,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                 uStack_5c,local_58);
  }
  else {
    if (*(int *)(param_1 + 0x148) == 0) {
      FUN_100238e8(iVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                   uStack_5c,0);
    }
    if (*(int *)(param_1 + 0x184) == 0) {
      FUN_100238e8(param_1 + 0x178,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_60,
                   uStack_5c,0);
    }
  }
  if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x184) == 0)) {
    FUN_10024220(iVar1,1,1);
    FUN_10024220(param_1 + 0x178,1,1);
  }
  return *(int *)(param_1 + 0x148) != 0;
}

