/*
 * FUN_10019980 at 10019980
 * undefined FUN_10019980(void)
 * Address ranges: 10019980-10019a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10019980(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong extraout_x13;
  
  uVar1 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),2,
                       *(undefined1 *)(param_3 + 0xd),1,0);
  FUN_10016af8(param_1,uVar1);
  uVar2 = FUN_100192f0(param_1,param_2,uVar1);
  FUN_10016ac8(param_1,uVar1);
  FUN_10016af8(param_1,uVar2);
  uVar1 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  FUN_100024a0(param_2,0x590200100700,uVar2,uVar1,0,0);
  FUN_10018a08(param_1,param_2,uVar2);
  FUN_10016af8(param_1,uVar2);
  return extraout_x13 & 0xffffffff;
}

