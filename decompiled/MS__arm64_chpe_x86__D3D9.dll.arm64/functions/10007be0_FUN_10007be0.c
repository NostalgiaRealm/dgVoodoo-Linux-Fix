/*
 * FUN_10007be0 at 10007be0
 * undefined FUN_10007be0(void)
 * Address ranges: 10007be0-10007c27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10007be0(int param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_10004430(*(undefined4 *)(param_1 + 0xd90),param_2,*(undefined4 *)(param_1 + 0xdc8),
                       *(undefined4 *)(param_1 + 0xdcc),param_3,param_5,param_6,0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

