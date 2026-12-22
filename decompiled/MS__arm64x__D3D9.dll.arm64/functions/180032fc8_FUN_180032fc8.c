/*
 * FUN_180032fc8 at 180032fc8
 * undefined FUN_180032fc8(void)
 * Address ranges: 180032fc8-1800330cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032fc8(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    plVar1 = *(longlong **)(param_1 + 0xf9b0 + lVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))
                (plVar1,*(undefined4 *)(param_1 + 0xf9d8 + lVar2 * 4),
                 *(undefined4 *)(param_1 + 0xf9e8 + lVar2 * 4),0);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  plVar1 = *(longlong **)(param_1 + 0xf9d0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))
              (plVar1,*(undefined4 *)(param_1 + 0xf9f8),*(undefined4 *)(param_1 + 0xf9fc),0);
  }
  FUN_18005ac90(param_1,param_2,param_3,1,0,param_4,param_5,param_6,0,param_7,0);
  return;
}

