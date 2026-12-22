/*
 * FUN_10038580 at 10038580
 * undefined FUN_10038580(void)
 * Address ranges: 10038580-1003865f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10038580(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                      uint param_9,undefined4 param_10,undefined1 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong extraout_x14;
  undefined4 *extraout_w15;
  undefined4 local_10 [4];
  
  *param_1 = &PTR_FUN_100c042c;
  param_1[1] = param_2;
  uVar1 = param_7;
  if ((param_9 & 4) != 0) {
    uVar1 = 1;
  }
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[0xe] = 0;
  param_1[7] = param_6;
  param_1[8] = uVar1;
  uVar2 = 1;
  if (param_8 == 2 || param_8 == 5) {
    uVar2 = 6;
  }
  param_1[9] = uVar2;
  if ((param_9 & 4) == 0) {
    param_7 = 0;
  }
  param_1[10] = param_7;
  param_1[0xc] = param_9;
  param_1[0xd] = param_8;
  *(undefined1 *)(param_1 + 0xf) = param_11;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0xb] = uVar1;
  FUN_10038660(local_10,param_2,param_6);
  *extraout_w15 = local_10[0];
  return extraout_x14 & 0xffffffff;
}

