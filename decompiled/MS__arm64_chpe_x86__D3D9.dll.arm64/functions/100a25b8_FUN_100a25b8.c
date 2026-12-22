/*
 * FUN_100a25b8 at 100a25b8
 * undefined FUN_100a25b8(void)
 * Address ranges: 100a25b8-100a2667
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a25b8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(*(int *)(param_3 + 0x10) + uVar2 * 4 + 0x4a5c);
    if (iVar1 != 0) {
      FUN_100a9970(param_1,param_2 + iVar1 * 4 + -4,param_3,param_4);
      local_58 = 0x3e;
      uStack_54 = 0;
      local_60 = param_3 + 0x18;
      uStack_5c = param_4;
      FUN_10143768(&local_60,0x10);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  return;
}

