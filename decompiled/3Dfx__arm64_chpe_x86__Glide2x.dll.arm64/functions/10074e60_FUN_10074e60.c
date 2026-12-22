/*
 * FUN_10074e60 at 10074e60
 * undefined FUN_10074e60(void)
 * Address ranges: 10074e60-10074ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10074e60(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + uVar2 * 0x24 + 0x1c);
    if (iVar1 != 0) {
      FUN_1006cdb0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_10082dd0(param_2,0x2d0);
  return;
}

