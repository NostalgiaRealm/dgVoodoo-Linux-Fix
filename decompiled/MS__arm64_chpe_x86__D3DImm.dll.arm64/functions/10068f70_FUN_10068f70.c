/*
 * FUN_10068f70 at 10068f70
 * undefined FUN_10068f70(void)
 * Address ranges: 10068f70-10068fb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10068f70(int param_1)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_10069620(param_1 + 4,&DAT_100a45f0,local_20,0);
  if ((uVar1 & 1) != 0) {
    FUN_10068dc0(param_1);
  }
  return local_20[0];
}

