/*
 * FUN_10008470 at 10008470
 * undefined FUN_10008470(void)
 * Address ranges: 10008470-100084b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008470(int param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_10004500(*(undefined4 *)(param_1 + 0xd90),param_2,*(undefined4 *)(param_1 + 0xdc8),
                       *(undefined4 *)(param_1 + 0xdcc),param_3,param_5,param_6,0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

