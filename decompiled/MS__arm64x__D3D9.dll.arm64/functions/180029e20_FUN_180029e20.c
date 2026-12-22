/*
 * FUN_180029e20 at 180029e20
 * undefined FUN_180029e20(void)
 * Address ranges: 180029e20-180029f17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029e20(longlong param_1)

{
  longlong *plVar1;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  
  if (*(longlong *)(param_1 + 0x250) != 0) {
    FUN_1800dd450(*(longlong *)(param_1 + 0x250),*(undefined4 *)(param_1 + 600),
                  *(undefined8 *)(param_1 + 0x248));
    FUN_1800dd450(*(undefined8 *)(param_1 + 0x250),*(undefined4 *)(param_1 + 600),
                  *(undefined8 *)(param_1 + 0x240));
    auVar4 = FUN_1800dd450(*(undefined8 *)(param_1 + 0x250),*(undefined4 *)(param_1 + 600),
                           *(undefined8 *)(param_1 + 0x238));
    FUN_1800dd238(auVar4._0_8_,auVar4._8_8_,1,param_1 + 0x230,param_1 + 0x228);
    lVar3 = 0;
    uVar2 = extraout_x1;
    do {
      plVar1 = *(longlong **)(param_1 + 0x168 + lVar3 * 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
        *(undefined8 *)(param_1 + 0x168 + lVar3 * 8) = 0;
        uVar2 = extraout_x1_00;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x11);
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(param_1 + 0x1f0 + lVar3 * 8);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar2;
      auVar4 = auVar4 << 0x40;
      if (plVar1 != (longlong *)0x0) {
        auVar4 = (**(code **)(*plVar1 + 0x10))();
        *(undefined8 *)(param_1 + 0x1f0 + lVar3 * 8) = 0;
      }
      uVar2 = auVar4._8_8_;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 6);
    FUN_1800dd098(auVar4._0_8_,uVar2,0x12,param_1 + 0xd8);
    lVar3 = 0;
    do {
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 8 + lVar3 * 8));
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x11);
    FUN_1800dcf10(*(undefined8 *)(param_1 + 0x250));
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x260) = 0;
  }
  return;
}

