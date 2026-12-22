/*
 * FUN_10057820 at 10057820
 * undefined FUN_10057820(void)
 * Address ranges: 10057820-1005785f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10057820(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_20 [4];
  
  uVar2 = 0;
  local_20[0] = param_2;
  puVar1 = (undefined4 *)FUN_1005d210(param_1 + 0x17b8,local_20);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}

