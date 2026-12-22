/*
 * FUN_18019b828 at 18019b828
 * undefined FUN_18019b828(void)
 * Address ranges: 18019b828-18019b9f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18019b828(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  
  FUN_1801ba810(&local_50,*(undefined4 *)(param_1 + 0x2c));
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (*(longlong *)(param_1 + 0x198) == 0) {
      FUN_1801976d8(param_1 + 0x180,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                    *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),1,local_50,
                    uStack_4c,0,0,0,8,0,0,0,0,0);
      FUN_1801976d8(param_1 + 0x1c0,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                    *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),1,local_50,
                    uStack_4c,0,local_40,0,0x48,0,0,0,0,0);
    }
  }
  else {
    uVar2 = 4;
    if (*(longlong *)(param_1 + 0x198) == 0) {
      uVar1 = uVar2;
      if (*(int *)(param_1 + 0x34) == 1) {
        uVar1 = 0;
      }
      FUN_1801976d8(param_1 + 0x180,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                    *(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34),1,local_50,uStack_4c,
                    local_44,0,0,0x28,0,uVar1,0,0,0);
    }
    if (*(longlong *)(param_1 + 0x1d8) == 0) {
      if (*(int *)(param_1 + 0x34) == 1) {
        uVar2 = 0;
      }
      FUN_1801976d8(param_1 + 0x1c0,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                    *(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34),1,local_50,uStack_4c,
                    local_44,0,0,0x28,0,uVar2,0,0,0);
    }
  }
  if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
    FUN_180197c30(param_1 + 0x180,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    FUN_180197c30(param_1 + 0x1c0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  }
  return *(longlong *)(param_1 + 0x198) != 0;
}

