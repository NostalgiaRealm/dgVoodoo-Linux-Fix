/*
 * FUN_18003edd8 at 18003edd8
 * undefined FUN_18003edd8(void)
 * Address ranges: 18003edd8-18003ee0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003edd8(uint param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong unaff_x19;
  longlong unaff_x20;
  undefined4 unaff_w21;
  longlong unaff_x22;
  longlong unaff_x23;
  longlong unaff_x24;
  undefined8 *unaff_x25;
  undefined8 uStack0000000000000010;
  longlong lStack0000000000000018;
  
  uStack0000000000000010 = param_5;
  lStack0000000000000018 = param_2;
  do {
    (**(code **)**(undefined8 **)(*(longlong *)(unaff_x19 + 0xba0) + (ulonglong)param_1 * 8))();
    param_1 = param_1 + 1;
  } while (param_1 < *(uint *)(unaff_x19 + 0xba8));
  (**(code **)(**(longlong **)(unaff_x19 + 0x688) + 0x170))
            (*(longlong **)(unaff_x19 + 0x688),unaff_w21,lStack0000000000000018 + unaff_x20,0,
             uStack0000000000000010);
  *(undefined8 *)(unaff_x19 + 0x518) = *unaff_x25;
  *(undefined1 *)(unaff_x19 + 0x674) = 1;
  plVar2 = *(longlong **)(unaff_x23 + 0x7cc0);
  *(undefined4 *)(unaff_x24 + 0x3950) = unaff_w21;
  if (plVar2 == (longlong *)0x0) {
    plVar2 = *(longlong **)(unaff_x23 + 0x7ce0);
  }
  uVar1 = (**(code **)(*plVar2 + 0x50))();
  *(undefined1 *)(unaff_x22 + 0x68a) = 0;
  *(undefined4 *)(unaff_x24 + 0x3978) = uVar1;
  *(undefined4 *)(unaff_x24 + 0x397c) = 0;
  *(undefined1 *)(unaff_x22 + 0x6c4) = 1;
  *(undefined1 *)(unaff_x20 + 0x10189) = 1;
  return;
}

