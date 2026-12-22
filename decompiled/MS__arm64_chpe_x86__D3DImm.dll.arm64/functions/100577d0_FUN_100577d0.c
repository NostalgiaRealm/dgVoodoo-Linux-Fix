/*
 * FUN_100577d0 at 100577d0
 * undefined FUN_100577d0(void)
 * Address ranges: 100577d0-1005780f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100577d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_20 [4];
  
  uVar2 = 0;
  local_20[0] = param_2;
  puVar1 = (undefined4 *)FUN_1005cfd0(param_1 + 0x17c8,local_20);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}

