/*
 * FUN_18021be60 at 18021be60
 * undefined FUN_18021be60(void)
 * Address ranges: 18021be60-18021bebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021be60(undefined8 param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  char *local_20 [2];
  
  local_20[0] = (char *)0x0;
  uVar1 = FUN_18021c828(param_1,local_20,0);
  if ((*local_20[0] == '\0') && ((1 - ((uint)(uVar1 >> 0x1f) & 1) & 0xfffffffe) == 0)) {
    *param_2 = (int)uVar1;
    return 1;
  }
  return 0;
}

