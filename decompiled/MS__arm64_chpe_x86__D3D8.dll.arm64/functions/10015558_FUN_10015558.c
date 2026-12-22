/*
 * FUN_10015558 at 10015558
 * undefined FUN_10015558(void)
 * Address ranges: 10015558-1001563f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10015558(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  ulonglong extraout_x12;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = FUN_100149a8(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                          *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0);
  FUN_10014df0(param_1,local_28 & 0xffffffff);
  local_30 = FUN_100149a8(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                          *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0);
  FUN_10014df0(param_1,local_30 & 0xffffffff);
  FUN_100153a8(param_1,param_2,&local_28,&local_30,param_4);
  FUN_10014dc0(param_1,local_30 & 0xffffffff);
  FUN_10014dc0(param_1,local_28 & 0xffffffff);
  return extraout_x12 & 0xffffffff;
}

