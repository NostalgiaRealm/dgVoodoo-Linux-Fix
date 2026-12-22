/*
 * FUN_10068f20 at 10068f20
 * undefined FUN_10068f20(void)
 * Address ranges: 10068f20-10068f63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10068f20(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [16];
  
  uVar1 = 0x80070057;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar1 = FUN_10069480(param_1 + 4,param_2,param_3,auStack_10,0);
  }
  return uVar1;
}

