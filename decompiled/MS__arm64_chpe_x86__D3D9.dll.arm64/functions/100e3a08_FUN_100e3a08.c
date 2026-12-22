/*
 * FUN_100e3a08 at 100e3a08
 * undefined FUN_100e3a08(void)
 * Address ranges: 100e3a08-100e3b13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_100e3a08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,int param_6,int param_7,int param_8,uint param_9,
                      undefined4 param_10,undefined1 param_11)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong extraout_x14;
  undefined4 *extraout_w15;
  undefined4 local_10 [4];
  
  *param_1 = &PTR_D3DPERF_GetStatus_native_101847cc;
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[4] = param_3;
  param_1[1] = param_2;
  param_1[5] = param_4;
  param_1[0xc] = param_9;
  param_1[6] = param_5;
  param_1[7] = param_6;
  iVar1 = param_7;
  if ((param_9 & 4) != 0) {
    iVar1 = 1;
  }
  param_1[8] = iVar1;
  uVar2 = 1;
  if (param_8 == 2 || param_8 == 5) {
    uVar2 = 6;
  }
  param_1[9] = uVar2;
  if ((param_9 & 4) == 0) {
    param_7 = 0;
  }
  param_1[10] = param_7;
  param_1[0xe] = 0;
  param_1[0xd] = param_8;
  *(undefined1 *)(param_1 + 0xf) = param_11;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  if ((param_7 == 0) || (10 < param_6 - 0x15U)) {
    param_7 = param_1[8];
  }
  param_1[0xb] = param_7;
  if (param_6 - 0x27U < 3) {
    param_1[0xc] = param_9 | 8;
  }
  FUN_100e3b18(local_10,param_1[1],param_6);
  *extraout_w15 = local_10[0];
  return extraout_x14 & 0xffffffff;
}

