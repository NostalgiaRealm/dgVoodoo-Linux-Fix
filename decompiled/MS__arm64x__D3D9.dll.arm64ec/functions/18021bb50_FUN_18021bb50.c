/*
 * FUN_18021bb50 at 18021bb50
 * undefined FUN_18021bb50(void)
 * Address ranges: 18021bb50-18021bbb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18021bb50(undefined8 *param_1,undefined8 param_2,ulonglong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR_FUN_180222168;
  *(undefined1 *)(param_1 + 2) = 1;
  if ((param_3 & 1) == 0) {
    uVar2 = 3;
    uVar1 = 0x80000000;
  }
  else {
    uVar2 = 2;
    uVar1 = 0x40000000;
  }
  uVar1 = thunk_FUN_18021d1ac(param_2,uVar1,1,0,uVar2,0x80,0);
  param_1[1] = uVar1;
  return param_1;
}

